/* class_141b90e50::class_141b90e50 @ 0x140434540
 * name: class_141b90e50::class_141b90e50 (vtable); C name class_141b90e50__ctor
 * 499 bytes, 1 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140434567 class_141ba3ad8::class_141ba3ad8
 *   0x1404345b7 sub_1405674f0
 *   0x1404345cf sub_1405674f0
 *   0x14043461c sub_140567530
 *   0x140434634 sub_140567530
 *   0x14043464c sub_140567530
 *   0x140434664 sub_140567530
 *   0x14043467c sub_1405674f0
 *   0x1404346d1 sub_140a8bda0
 *   0x1404346ef sub_140567530
 *   0x14043470d sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8a4e0 u"PackedParameters"
 *   0x141b8a508 u"MinMaxBlurClamp"
 *   0x141b8a528 u"FilterColor0Texture"
 *   0x141b8a550 u"FilterColor1Texture"
 *   0x141b8a578 u"FilterColor2Texture"
 *   0x141b8a5a0 u"SeparateTranslucencyTexture"
 *   0x141b8a5d8 u"DOFKernelSize"
 *   0x141b8ab88 u"DoFBlurBuffer"
 *   0x141b8abb0 u"BloomTintAndScreenBlendThreshold"
 * globals:
 *   0x141b90e50 g_141b90e50 stored
 *   0x141b90eb8 g_141b90eb8 stored
 * constructor candidate of class_141b90e50 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b90e50__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90e50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_32, f0x11c_16, f0x11e_32, f0x122_16, f0x126_16, f0x12c_16, f0x132_16, f0x138_16, f0x13c_32, f0x140_16, f0x144_16, f0x14a_16, f0x150_16, f0x154_64, f0x15c_64, … (23 in all) */

struct s_140434540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434540_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140434540 class_141b90e50__ctor (499 bytes)
// likely: the result (heuristic)
struct class_141b90e50 *class_141b90e50__ctor(struct class_141b90e50 *this, struct s_140434540_1 *a2)
{
    struct s_140572440_0 *v1, *v2;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b90e50;
    this->f0x28_64 = (uint64_t)&g_141b90eb8;
    v1 = (struct s_140572440_0 *)a2->f0x18_64;
    this->f0x118_32 = 0;
    this->f0x11c_16 = 0;
    this->f0x11e_32 = 0;
    this->f0x122_16 = 0;
    sub_1405674f0((void *)this + 280, v1, u"PackedParameters");
    sub_1405674f0((void *)this + 286, v1, u"MinMaxBlurClamp");
    v2 = (struct s_140572440_0 *)a2->f0x18_64;
    this->f0x126_16 = 0;
    this->f0x12c_16 = 0;
    this->f0x132_16 = 0;
    this->f0x138_16 = 0;
    this->f0x13c_32 = 0;
    this->f0x140_16 = 0;
    sub_140567530((void *)this + 292, v2, u"FilterColor0Texture");
    sub_140567530((void *)this + 298, v2, u"FilterColor1Texture");
    sub_140567530((void *)this + 304, v2, u"FilterColor2Texture");
    sub_140567530((void *)this + 310, v2, u"SeparateTranslucencyTexture");
    sub_1405674f0((void *)this + 316, v2, u"DOFKernelSize");
    this->f0x144_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x150_16 = 0;
    this->f0x154_64 = 0;
    this->f0x15c_64 = 0;
    this->f0x164_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16c_32 = 0;
    this->f0x170_16 = 0;
    this->f0x174_16 = 0;
    this->f0x178_32 = 0;
    this->f0x17c_16 = 0;
    sub_140a8bda0((void *)this + 322, a2->f0x18_64);
    sub_140567530((void *)this + 370, a2->f0x18_64, u"DoFBlurBuffer");
    sub_1405674f0((void *)this + 376, a2->f0x18_64, u"BloomTintAndScreenBlendThreshold");
    return this;
}
