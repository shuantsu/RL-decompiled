/* sub_1417c2b50 @ 0x1417c2b50
 * 30 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417c2b50(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417c2b50 sub_1417c2b50 (30 bytes)
// likely: that there is no result (heuristic)
void sub_1417c2b50(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    int32_t v4;
    void *v5;

    v1 = (uint64_t)a2 * 24;
    v2 = *(uint64_u *)a1 + v1;
    *(uint32_u *)v2 = *(uint32_u *)v2 + a3;
    v3 = *(uint64_u *)a1 + v1;
    v4 = *(uint32_u *)v3;
    v5 = (void *)(v3 + 4);
    if (v4 > *(int32_u *)v5) {
        *(uint32_u *)v5 = v4;
    }
    return;
}
