/* class_141d24110::class_141d24110 @ 0x140a057d0
 * name: class_141d24110::class_141d24110 (vtable); C name class_141d24110__ctor
 * 366 bytes, 1 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a057f7 class_141ba3ad8::class_141ba3ad8
 *   0x140a0586d sub_140a8bda0
 *   0x140a05888 sub_1405674f0
 *   0x140a058a3 sub_1405674f0
 *   0x140a058c1 sub_1405674f0
 *   0x140a058dc sub_1405674f0
 *   0x140a058fa sub_1405674f0
 *   0x140a05918 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d24720 u"SharedFogParameter0"
 *   0x141d24748 u"SharedFogParameter1"
 *   0x141d24770 u"FogInScattering"
 *   0x141d24790 u"SharedFogParameter2"
 *   0x141d247b8 u"FogMinStartDistance"
 *   0x141d247e0 u"EncodePower"
 * globals:
 *   0x141b85ba8 g_141b85ba8 stored
 *   0x141d24110 g_141d24110 stored
 * constructor candidate of class_141d24110 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d24110__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d24110; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_32 */

struct s_140a057d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a057d0_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a057d0 class_141d24110__ctor (366 bytes)
// likely: the result (heuristic)
struct class_141d24110 *class_141d24110__ctor(struct class_141d24110 *this, struct s_140a057d0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d24110;
    this->f0x28_64 = (uint64_t)&g_141b85ba8;
    this->f0x11a_16 = 0;
    this->f0x120_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12a_64 = 0;
    this->f0x132_64 = 0;
    this->f0x13a_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_32 = 0;
    this->f0x146_16 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    sub_140a8bda0((void *)this + 280, a2->f0x18_64);
    sub_1405674f0((void *)this + 328, a2->f0x18_64, u"SharedFogParameter0");
    sub_1405674f0((void *)this + 334, a2->f0x18_64, u"SharedFogParameter1");
    sub_1405674f0((void *)this + 340, a2->f0x18_64, u"FogInScattering");
    sub_1405674f0((void *)this + 346, a2->f0x18_64, u"SharedFogParameter2");
    sub_1405674f0((void *)this + 352, a2->f0x18_64, u"FogMinStartDistance");
    sub_1405674f0((void *)this + 358, a2->f0x18_64, u"EncodePower");
    return this;
}
