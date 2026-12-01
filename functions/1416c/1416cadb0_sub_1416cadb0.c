/* sub_1416cadb0 @ 0x1416cadb0
 * 94 bytes, 7 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416cadb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cadb0 sub_1416cadb0 (94 bytes)
// likely: that there is no result (heuristic)
void sub_1416cadb0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = *(uint64_u *)a2;
    if ((int64_t)((uint64_t)a3 - v2) > (int64_t)(((uint64_t)v1 - *(uint64_u *)a4) & 0xfffffffffffffffe)) {
        if ((*(uint8_t *)(a3 - 1) & 0xf8) == 216) {
            a3 = a3 - 2;
        }
    }
    while (v2 != (uint64_t)a3) {
        v3 = *(ptr_u *)a4;
        if (v3 == v1) break;
        v4 = *(ptr_u *)a2;
        *(uint16_u *)v3 = ((uint16_t)*(uint8_t *)(v4 + 1) << 8) | *(uint8_t *)v4;
        *(uint64_u *)a4 = *(uint64_u *)a4 + 2;
        *(uint64_u *)a2 = *(uint64_u *)a2 + 2;
        v2 = *(uint64_u *)a2;
    }
    return;
}
