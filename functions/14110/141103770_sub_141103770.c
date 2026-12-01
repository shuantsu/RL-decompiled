/* sub_141103770 @ 0x141103770
 * 143 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141103770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {xmm3, xmm4, xmm5, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141103770 sub_141103770 (143 bytes)
// likely: that there is no result (heuristic)
void sub_141103770(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2, *v4, *v6;
    v256_t v5, v7;

    if ((uint32_t)a4 == 0) {
        return;
    }
    v1 = ((uint32_t)(a4 - 1) >> 4) + 1;
    v2 = a1;
    v3 = v1;
    do {
        v4 = v2 + ((uint64_t)a3 - (uint64_t)a1);
        v5 = v_fadd32x8(*(v256_t *)v2, *(v256_t *)v4);
        v6 = v2 + (a2 - (uint64_t)a1);
        *(v256_t *)(v6 + 32) = v_fadd32x8(*(v256_t *)(v4 + 32), *(v256_t *)(v2 + 32));
        *(v256_t *)v6 = v5;
        v2 = v2 + 64;
        v3 = v3 - 1;
    } while (v3 != 0);
    do {
        v7 = *(v256_t *)(v2 + 32);
        *(v256_t *)a3 = *(v256_t *)v2;
        *(v256_t *)(a3 + 32) = v7;
        a3 = a3 + 64;
        v2 = v2 + 64;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
