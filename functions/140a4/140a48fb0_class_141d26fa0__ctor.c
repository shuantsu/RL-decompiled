/* class_141d26fa0::class_141d26fa0 @ 0x140a48fb0
 * name: class_141d26fa0::class_141d26fa0 (vtable); C name class_141d26fa0__ctor
 * 464 bytes, 1 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7830
 * calls:
 *   0x140a48fd1 class_141ba3ad8::class_141ba3ad8
 *   0x140a48ff3 sub_140437a00
 *   0x140a49047 sub_1409ae9a0
 *   0x140a4906e sub_1405674f0
 *   0x140a49090 sub_1405674f0
 *   0x140a490b2 sub_1405674f0
 *   0x140a490cf sub_1405674f0
 *   0x140a490ec sub_1405674f0
 *   0x140a49109 sub_1405674f0
 *   0x140a49126 sub_1405674f0
 *   0x140a49143 sub_1405674f0
 *   0x140a49160 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b946e0 u"ScreenToWorld"
 *   0x141d28748 u"DepthFilterSampleOffsets"
 *   0x141d28780 u"FogCameraPosition"
 *   0x141d287a8 u"FaceScale"
 *   0x141d287c0 u"FirstDensityFunctionParameters"
 *   0x141d28800 u"SecondDensityFunctionParameters"
 *   0x141d28840 u"StartDistance"
 *   0x141d28860 u"MaxDistance"
 *   0x141d28878 u"InvMaxIntegral"
 * globals:
 *   0x141d26fa0 g_141d26fa0 stored
 *   0x141d27008 g_141d27008 stored
 * constructor candidate of class_141d26fa0 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d26fa0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a48fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a48fb0_1) == 32, "");

struct class_141d26fa0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64, f0x3c0_32, f0x3c4_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a48fb0 class_141d26fa0__ctor (464 bytes)
// likely: the result (heuristic)
struct class_141d26fa0 *class_141d26fa0__ctor(struct class_141d26fa0 *this, struct s_140a48fb0_1 *a2)
{
    void *v1;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d26fa0;
    this->f0x28_64 = (uint64_t)&g_141d27008;
    v1 = (void *)this + 280;
    sub_140437a00(v1);
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c0_32 = 0;
    this->f0x3c4_16 = 0;
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 912, a2->f0x18_64, u"DepthFilterSampleOffsets");
    sub_1405674f0((void *)this + 918, a2->f0x18_64, u"ScreenToWorld");
    sub_1405674f0((void *)this + 924, a2->f0x18_64, u"FogCameraPosition");
    sub_1405674f0((void *)this + 930, a2->f0x18_64, u"FaceScale");
    sub_1405674f0((void *)this + 936, a2->f0x18_64, u"FirstDensityFunctionParameters");
    sub_1405674f0((void *)this + 942, a2->f0x18_64, u"SecondDensityFunctionParameters");
    sub_1405674f0((void *)this + 948, a2->f0x18_64, u"StartDistance");
    sub_1405674f0((void *)this + 954, a2->f0x18_64, u"MaxDistance");
    sub_1405674f0((void *)this + 960, a2->f0x18_64, u"InvMaxIntegral");
    return this;
}
