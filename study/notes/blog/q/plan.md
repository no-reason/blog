# AI 学习 Todo List

## 01. 机器学习数学基础

这部分已经在数学专业课程中学习过不少，以知识迁移和复习为主。

- [ ] 最大似然估计 MLE ★
- [ ] 最大后验估计 MAP ★
- [ ] 贝叶斯推断
- [ ] 多元高斯分布及条件高斯分布 ★
- [ ] 协方差矩阵与相关系数
- [ ] 信息熵 Entropy
- [ ] 交叉熵 Cross Entropy ★
- [ ] KL 散度及其性质 ★
- [ ] Jensen 不等式及其在机器学习中的应用
- [ ] 奇异值分解 SVD
- [ ] 矩阵求导与梯度计算 ★
- [ ] 凸优化与机器学习的关系
- [ ] 蒙特卡洛方法 Monte Carlo
- [ ] 重要性采样 Importance Sampling

## 02. 统计学习基本理论

- [ ] 监督学习、无监督学习、半监督学习、自监督学习
- [ ] 回归问题与分类问题
- [ ] 生成式模型与判别式模型
- [ ] 经验风险最小化 ERM
- [ ] 结构风险最小化 SRM
- [ ] 偏差—方差分解 ★
- [ ] 欠拟合与过拟合 ★
- [ ] 模型复杂度与泛化能力
- [ ] L1、L2 正则化的数学原理 ★
- [ ] 正则化与贝叶斯先验的关系
- [ ] 训练集、验证集、测试集
- [ ] K 折交叉验证
- [ ] 数据泄漏 Data Leakage ★
- [ ] 类别不平衡问题
- [ ] 分布偏移 Distribution Shift
- [ ] PAC 学习与 VC 维的基本概念

## 03. 传统机器学习——回归模型

- [ ] 一元与多元线性回归 ★
- [ ] 最小二乘估计的数学推导 ★
- [ ] 线性回归的概率解释
- [ ] 线性回归的统计推断
- [ ] 多重共线性
- [ ] Ridge 回归 ★
- [ ] Lasso 回归 ★
- [ ] Elastic Net
- [ ] 多项式回归
- [ ] Logistic 回归 ★
- [ ] Logistic 回归的最大似然推导
- [ ] Softmax 回归
- [ ] 广义线性模型 GLM
- [ ] 手写 NumPy 线性回归
- [ ] 手写 NumPy Logistic 回归

## 04. 传统机器学习——分类模型

- [ ] K 近邻算法 KNN
- [ ] 朴素贝叶斯分类器
- [ ] 线性判别分析 LDA
- [ ] 二次判别分析 QDA
- [ ] 感知机 Perceptron
- [ ] 硬间隔 SVM ★
- [ ] 软间隔 SVM ★
- [ ] SVM 的原始问题、对偶问题与 KKT 条件 ★
- [ ] 核函数与核技巧 Kernel Trick ★
- [ ] 决策树基本原理 ★
- [ ] 信息增益与信息增益率
- [ ] Gini 系数
- [ ] ID3、C4.5、CART
- [ ] 决策树剪枝

## 05. 传统机器学习——集成学习

量化面试与 Kaggle 重点。

- [ ] Bagging 的基本原理
- [ ] Bootstrap 自助采样
- [ ] 随机森林 Random Forest ★
- [ ] Boosting 的基本原理
- [ ] AdaBoost
- [ ] GBDT 的数学原理 ★
- [ ] GBDT 的负梯度拟合
- [ ] XGBoost 的目标函数 ★
- [ ] XGBoost 的二阶 Taylor 展开 ★
- [ ] XGBoost 的叶节点权重与分裂增益
- [ ] LightGBM 的基本原理 ★
- [ ] LightGBM 与 XGBoost 的区别
- [ ] CatBoost 的基本原理
- [ ] Stacking 与 Blending
- [ ] 特征重要性 Feature Importance
- [ ] SHAP 模型解释
- [ ] 使用 sklearn 完成传统机器学习项目
- [ ] 使用 XGBoost、LightGBM 完成预测项目

## 06. 传统机器学习——无监督学习

- [ ] K-means 聚类 ★
- [ ] K-means 与交替优化的关系
- [ ] K-means++
- [ ] 层次聚类
- [ ] DBSCAN
- [ ] 高斯混合模型 GMM ★
- [ ] EM 算法及其数学推导 ★
- [ ] PCA 的最大方差解释 ★
- [ ] PCA 的最小重构误差解释 ★
- [ ] PCA 与 SVD 的关系
- [ ] t-SNE 的数学原理 ★
- [ ] t-SNE 中的 KL 散度
- [ ] t-SNE 的局限性及结果解释
- [ ] UMAP 的基本原理
- [ ] 手写 K-means
- [ ] 手写 GMM 与 EM 算法
- [ ] 手写 PCA

## 07. 机器学习评价指标

- [ ] MSE、RMSE、MAE
- [ ] R² 与调整 R²
- [ ] Accuracy
- [ ] Precision、Recall
- [ ] F1-Score
- [ ] 混淆矩阵
- [ ] ROC 曲线与 AUC ★
- [ ] PR 曲线
- [ ] Log Loss
- [ ] 模型概率校准
- [ ] 不同评价指标与训练目标的关系 ★

## 08. 深度学习——神经网络基础

- [ ] 神经元与全连接层
- [ ] MLP 多层感知机 ★
- [ ] 万能逼近定理的基本含义
- [ ] 前向传播 Forward Propagation
- [ ] 反向传播 Backpropagation ★
- [ ] 计算图与链式法则 ★
- [ ] 自动微分 Automatic Differentiation
- [ ] Sigmoid 激活函数
- [ ] Tanh 激活函数
- [ ] ReLU 激活函数
- [ ] Leaky ReLU
- [ ] GELU
- [ ] Swish / SiLU
- [ ] Softmax 函数及其导数 ★
- [ ] Cross Entropy Loss 的梯度推导 ★
- [ ] 梯度消失与梯度爆炸 ★
- [ ] Xavier 初始化
- [ ] Kaiming 初始化
- [ ] 手写 NumPy MLP 与反向传播 ★

## 09. 深度学习——优化与训练

结合已经学习的优化方法课程。

- [ ] Batch Gradient Descent
- [ ] Stochastic Gradient Descent ★
- [ ] Mini-batch SGD
- [ ] Momentum
- [ ] Nesterov Momentum
- [ ] AdaGrad
- [ ] RMSProp
- [ ] Adam 的完整推导 ★
- [ ] AdamW 与 Adam 的区别 ★
- [ ] Weight Decay 与 L2 正则化的关系
- [ ] Learning Rate Scheduler
- [ ] Warmup
- [ ] Cosine Annealing
- [ ] Gradient Clipping
- [ ] Gradient Accumulation
- [ ] Batch Normalization ★
- [ ] Layer Normalization ★
- [ ] Group Normalization ★
- [ ] Instance Normalization
- [ ] RMSNorm
- [ ] Dropout ★
- [ ] Early Stopping
- [ ] 参数初始化与训练稳定性
- [ ] Batch Size 对训练的影响
- [ ] 非凸优化与神经网络训练
- [ ] 手写 SGD、Momentum、Adam

## 10. 深度学习——经典网络架构

### CNN

- [ ] 卷积运算的数学原理 ★
- [ ] 卷积与互相关的区别
- [ ] 卷积核、Padding、Stride
- [ ] 卷积输出尺寸与参数量计算
- [ ] 感受野 Receptive Field
- [ ] Max Pooling 与 Average Pooling
- [ ] 1×1 卷积
- [ ] 转置卷积
- [ ] 空洞卷积
- [ ] 深度可分离卷积
- [ ] 三维卷积 3D CNN
- [ ] ResNet 与残差连接 ★
- [ ] 残差连接与梯度传播

### Encoder-Decoder 与 U-Net

- [ ] Encoder-Decoder 架构 ★
- [ ] Bottleneck 的含义 ★
- [ ] Skip Connection 的作用 ★
- [ ] 下采样与上采样
- [ ] 特征拼接 Concat 与特征相加 Add
- [ ] 多尺度特征融合
- [ ] U-Net 的完整架构 ★
- [ ] U-Net 与 ResNet 的区别

### 序列模型

主要为量化时间序列建模服务。

- [ ] RNN 基本原理
- [ ] BPTT 反向传播
- [ ] RNN 的长期依赖问题
- [ ] LSTM 的门控机制 ★
- [ ] GRU 的基本原理
- [ ] RNN、LSTM 与 Transformer 的区别

## 11. 点云深度学习架构

结合已有科研代码进行复盘。

- [ ] 点云数据的无序性
- [ ] 置换不变性 Permutation Invariance ★
- [ ] 置换等变性 Permutation Equivariance ★
- [ ] PointNet 完整架构 ★
- [ ] PointNet 中的 Shared MLP
- [ ] PointNet 中的 T-Net
- [ ] PointNet 中的对称聚合函数
- [ ] PointNet++ 完整架构 ★
- [ ] Farthest Point Sampling
- [ ] Ball Query 与 KNN 邻域查询
- [ ] Set Abstraction 模块
- [ ] Feature Propagation 模块
- [ ] 点云体素化 Voxelization
- [ ] Devoxelization 与特征插值
- [ ] PVCNN 完整架构 ★
- [ ] PVCNN2 完整架构 ★
- [ ] PVD 的完整网络数据流 ★
- [ ] PVD 各层特征的张量维度
- [ ] PVD 中 Bottleneck 与 Skip Connection
- [ ] 点云网络的计算复杂度

## 12. Attention 机制

以 PVD 的 global_att 为学习起点。

- [ ] 阅读 PVD Attention 模块的源码 ★
- [ ] Attention 与 Mean Pooling 的区别
- [ ] Attention 与 CNN 特征聚合的区别
- [ ] Query、Key、Value 的数学含义 ★
- [ ] Dot-Product Attention ★
- [ ] Scaled Dot-Product Attention ★
- [ ] 为什么需要除以 sqrt(d_k) ★
- [ ] Self-Attention ★
- [ ] Cross-Attention ★
- [ ] Multi-Head Attention ★
- [ ] Attention Map 的数学含义
- [ ] Attention Map 与 Attention 输出的区别
- [ ] Attention 的时间复杂度与空间复杂度 ★
- [ ] Attention 的置换等变性
- [ ] SE Channel Attention
- [ ] PVD 中的 Global Attention
- [ ] PVD 中的 Voxel Attention
- [ ] 提取并可视化 PVD Attention Map
- [ ] 使用 PyTorch 手写 Self-Attention ★
- [ ] 使用 PyTorch 手写 Multi-Head Attention ★
- [ ] 使用 PyTorch 手写 Cross-Attention

## 13. Transformer

量化与保研的共同重点。

- [ ] Transformer 完整架构 ★
- [ ] Transformer Encoder ★
- [ ] Transformer Decoder ★
- [ ] Transformer Block ★
- [ ] Feed Forward Network
- [ ] Attention 中的 Residual Connection
- [ ] Pre-Norm 与 Post-Norm
- [ ] Position Encoding 的必要性 ★
- [ ] Sinusoidal Position Encoding
- [ ] Learned Position Embedding
- [ ] Rotary Position Embedding（RoPE）
- [ ] Padding Mask
- [ ] Causal Mask ★
- [ ] Encoder-Only 架构（BERT）
- [ ] Decoder-Only 架构（GPT）
- [ ] Encoder-Decoder 架构
- [ ] Token 与 Embedding
- [ ] 自回归语言建模的概率原理
- [ ] Next Token Prediction
- [ ] KV Cache 的基本原理
- [ ] FlashAttention 的基本思想
- [ ] Vision Transformer（ViT）
- [ ] Patch Embedding
- [ ] Diffusion Transformer（DiT）★
- [ ] DiT 中的时间步条件注入
- [ ] Adaptive Layer Normalization（AdaLN）
- [ ] DiT 与 U-Net 的区别 ★
- [ ] 手写完整 Transformer Block ★
- [ ] 手写小型 Transformer Encoder
- [ ] 使用 Transformer 完成一个时间序列预测任务

## 14. VAE 与变分推断

以 DPM 点云生成论文为学习案例。

- [ ] Autoencoder（AE）
- [ ] Latent Space 隐空间
- [ ] 隐变量概率模型 ★
- [ ] Prior、Likelihood、Posterior
- [ ] 边缘似然及其计算困难
- [ ] Variational Inference 变分推断 ★
- [ ] ELBO 的数学推导 ★
- [ ] ELBO 与 KL 散度的关系 ★
- [ ] Variational Autoencoder 完整架构 ★
- [ ] VAE 的概率编码器与概率解码器
- [ ] Reparameterization Trick ★
- [ ] 高斯分布之间 KL 散度的计算
- [ ] VAE Loss 的完整推导 ★
- [ ] Posterior Collapse
- [ ] VAE 中的隐空间插值
- [ ] DPM 中的概率生成框架 ★
- [ ] DPM 中的隐变量编码器
- [ ] DPM 中的条件扩散解码器
- [ ] 阅读 DPM 的训练目标与源码
- [ ] 手写一个简单 VAE ★
- [ ] VAE 与 DDPM 的概率建模关系 ★

## 15. Diffusion——DDPM 离散时间扩散

核心科研方向，需要掌握到能够独立推导的程度。

- [ ] Markov Chain 马尔可夫链
- [ ] DDPM 的基本思想
- [ ] 前向加噪过程 ★
- [ ] Noise Schedule
- [ ] Linear Schedule 与 Cosine Schedule
- [ ] alpha、beta、alpha_bar 的定义
- [ ] 任意时间步边缘分布的推导 ★
- [ ] 前向加噪过程的重参数化
- [ ] 反向扩散过程 ★
- [ ] 条件后验分布的完整推导 ★
- [ ] 后验均值的推导 ★
- [ ] 后验方差的推导 ★
- [ ] 反向过程的高斯近似
- [ ] DDPM 概率模型的联合分布
- [ ] DDPM 的 ELBO 完整推导 ★
- [ ] ELBO 中各项 KL 散度的含义
- [ ] 从 ELBO 推导简化噪声预测损失 ★
- [ ] 为什么预测噪声 epsilon ★
- [ ] x0 Prediction
- [ ] epsilon Prediction
- [ ] v Prediction
- [ ] 不同预测参数化之间的转换 ★
- [ ] 时间步 Embedding
- [ ] DDPM 完整训练算法 ★
- [ ] DDPM 完整采样算法 ★
- [ ] 从零手写二维数据 DDPM ★
- [ ] 从零实现一个小型图像 DDPM
- [ ] 对照 PVD 源码理解 DDPM

## 16. Diffusion——DDIM 与快速采样

- [ ] DDIM 的提出动机
- [ ] DDIM 与 DDPM 的区别 ★
- [ ] 非马尔可夫前向过程
- [ ] DDIM 的联合分布构造
- [ ] DDIM 采样公式的推导 ★
- [ ] eta 参数的数学含义
- [ ] 随机采样与确定性采样
- [ ] DDIM 跳步采样的原理 ★
- [ ] DDIM Inversion
- [ ] DDIM 与 DDPM 的轨迹比较
- [ ] DPM-Solver 的基本原理
- [ ] DPM-Solver++ 的基本思想
- [ ] 采样步数与生成质量的关系
- [ ] 采样误差与训练误差的区别
- [ ] 手写 DDIM Sampler ★
- [ ] 在 PVD 中对比不同采样器

## 17. Diffusion——Score Matching

- [ ] Score Function 的定义 ★
- [ ] Score Function 与概率密度的关系
- [ ] Stein 恒等式与分部积分
- [ ] Fisher Divergence
- [ ] Score Matching 的数学推导 ★
- [ ] Denoising Score Matching 的数学推导 ★
- [ ] Tweedie 公式 ★
- [ ] 噪声预测与 Score 预测的等价关系 ★
- [ ] Langevin Dynamics
- [ ] Langevin Monte Carlo
- [ ] Annealed Langevin Dynamics
- [ ] Noise Conditional Score Network
- [ ] Score-Based Generative Model
- [ ] DDPM 与 Score-Based Model 的统一理解 ★
- [ ] 对二维概率分布进行 Score Field 可视化

## 18. Diffusion——连续时间数学理论

这是最适合发挥数学专业优势的部分。

- [ ] 随机过程基础
- [ ] Brownian Motion 布朗运动 ★
- [ ] Wiener Process
- [ ] Itô 积分
- [ ] Itô 公式 ★
- [ ] 随机微分方程 SDE ★
- [ ] Fokker-Planck 方程 ★
- [ ] 前向扩散 SDE
- [ ] VP-SDE
- [ ] VE-SDE
- [ ] sub-VP-SDE
- [ ] Reverse-Time SDE 的推导 ★
- [ ] Probability Flow ODE 的推导 ★
- [ ] Reverse SDE 与 Probability Flow ODE 的关系
- [ ] 连续时间 Score Matching
- [ ] 离散时间 DDPM 与 VP-SDE 的关系 ★
- [ ] DDIM 与连续时间 ODE 的关系
- [ ] Euler-Maruyama 数值方法
- [ ] SDE 的强收敛与弱收敛
- [ ] ODE 数值求解器在扩散模型中的应用
- [ ] Predictor-Corrector Sampler
- [ ] 扩散采样中的数值稳定性
- [ ] 高阶采样器的误差分析

## 19. Diffusion——条件生成与现代扩展

- [ ] Conditional Diffusion ★
- [ ] 时间条件与类别条件
- [ ] Classifier Guidance ★
- [ ] Classifier-Free Guidance ★
- [ ] CFG 公式的概率推导
- [ ] Guidance Scale 对生成结果的影响
- [ ] Cross-Attention 条件注入
- [ ] Latent Diffusion
- [ ] Pixel Space Diffusion 与 Latent Space Diffusion
- [ ] VAE 在 Latent Diffusion 中的作用
- [ ] Stable Diffusion 的基本架构
- [ ] DiT 扩散生成架构
- [ ] Consistency Model 的基本思想（选学）

## 20. Flow Matching

作为 Diffusion 的延伸，不单独开辟科研方向。

- [ ] 概率路径 Probability Path
- [ ] 向量场 Vector Field
- [ ] Continuity Equation 连续性方程
- [ ] Continuous Normalizing Flow 基本概念
- [ ] Flow Matching 的训练目标 ★
- [ ] Conditional Flow Matching ★
- [ ] 边缘向量场与条件向量场
- [ ] Rectified Flow
- [ ] 最优传输与 Flow Matching 的基本关系
- [ ] Flow Matching 的 ODE 采样过程
- [ ] Flow Matching 与 Diffusion 的关系 ★
- [ ] 手写二维分布的 Flow Matching（选学）

## 21. 其他生成模型——最低限度了解

仅用于建立完整知识框架，不进行系统复现。

- [ ] GAN 的生成器与判别器
- [ ] GAN 的 Minimax 优化目标
- [ ] Mode Collapse 模式坍塌
- [ ] Normalizing Flow 的可逆变换
- [ ] 概率密度换元公式
- [ ] Autoregressive Model 的概率链式分解
- [ ] VAE、GAN、Diffusion、自回归、Flow Matching 的比较 ★

## 22. 点云生成模型与科研论文积累

- [ ] DPM 完整论文及代码复盘
- [ ] PVD 完整论文及代码复盘
- [ ] SPVD 等稀疏点体素扩散模型
- [ ] PointNet 系列论文复盘
- [ ] PVCNN 系列论文复盘
- [ ] 点云 Diffusion 模型的不同条件生成方式
- [ ] 点云生成与点云补全任务的区别
- [ ] PointCA 论文与实验整理
- [ ] 3DAdvDiff 论文与实验整理
- [ ] 点云 Diffusion 与图像 Diffusion 的区别
- [ ] 点云生成模型的最新架构调研
- [ ] 点云生成模型之间的横向比较

## 23. 深度学习安全与后门科研

- [ ] 对抗攻击与后门攻击的区别 ★
- [ ] 数据投毒与模型投毒
- [ ] 白盒与黑盒威胁模型
- [ ] Targeted 与 Untargeted 攻击
- [ ] Training-Time 与 Inference-Time 威胁
- [ ] 后门检测与后门防御的区别
- [ ] 攻击成功率 ASR 的定义
- [ ] Clean Performance 与 ASR 的权衡
- [ ] 分类模型与生成模型后门的区别
- [ ] 扩散模型后门相关论文整理
- [ ] TooBad-PC 论文与实验整理
- [ ] DADet 论文与检测机制整理
- [ ] STEDiff 论文与时空冗余机制整理
- [ ] Cross-Modal Driven Object Restoration 论文整理
- [ ] 点云后门防御方法的分类
- [ ] 扩散模型后门防御方法的分类
- [ ] 后门机制分析中的控制变量
- [ ] 防御有效性与正常生成质量评估
- [ ] 不同威胁模型下的防御局限性

## 24. 神经网络机制分析与科研方法

将已有的 Bottleneck 和 Skip Connection 实验系统化。

- [ ] Forward Hook 与 Backward Hook
- [ ] 中间层特征提取 ★
- [ ] 特征张量的数据流分析
- [ ] Mean Pooling 对特征信息的影响
- [ ] PCA 与 t-SNE 特征可视化
- [ ] 高维可分性与低维可视化的区别 ★
- [ ] Linear Probe 线性探针
- [ ] 特征余弦相似度
- [ ] CKA 特征相似度分析
- [ ] Attention Map 可视化
- [ ] Activation Analysis
- [ ] 消融实验 Ablation Study ★
- [ ] 干预实验 Intervention Study ★
- [ ] 相关性与因果性的区别 ★
- [ ] 必要性与充分性的实验验证
- [ ] 单因素与多因素实验
- [ ] 随机种子与实验可复现性
- [ ] 多次实验的均值、方差与置信区间
- [ ] 显著性检验在科研实验中的应用
- [ ] 计算成本、时间成本、显存成本分析
- [ ] 实验结论的适用范围
- [ ] 跨模型与跨架构泛化实验
- [ ] Bottleneck 与 Skip Connection 实验完整归档
- [ ] 失败实验与负面结果整理

## 25. 生成模型与点云评价指标

- [ ] Chamfer Distance（CD）★
- [ ] Earth Mover's Distance（EMD）★
- [ ] Hausdorff Distance
- [ ] 点云 F-Score
- [ ] Minimum Matching Distance（MMD）
- [ ] Coverage（COV）
- [ ] 1-Nearest Neighbor Accuracy（1-NNA）
- [ ] Jensen-Shannon Divergence（JSD）
- [ ] Fréchet Inception Distance（FID）
- [ ] Kernel Inception Distance（KID）
- [ ] 生成质量、多样性与分布匹配
- [ ] 点云评价指标的数学性质与局限性

## 26. PyTorch 与科研工程能力

- [ ] Tensor 与 Broadcasting
- [ ] Tensor Shape 变换
- [ ] torch.einsum
- [ ] Autograd
- [ ] nn.Module
- [ ] 自定义 Layer
- [ ] 自定义 Loss
- [ ] Dataset 与 DataLoader
- [ ] Optimizer 与 Scheduler
- [ ] model.train() 与 model.eval()
- [ ] no_grad 与 detach 的区别
- [ ] Parameter 与 Buffer
- [ ] state_dict 与 Checkpoint
- [ ] Forward Hook
- [ ] GPU 显存分析
- [ ] Mixed Precision Training
- [ ] FP32、FP16、BF16
- [ ] Gradient Checkpointing
- [ ] PyTorch Profiler
- [ ] 多 GPU 训练与 DDP 基础
- [ ] TensorBoard / WandB 实验记录
- [ ] 超参数配置与实验管理
- [ ] 随机种子的统一管理
- [ ] 科研代码模块化与 Git 版本管理
- [ ] 建立可复现的科研实验 Pipeline

## 27. 量化机器学习专项

为后续量化实习面试服务。

- [ ] 金融时间序列的基本特点
- [ ] 平稳性与非平稳性
- [ ] 自相关与偏自相关
- [ ] AR、MA、ARMA、ARIMA
- [ ] ARCH 与 GARCH
- [ ] 时间序列预测与截面预测的区别
- [ ] Alpha 因子的基本概念
- [ ] 因子标准化
- [ ] 因子去极值
- [ ] 因子中性化
- [ ] 因子正交化
- [ ] Information Coefficient（IC）★
- [ ] Rank IC ★
- [ ] ICIR
- [ ] Sharpe Ratio ★
- [ ] 最大回撤 Maximum Drawdown
- [ ] Turnover 与交易成本
- [ ] 金融数据中的未来信息泄漏 ★
- [ ] Survivorship Bias
- [ ] Look-ahead Bias
- [ ] 时间序列交叉验证 ★
- [ ] Walk-forward Validation
- [ ] Purged Cross Validation
- [ ] 金融数据的低信噪比问题
- [ ] 金融市场中的分布漂移
- [ ] 损失函数与量化评价指标的关系 ★
- [ ] IC Loss 与排序损失
- [ ] 使用线性回归建立 Alpha 模型
- [ ] 使用 LightGBM 建立 Alpha 模型
- [ ] 使用 MLP 建立 Alpha 模型
- [ ] 使用 LSTM 建立时间序列预测模型
- [ ] 使用 Transformer 建立时间序列预测模型
- [ ] 不同机器学习模型的样本外表现比较
- [ ] Markowitz 均值—方差组合优化
- [ ] 风险约束与交易成本约束下的组合优化

## 28. 综合学习成果与面试准备

- [ ] 完成传统机器学习数学推导笔记
- [ ] 完成深度学习基础知识笔记
- [ ] 完成 Transformer 专题笔记
- [ ] 完成 VAE 与变分推断专题笔记
- [ ] 完成 Diffusion 数学理论完整讲义
- [ ] 完成 DDPM、DDIM、Score Matching 代码实现
- [ ] 完成 PVD 网络架构解析
- [ ] 完成点云生成与后门安全论文知识图谱
- [ ] 完成科研实验记录与机制分析报告
- [ ] 完成量化机器学习预测项目
- [ ] 整理机器学习高频面试题
- [ ] 整理 Transformer 高频面试题
- [ ] 整理 Diffusion 高频面试题
- [ ] 整理个人科研项目面试追问
- [ ] 进行模拟 AI 保研面试
- [ ] 进行模拟量化研究员面试
