/* class_141be35e0::class_141be35e0 @ 0x140510cd0
 * name: class_141be35e0::class_141be35e0 (vtable); C name class_141be35e0__ctor
 * 659 bytes, 1 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140510cf1 class_141ba3ad8::class_141ba3ad8
 *   0x140510d8e sub_140a8bda0
 *   0x140510db5 sub_140567530
 *   0x140510ddc sub_140567530
 *   0x140510e03 sub_1405674f0
 *   0x140510e2a sub_1405674f0
 *   0x140510e51 sub_1405674f0
 *   0x140510e73 sub_1405674f0
 *   0x140510e95 sub_1405674f0
 *   0x140510eb2 sub_1405674f0
 *   0x140510ecf sub_1405674f0
 *   0x140510eec sub_1405674f0
 *   0x140510f09 sub_1405674f0
 *   0x140510f26 sub_1405674f0
 *   0x140510f43 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be35b8 u"fxaaQualityRcpFrame"
 *   0x141be38a0 u"fxaaConsole360TexExpBiasNegOne"
 *   0x141be38e0 u"fxaaConsole360TexExpBiasNegTwo"
 *   0x141be3920 u"fxaaConsoleRcpFrameOpt"
 *   0x141be3950 u"fxaaConsoleRcpFrameOpt2"
 *   0x141be3980 u"fxaaConsole360RcpFrameOpt2"
 *   0x141be39b8 u"fxaaQualitySubpix"
 *   0x141be39e0 u"fxaaQualityEdgeThreshold"
 *   0x141be3a18 u"fxaaQualityEdgeThresholdMin"
 *   0x141be3a50 u"fxaaConsoleEdgeSharpness"
 *   0x141be3a88 u"fxaaConsoleEdgeThreshold"
 *   0x141be3ac0 u"fxaaConsoleEdgeThresholdMin"
 *   0x141be3af8 u"fxaaConsole360ConstDir"
 * globals:
 *   0x141ba70d8 g_141ba70d8 stored
 *   0x141be35e0 g_141be35e0 stored
 * constructor candidate of class_141be35e0 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141be35e0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140510cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510cd0_1) == 32, "");

struct class_141be35e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x14a_16, f0x150_16, f0x154_64, f0x15c_64, f0x164_64, f0x16c_64, … (21 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140510cd0 class_141be35e0__ctor (659 bytes)
// likely: the result (heuristic)
struct class_141be35e0 *class_141be35e0__ctor(struct class_141be35e0 *this, struct s_140510cd0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141be35e0;
    this->f0x28_64 = (uint64_t)&g_141ba70d8;
    this->f0x11a_16 = 0;
    this->f0x120_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12a_64 = 0;
    this->f0x132_64 = 0;
    this->f0x13a_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_32 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x150_16 = 0;
    this->f0x154_64 = 0;
    this->f0x15c_64 = 0;
    this->f0x164_64 = 0;
    this->f0x16c_64 = 0;
    this->f0x174_64 = 0;
    this->f0x17c_64 = 0;
    this->f0x184_64 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_16 = 0;
    sub_140a8bda0((void *)this + 280, a2->f0x18_64);
    sub_140567530((void *)this + 328, a2->f0x18_64, u"fxaaConsole360TexExpBiasNegOne");
    sub_140567530((void *)this + 334, a2->f0x18_64, u"fxaaConsole360TexExpBiasNegTwo");
    sub_1405674f0((void *)this + 340, a2->f0x18_64, u"fxaaQualityRcpFrame");
    sub_1405674f0((void *)this + 346, a2->f0x18_64, u"fxaaConsoleRcpFrameOpt");
    sub_1405674f0((void *)this + 352, a2->f0x18_64, u"fxaaConsoleRcpFrameOpt2");
    sub_1405674f0((void *)this + 358, a2->f0x18_64, u"fxaaConsole360RcpFrameOpt2");
    sub_1405674f0((void *)this + 364, a2->f0x18_64, u"fxaaQualitySubpix");
    sub_1405674f0((void *)this + 370, a2->f0x18_64, u"fxaaQualityEdgeThreshold");
    sub_1405674f0((void *)this + 376, a2->f0x18_64, u"fxaaQualityEdgeThresholdMin");
    sub_1405674f0((void *)this + 382, a2->f0x18_64, u"fxaaConsoleEdgeSharpness");
    sub_1405674f0((void *)this + 388, a2->f0x18_64, u"fxaaConsoleEdgeThreshold");
    sub_1405674f0((void *)this + 394, a2->f0x18_64, u"fxaaConsoleEdgeThresholdMin");
    sub_1405674f0((void *)this + 400, a2->f0x18_64, u"fxaaConsole360ConstDir");
    return this;
}
