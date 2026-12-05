# 本分支是修改过的 plugin-sdk（Altered source version）

本分支基于 DK22Pac/plugin-sdk 提交 `ce73538c`（2024-06-20），仅供 [VC.SA.Plugin Steam 版适配](https://github.com/Denvolatos/VC.SA.Plugin/tree/steam-support) 使用。按 zlib 许可证要求，在此明确标注：**这不是原版 plugin-sdk**。

## 修改内容

### 罪恶都市（plugin_vc）
为汉化插件用到的游戏函数和变量补上 Steam 版地址（原来只有 1.0 版地址）。所有地址都在游戏运行时的内存中反汇编核实过：

| 文件 | 内容 |
|---|---|
| `CSprite2d.cpp` | DrawRect、RenderVertexBuffer、AddToBuffer、SetTexture、Delete、构造与析构函数 |
| `CTxdStore.cpp` | AddRef、PopCurrentTxd、PushCurrentTxd、SetCurrentTxd、LoadTxd、FindTxdSlot、RemoveTxdSlot、AddTxdSlot |
| `RenderWare.cpp` | RwRenderStateSet、RsGlobal |

1.1 版地址未核实，填为 0（插件在 1.1 版上不会启用）。

### 圣安地列斯（plugin_sa）
把汉化插件用到的符号改为 **Steam 2014-12-01 版（newsteam r2）** 的地址，并按实际加载基址换算（该版本启用了 ASLR）。**修改后这些符号只适用于 newsteam r2，不再适用于 1.0 版**。

| 文件 | 内容 |
|---|---|
| `CFont.cpp` | 字体相关全局变量、gFontData、SetColor；`m_dwFontAlpha` 不再在加载时读取 1.0 地址 |
| `CSprite2d.cpp` | SetRenderState、RenderVertexBuffer、AddToBuffer、Draw |
| `CSprite.cpp` | FlushSpriteBuffer |
| `CMessages.cpp` | InsertPlayerControlKeysInString |
| `CTheScripts.cpp` | IntroTextLines、NumberOfIntroTextLinesThisFrame |
| `RenderWare.cpp` | RwEngineInstance、RsGlobal、RtPNGImageRead、RwImageFindRasterFormat、RwRasterCreate、RwRasterSetFromImage、RwImageDestroy、RwTextureCreate |
| `CRect.cpp`、`CVector2D.cpp` | 构造函数和赋值运算符改为直接实现，不再调用游戏内的 1.0 地址 |

地址对照表与核实过程见 VC.SA.Plugin 分支中的 `docs/STEAM-PORT.md`。

原项目：https://github.com/DK22Pac/plugin-sdk ，许可证见 `LICENSE`（zlib）。
