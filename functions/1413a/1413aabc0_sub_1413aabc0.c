/* sub_1413aabc0 @ 0x1413aabc0
 * 67 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aabd7 sub_1413ab610
 *   0x1413aabe4 (indirect)
 * tail calls:
 *   sub_14144cde0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413aabc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xc8_64 */

struct s_1413ab610_0; /* likely: accessed elsewhere (types.h) */

// 0x1413aabc0 sub_1413aabc0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_1413aabc0(void *a1, struct class_142009098 *a2)
{
    sub_1413ab610(a2->f0xc8_64);
    a2->vt->vf0_deleting_dtor(a2, 0) /* likely */;
    sub_14144cde0(a1 + 560, a2, a2->f0x18_64); return;
}
