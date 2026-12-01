/* class_141b62698::vf13 @ 0x140374d50
 * name: class_141b62698::vf13 (vtable); C name class_141b62698__vf13
 * 43 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140374d60 sub_1403b6a50
 * tail calls:
 *   sub_14036cce0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b62698 (slot 13, overrides sub_1403b6a50; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b62698 vtable_141b62698 [code]
 *   slot 13 of 0x141d65bd8 vtable_141d65bd8 [code]
 *   slot 13 of 0x141d65eb0 vtable_141d65eb0 [code]
 *   slot 13 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: i64@rax class_141b62698__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036cce0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b62698; /* likely: a class, its layout is in types.h */

// 0x140374d50 class_141b62698__vf13 (43 bytes)
// likely: the result (heuristic)
uint64_t class_141b62698__vf13(struct class_141b62698 *this, struct s_14036cce0_0 *a2)
{
    sub_1403b6a50(this, a2);
    return sub_14036cce0(a2, (void *)this + 96);
}
