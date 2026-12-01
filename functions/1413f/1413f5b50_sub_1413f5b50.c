/* sub_1413f5b50 @ 0x1413f5b50
 * 58 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5b6c sub_1413743d0
 *   0x1413f5b79 sub_141375930
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413f5b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1413f5b50 sub_1413f5b50 (58 bytes)
// likely: the result (heuristic)
int8_t sub_1413f5b50(struct class_14205a480 *a1, struct s_1413743d0_0 *a2)
{
    bool v1;

    if (a2 != NULL) {
        sub_1413743d0(a2, a1->f0x18_64 + 24);
    }
    v1 = sub_141375930(a1->f0x18_64 + 24) != 0;
    return v1;
}
