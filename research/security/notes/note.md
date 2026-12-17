
# Security

## 论文索引

### 扩散模型基础

- **DDPM**：经典去噪扩散概率模型，通过正向加噪和反向去噪实现数据生成（需关注Markov链、变分下界、噪声预测和采样过程）。[GitHub](https://github.com/hojonathanho/diffusion)

- **DPM**：经典点云扩散生成模型，通过形状隐变量引导逐点扩散生成（需关注PointNet编码器、逐点去噪网络和隐变量建模）。[GitHub](https://github.com/luost26/diffusion-point-cloud)

- **PVD**：经典点云生成与补全扩散模型（需关注PVCNN架构、点云与体素结合的特征提取方式、Attention机制和Skip Connection）。[GitHub](https://github.com/alexzhou907/PVD)

- **SPVD**：PVD的高效扩展方向，通过稀疏体素与点云双分支架构提高生成效率和可扩展性（需关注稀疏卷积、双分支特征融合和计算复杂度）。[GitHub](https://github.com/JohnRomanelis/SPVD) | [PyTorch Lightning版本](https://github.com/JohnRomanelis/SPVD_Lightning)

### 点云后门攻击

- **PointBA**：经典点云后门攻击框架，通过交互式和方向式Trigger实现点云分类后门，并讨论Clean-label与Poison-label攻击（需关注空间几何变换和特征解耦）。

- **STONE**：面向点云分类模型的一对多通用后门攻击框架，通过不同Trigger配置控制不同的攻击目标类别（需关注Trigger参数化和目标映射关系）。

- **PointNCBW**：利用负向Clean-label后门水印实现点云数据集所有权验证（需关注目标特征扰动TFP、Shape-wise旋转和Point-wise扰动）。[GitHub](https://github.com/weic0810/PointNCBW)

### 扩散模型后门攻击

- **BadDiffusion**：经典扩散模型后门攻击框架，通过改变扩散过程建立Trigger与指定生成Target之间的映射（需关注噪声空间Trigger和后门扩散过程的数学建模）。[GitHub](https://github.com/IBM/BadDiffusion)

- **TooBad**：通过针对扩散去噪过程的Trigger优化，实现低投毒率、低训练成本和高隐蔽性的扩散模型后门攻击（需关注Trigger优化目标及攻击性能之间的权衡）。[GitHub](https://github.com/tuanvu171/TooBad)

- **STEDiff**：揭示扩散模型后门攻击中的空间冗余和时间冗余，并据此提出高效后门攻击STEBA与后门检测STEDF（需关注权重富集现象、时间步敏感性和隐藏状态的时序各向异性）。[GitHub](https://github.com/paoche11/STEDiff)

### 点云对抗攻击

- **PointCA**：针对点云补全模型的对抗攻击，通过扰动输入的部分点云诱导模型生成错误的补全形状（需关注几何空间与隐空间攻击目标、Channel-wise与Point-wise约束以及局部自适应扰动）。[GitHub](https://github.com/CGCL-codes/PointCA)

- **3DAdvDiff**：利用预训练点云补全扩散模型作为生成先验，通过分类器对抗引导生成自然且具有跨模型迁移性的对抗点云（需关注条件扩散、对抗引导和模型不确定性）。[GitHub](https://github.com/EricDai0/3DASC)

### 对抗攻击与后门防御

- **PointDP**：利用扩散模型对输入点云进行加噪与去噪净化，以消除对抗扰动并恢复正常分类（需关注条件扩散、监督对比学习和扩散净化机制）。

- **Cross-Modal Driven Object Restoration**：利用多视角深度图和CLIP提供跨模态语义先验，通过条件扩散重建清除点云后门Trigger（需关注跨模态特征提取、动态扩散重建和Gated Self-conditioning Modulator）。

- **DADet**：通过检测扩散生成过程中的异常行为统一防御对抗攻击和后门攻击（需关注多条采样链之间的Divergence、Homogeneity以及DAV异常检测指标）。

- **TERD**: 拿到一个权重文件,在不知道是否植入后门,target和trigger如何的情况下通过逆向trigger的方式来进行后门检测,本质上是选取了两个扩散种子，然后考虑优化r,s.t. min_{r}\|A-B\|^{2}_{2}.其实我感觉他的这种思想也是某种程度上在利用后门链路最后趋同感觉和DADet的思想具有相似性.


-  **DisDet**: 纯统计学的角度对输入进行检测,感觉这篇文章技术含量可能不是特别高,就是考虑到输入会有一个Guass噪声的偏移,从纯理论角度应该也可以往点云进行迁移。

- **UFID**: 这篇文章和DaDet也很像，他考虑的是考虑对输入进行扰动后的后门结果敏感性.



# 这个区域是我的一些个人观点


> UFID、DaDet、TERD某种程度上都可以看成是利用了后门链路的趋同性

