/* sub_1413a8500 @ 0x1413a8500
 * 260 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413a8500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a8500 sub_1413a8500 (260 bytes)
// likely: that there is no result (heuristic)
void sub_1413a8500(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = 256 - v3;
    v5 = 256 - v2;
    v6 = v4 * v2;
    v7 = v4 * v5;
    v8 = v5 * v3;
    v9 = v2 * v3;
    v10 = *(uint8_t *)(a2 + 2) * v7 + 0x8000 + *(uint8_t *)(a3 + 2) * v6 + *(uint8_t *)(a4 + 2) * v8;
    v11 = *(uint8_t *)(a2 + 1) * v7 + 0x8000 + *(uint8_t *)(a3 + 1) * v6 + *(uint8_t *)(a4 + 1) * v8 + *(uint8_t *)(v1 + 1) * v9;
    v12 = *(uint8_t *)(v1 + 2) * v9;
    *(uint8_t *)a1 = (uint8_t)((*(uint8_t *)a2 * v7 + 0x8000 + *(uint8_t *)a3 * v6 + *(uint8_t *)a4 * v8 + *(uint8_t *)v1 * v9) >> 16);
    *(uint8_t *)(a1 + 1) = (uint8_t)(v11 >> 16);
    *(uint8_t *)(a1 + 3) = 255;
    *(uint8_t *)(a1 + 2) = (uint8_t)((v10 + v12) >> 16);
    return;
}
