/* class_141d2d590::class_141d2d590 @ 0x140a886e0
 * name: class_141d2d590::class_141d2d590 (vtable); C name class_141d2d590__ctor
 * 515 bytes, 1 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a88701 class_141ba3ad8::class_141ba3ad8
 *   0x140a887e2 sub_140a8bda0
 *   0x140a887f3 sub_140a8bc60
 *   0x140a88815 sub_140567530
 *   0x140a88832 sub_140567530
 *   0x140a8884f sub_140567530
 *   0x140a8886c sub_1405674f0
 *   0x140a88889 sub_1405674f0
 *   0x140a888a6 sub_1405674f0
 *   0x140a888c3 sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b85a28 u"ShadowFadeFraction"
 *   0x141be2758 u"LightPositionAndInvRadius"
 *   0x141d2d5f8 u"ShadowDepthCubeTexture"
 *   0x141d2d630 u"ShadowDepthCubeComparisonSampler"
 *   0x141d2d678 u"ShadowDepthCubeSampler"
 *   0x141d2d6a8 u"ShadowViewProjectionMatrices"
 *   0x141d2d6e8 u"ShadowmapResolution"
 * globals:
 *   0x141b85ee8 g_141b85ee8 stored
 *   0x141d2d590 g_141d2d590 stored
 * constructor candidate of class_141d2d590 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2d590__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a886e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a886e0_1) == 32, "");

struct class_141d2d590; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x14a_16, f0x150_16, f0x156_16, f0x15a_64, f0x162_64, f0x16a_16, … (36 in all) */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a886e0 class_141d2d590__ctor (515 bytes)
// likely: the result (heuristic)
struct class_141d2d590 *class_141d2d590__ctor(struct class_141d2d590 *this, struct s_140a886e0_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141d2d590;
    this->f0x28_64 = (uint64_t)&g_141b85ee8;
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
    this->f0x156_16 = 0;
    this->f0x15a_64 = 0;
    this->f0x162_64 = 0;
    this->f0x16a_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x172_32 = 0;
    this->f0x176_16 = 0;
    this->f0x17a_16 = 0;
    this->f0x180_16 = 0;
    this->f0x186_16 = 0;
    this->f0x18c_16 = 0;
    this->f0x192_16 = 0;
    this->f0x198_16 = 0;
    this->f0x19e_16 = 0;
    this->f0x1a4_16 = 0;
    this->f0x1aa_16 = 0;
    this->f0x1ae_32 = 0;
    this->f0x1b2_16 = 0;
    this->f0x1b6_16 = 0;
    this->f0x1bc_16 = 0;
    this->f0x1c2_16 = 0;
    this->f0x1c6_64 = 0;
    this->f0x1ce_64 = 0;
    this->f0x1d6_64 = 0;
    sub_140a8bda0((void *)this + 280, a2->f0x18_64);
    sub_140a8bc60((void *)this + 328, a2->f0x18_64);
    sub_140567530((void *)this + 436, a2->f0x18_64, u"ShadowDepthCubeTexture");
    sub_140567530((void *)this + 442, a2->f0x18_64, u"ShadowDepthCubeComparisonSampler");
    sub_140567530((void *)this + 448, a2->f0x18_64, u"ShadowDepthCubeSampler");
    sub_1405674f0((void *)this + 454, a2->f0x18_64, u"LightPositionAndInvRadius");
    sub_1405674f0((void *)this + 460, a2->f0x18_64, u"ShadowViewProjectionMatrices");
    sub_1405674f0((void *)this + 466, a2->f0x18_64, u"ShadowmapResolution");
    sub_1405674f0((void *)this + 472, a2->f0x18_64, u"ShadowFadeFraction");
    return this;
}
