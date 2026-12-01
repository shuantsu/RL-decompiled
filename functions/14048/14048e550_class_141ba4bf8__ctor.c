/* class_141ba4bf8::class_141ba4bf8 @ 0x14048e550
 * name: class_141ba4bf8::class_141ba4bf8 (vtable); C name class_141ba4bf8__ctor
 * 232 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048e56d class_141ba3ad8::class_141ba3ad8
 *   0x14048e5c5 sub_140567530
 *   0x14048e5e2 sub_1405674f0
 *   0x14048e5ff sub_140567530
 *   0x14048e61c sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba2030 u"IFSceneColor"
 *   0x141ba2050 u"RenderTargetExtents"
 *   0x141ba2078 u"SceneDepthTexture"
 *   0x141ba20a0 u"SceneColorTexture"
 * globals:
 *   0x141ba4bf8 g_141ba4bf8 stored
 *   0x141ba4c60 g_141ba4c60 stored
 * constructor candidate of class_141ba4bf8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ba4bf8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4bf8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_32, f0x12e_16 */

struct s_14048e550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e550_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x14048e550 class_141ba4bf8__ctor (232 bytes)
// likely: the result (heuristic)
struct class_141ba4bf8 *class_141ba4bf8__ctor(struct class_141ba4bf8 *this, struct s_14048e550_1 *a2)
{
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141ba4bf8;
    this->f0x28_64 = (uint64_t)&g_141ba4c60;
    this->f0x11a_16 = 0;
    this->f0x120_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12a_32 = 0;
    this->f0x12e_16 = 0;
    sub_140567530((void *)this + 280, a2->f0x18_64, u"IFSceneColor");
    sub_1405674f0((void *)this + 298, a2->f0x18_64, u"RenderTargetExtents");
    sub_140567530((void *)this + 286, a2->f0x18_64, u"SceneDepthTexture");
    sub_140567530((void *)this + 292, a2->f0x18_64, u"SceneColorTexture");
    return this;
}
