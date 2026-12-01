/* sub_1413a8250 @ 0x1413a8250
 * 105 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413a8250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a8250 sub_1413a8250 (105 bytes)
// likely: the result (heuristic)
int32_t sub_1413a8250(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4;
    int32_t v5;

    v1 = a7;
    v2 = a6;
    v3 = 256 - v2;
    v4 = 256 - v1;
    v5 = *(uint8_t *)a5 * v2 * v1 + 0x8000 + (*(uint8_t *)a3 * v4 * v2 + *(uint8_t *)a4 * v3 * v1 + *(uint8_t *)a2 * v4 * v3);
    *(uint8_t *)a1 = (uint8_t)((uint32_t)v5 >> 16);
    return v5 >> 16;
}
