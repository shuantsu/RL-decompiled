/* class_141d22f90::class_141d22f90 @ 0x1409f9530
 * name: class_141d22f90::class_141d22f90 (vtable); C name class_141d22f90__ctor
 * 482 bytes, 1 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f9551 class_141ba3ad8::class_141ba3ad8
 *   0x1409f95ea sub_140567530
 *   0x1409f9611 sub_1405674f0
 *   0x1409f9633 sub_1405674f0
 *   0x1409f9655 sub_1405674f0
 *   0x1409f9661 sub_140a136e0
 *   0x1409f967e sub_1405674f0
 *   0x1409f969b sub_1405674f0
 *   0x1409f96b8 sub_1405674f0
 *   0x1409f96d5 sub_1405674f0
 *   0x1409f96f2 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba4ba8 u"ProjectionMatrix"
 *   0x141d248d0 u"RandomNormalTexture"
 *   0x141d248f8 u"ProjectionScale"
 *   0x141d24918 u"NoiseScale"
 *   0x141d24930 u"OcclusionCalcParameters"
 *   0x141d24960 u"HaloDistanceScale"
 *   0x141d24988 u"OcclusionRemapParameters"
 *   0x141d249c0 u"OcclusionFadeoutParameters"
 *   0x141d249f8 u"MaxRadiusTransform"
 * globals:
 *   0x141b90eb8 g_141b90eb8 stored
 *   0x141d22f90 g_141d22f90 stored
 * constructor candidate of class_141d22f90 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d22f90__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409f9530_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f9530_1) == 32, "");

struct class_141d22f90; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x11e_64, f0x126_64, f0x12e_16, f0x130_64, f0x138_32, f0x13c_32, f0x142_16, f0x148_16, f0x14c_64, f0x154_32, f0x160_64, f0x168_64, f0x170_64, f0x178_32, … (17 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1409f9530 class_141d22f90__ctor (482 bytes)
// likely: the result (heuristic)
struct class_141d22f90 *class_141d22f90__ctor(struct class_141d22f90 *this, struct s_1409f9530_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d22f90;
    this->f0x28_64 = (uint64_t)&g_141b90eb8;
    this->f0x11a_16 = 0;
    this->f0x11e_64 = 0;
    this->f0x126_64 = 0;
    this->f0x12e_16 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x13c_32 = 0x3f800000;
    this->f0x142_16 = 0;
    this->f0x148_16 = 0;
    this->f0x14c_64 = 0;
    this->f0x154_32 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x17c_16 = 0;
    sub_140567530((void *)this + 280, a2->f0x18_64, u"RandomNormalTexture");
    sub_1405674f0((void *)this + 286, a2->f0x18_64, u"ProjectionScale");
    sub_1405674f0((void *)this + 292, a2->f0x18_64, u"ProjectionMatrix");
    sub_1405674f0((void *)this + 298, a2->f0x18_64, u"NoiseScale");
    sub_140a136e0((void *)this + 304, a2->f0x18_64);
    sub_1405674f0((void *)this + 352, a2->f0x18_64, u"OcclusionCalcParameters");
    sub_1405674f0((void *)this + 358, a2->f0x18_64, u"HaloDistanceScale");
    sub_1405674f0((void *)this + 364, a2->f0x18_64, u"OcclusionRemapParameters");
    sub_1405674f0((void *)this + 370, a2->f0x18_64, u"OcclusionFadeoutParameters");
    sub_1405674f0((void *)this + 376, a2->f0x18_64, u"MaxRadiusTransform");
    return this;
}
