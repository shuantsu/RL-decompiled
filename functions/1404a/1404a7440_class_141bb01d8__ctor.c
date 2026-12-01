/* class_141bb01d8::class_141bb01d8 @ 0x1404a7440
 * name: class_141bb01d8::class_141bb01d8 (vtable); C name class_141bb01d8__ctor
 * 464 bytes, 1 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c21f0
 * calls:
 *   0x1404a7464 class_141ba3ad8::class_141ba3ad8
 *   0x1404a74a2 sub_140437a00
 *   0x1404a74f3 sub_140567530
 *   0x1404a750d sub_1405674f0
 *   0x1404a7522 sub_1409ae9a0
 *   0x1404a7544 sub_1405674f0
 *   0x1404a7561 sub_1405674f0
 *   0x1404a757e sub_1405674f0
 *   0x1404a759b sub_1405674f0
 *   0x1404a75b8 sub_1405674f0
 *   0x1404a75d5 sub_1405674f0
 *   0x1404a75f2 sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bafd98 u"LightMapScale"
 *   0x141bafdb8 u"LightMapTextures"
 *   0x141bb0400 u"LightMapDensityParameters"
 *   0x141bb0438 u"BuiltLightingAndSelectedFlags"
 *   0x141bb0478 u"DensitySelectedColor"
 *   0x141bb04a8 u"LightMapResolutionScale"
 *   0x141bb04d8 u"LightMapDensityDisplayOptions"
 *   0x141bb0518 u"VertexMappedColor"
 *   0x141bb0540 u"GridTexture"
 * globals:
 *   0x141bb01d8 g_141bb01d8 stored
 *   0x141bb0240 g_141bb0240 stored
 * constructor candidate of class_141bb01d8 [likely: installs, after-alloc]
 * interface:
 *   signature: i64@rax class_141bb01d8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a7440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a7440_1) == 32, "");

struct class_141bb01d8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x11e_32, f0x122_16, f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64, f0x3c0_32, f0x3c6_16 */

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1404a7440 class_141bb01d8__ctor (464 bytes)
// likely: the result (heuristic)
struct class_141bb01d8 *class_141bb01d8__ctor(struct class_141bb01d8 *this, struct s_1404a7440_1 *a2)
{
    void *v1;
    struct s_140572440_0 *v2;

    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->f0x11a_16 = 0;
    this->f0x11e_32 = 0;
    this->f0x122_16 = 0;
    this->vt = (void *)&g_141bb01d8;
    this->f0x28_64 = (uint64_t)&g_141bb0240;
    v1 = (void *)this + 296;
    sub_140437a00(v1);
    this->f0x3a0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c0_32 = 0;
    this->f0x3c6_16 = 0;
    v2 = (struct s_140572440_0 *)a2->f0x18_64;
    sub_140567530((void *)this + 280, v2, u"LightMapTextures");
    sub_1405674f0((void *)this + 286, v2, u"LightMapScale");
    sub_1409ae9a0(v1, a2->f0x18_64);
    sub_1405674f0((void *)this + 928, a2->f0x18_64, u"LightMapDensityParameters");
    sub_1405674f0((void *)this + 934, a2->f0x18_64, u"BuiltLightingAndSelectedFlags");
    sub_1405674f0((void *)this + 940, a2->f0x18_64, u"DensitySelectedColor");
    sub_1405674f0((void *)this + 946, a2->f0x18_64, u"LightMapResolutionScale");
    sub_1405674f0((void *)this + 952, a2->f0x18_64, u"LightMapDensityDisplayOptions");
    sub_1405674f0((void *)this + 958, a2->f0x18_64, u"VertexMappedColor");
    sub_140567530((void *)this + 964, a2->f0x18_64, u"GridTexture");
    return this;
}
