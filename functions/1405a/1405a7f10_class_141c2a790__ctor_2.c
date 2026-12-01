/* class_141c2a790::class_141c2a790 (2) @ 0x1405a7f10
 * name: class_141c2a790::class_141c2a790 (2) (vtable); C name class_141c2a790__ctor_2
 * 160 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a7f2a class_141b90e50::class_141b90e50
 *   0x1405a7f50 sub_1405a7a70
 *   0x1405a7f7a sub_140567530
 *   0x1405a7f97 sub_140567530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2a6e8 u"BokehDOFLayerTexture"
 *   0x141c2a890 u"LowResPostProcessBufferPoint"
 * globals:
 *   0x141b93200 g_141b93200 stored
 *   0x141c2a790 g_141c2a790 stored
 * constructor candidate of class_141c2a790 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c2a790__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a790; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x1ca_16, f0x1d0_16 */

struct s_1405a7f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140572440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a7f10_1) == 32, "");

struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1405a7f10 class_141c2a790__ctor_2 (160 bytes)
// likely: the result (heuristic)
struct class_141c2a790 *class_141c2a790__ctor_2(struct class_141c2a790 *this, struct s_1405a7f10_1 *a2)
{
    class_141b90e50__ctor((struct class_141b90e50 *)this, a2);
    this->vt = (void *)&g_141c2a790;
    this->f0x28_64 = (uint64_t)&g_141b93200;
    sub_1405a7a70((void *)this + 384, a2->f0x18_64);
    this->f0x1ca_16 = 0;
    this->f0x1d0_16 = 0;
    sub_140567530((void *)this + 456, a2->f0x18_64, u"LowResPostProcessBufferPoint");
    sub_140567530((void *)this + 462, a2->f0x18_64, u"BokehDOFLayerTexture");
    return this;
}
