/* class_141c2a790::vf10 @ 0x1405c7930
 * name: class_141c2a790::vf10 (vtable); C name class_141c2a790__vf10
 * 115 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c7950 class_141b90e50::vf10
 *   0x1405c7962 sub_1405aa3d0
 *   0x1405c7971 sub_140560fb0
 *   0x1405c7980 sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2a790 (slot 10, overrides class_141b90e50::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141c2a790 vtable_141c2a790 [code]
 * interface:
 *   signature: i32@rax class_141c2a790__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c2a790; /* likely: a class, its layout is in types.h */

struct s_140560fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405c7930 class_141c2a790__vf10 (115 bytes)
// likely: the result (heuristic)
int32_t class_141c2a790__vf10(struct class_141c2a790 *this, struct s_140560eb0_0 *a2)
{
    uint64_t v1;

    v1 = class_141b90e50__vf10((struct class_141b90e50 *)this, a2);
    sub_140560fb0(sub_140560fb0(sub_1405aa3d0(a2, (void *)this + 384) /* likely */, (void *)this + 456) /* likely */, (void *)this + 462) /* likely */;
    return v1;
}
