/* class_141c2a4f8::class_141c2a4f8 (2) @ 0x1405a8070
 * name: class_141c2a4f8::class_141c2a4f8 (2) (vtable); C name class_141c2a4f8__ctor_2
 * 422 bytes, 1 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a8094 class_141b90e50::class_141b90e50
 *   0x1405a80f8 sub_1405a7a70
 *   0x1405a8128 sub_140567530
 *   0x1405a814a sub_1405674f0
 *   0x1405a8167 sub_1405674f0
 *   0x1405a8184 sub_1405674f0
 *   0x1405a81a1 sub_140567530
 *   0x1405a81be sub_1405674f0
 *   0x1405a81db sub_140567530
 *   0x1405a81f8 sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2a600 u"LowResPostProcessBuffer"
 *   0x141c2a630 u"ImageAdjustments1"
 *   0x141c2a658 u"ImageAdjustments2"
 *   0x141c2a680 u"ImageAdjustments3"
 *   0x141c2a6a8 u"ColorGradingLUT"
 *   0x141c2a6c8 u"HalfResMaskRect"
 *   0x141c2a6e8 u"BokehDOFLayerTexture"
 *   0x141c2a718 u"NoiseTexture"
 * globals:
 *   0x141c2a4f8 g_141c2a4f8 stored
 *   0x141c2a560 g_141c2a560 stored
 * constructor candidate of class_141c2a4f8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141c2a4f8__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405a8070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a8070_1) == 32, "");

struct class_141c2a4f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x182_16, f0x186_64, f0x18e_64, f0x196_16, f0x19a_16, f0x19e_32, f0x1a2_16, f0x1a6_16, f0x1f4_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1405a8070 class_141c2a4f8__ctor_2 (422 bytes)
// likely: the result (heuristic)
struct class_141c2a4f8 *class_141c2a4f8__ctor_2(struct class_141c2a4f8 *this, struct s_1405a8070_1 *a2)
{
    class_141b90e50__ctor((struct class_141b90e50 *)this, a2);
    this->vt = (void *)&g_141c2a4f8;
    this->f0x28_64 = (uint64_t)&g_141c2a560;
    this->f0x182_16 = 0;
    this->f0x186_64 = 0;
    this->f0x18e_64 = 0;
    this->f0x196_16 = 0;
    this->f0x19a_16 = 0;
    this->f0x19e_32 = 0;
    this->f0x1a2_16 = 0;
    this->f0x1a6_16 = 0;
    sub_1405a7a70((void *)this + 426, a2->f0x18_64);
    this->f0x1f4_16 = 0;
    sub_140567530((void *)this + 384, a2->f0x18_64, u"LowResPostProcessBuffer");
    sub_1405674f0((void *)this + 390, a2->f0x18_64, u"ImageAdjustments1");
    sub_1405674f0((void *)this + 396, a2->f0x18_64, u"ImageAdjustments2");
    sub_1405674f0((void *)this + 402, a2->f0x18_64, u"ImageAdjustments3");
    sub_140567530((void *)this + 408, a2->f0x18_64, u"ColorGradingLUT");
    sub_1405674f0((void *)this + 414, a2->f0x18_64, u"HalfResMaskRect");
    sub_140567530((void *)this + 420, a2->f0x18_64, u"BokehDOFLayerTexture");
    sub_140567530((void *)this + 498, a2->f0x18_64, u"NoiseTexture");
    return this;
}
