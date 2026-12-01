/* sub_14157fca0 @ 0x14157fca0
 * 55 bytes, 4 blocks, 14 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14157fca0(i64 a0@rcx (unused), i64 a1@rdx, f64 a2@xmm2)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm2}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14157fca0 sub_14157fca0 (55 bytes)
// likely: that there is no result (heuristic)
void sub_14157fca0(uint64_t a1, void *a2, double a3)
{
    if ((as_u64(a3) & 0x7ff0000000000000) != 0x7ff0000000000000 || (as_u64(a3) & 0xfffffffffffff) == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    *(uint8_t *)a2 = 1;
    return;
}
