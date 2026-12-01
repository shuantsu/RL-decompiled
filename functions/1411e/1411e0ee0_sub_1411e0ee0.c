/* sub_1411e0ee0 @ 0x1411e0ee0
 * 72 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0ee5 __chkstk
 *   0x1411e0f1e sub_1411e0f50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1411e0ee0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119e440_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14119e440_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e0ee0 sub_1411e0ee0 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1411e0ee0(struct s_14119e440_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a6;
    __chkstk();
    sub_1411e0f50(a1, a2, 0, a3, a4, 0, 0, v1, v2) /* likely */;
    return;
}
