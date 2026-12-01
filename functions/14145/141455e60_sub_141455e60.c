/* sub_141455e60 @ 0x141455e60
 * 83 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141455e78 sub_14144f7f0
 *   0x141455e9e sub_14144ef50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141455e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64 */

// 0x141455e60 sub_141455e60 (83 bytes)
// likely: that there is no result (heuristic)
void sub_141455e60(struct class_142016550 *a1, uint64_t a2, uint64_t a3)
{
    sub_14144f7f0(a1);
    sub_14144ef50(a1, a2, a3, 1, a1->f0x38_64, a1->f0x30_64);
    return;
}
