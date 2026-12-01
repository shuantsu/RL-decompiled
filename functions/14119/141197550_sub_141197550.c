/* sub_141197550 @ 0x141197550
 * 98 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141197550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141197550 sub_141197550 (98 bytes)
// likely: the result (heuristic)
uint64_t sub_141197550(void *a1, uint64_t a2, uint64_t a3, int64_t a4, uint32_t a5)
{
    uint8_t v1, v3;
    void *v2, *v4;

    v1 = (uint8_t)a5 & 0x1f;
    if (a4 >= 1) {
        v2 = a1;
        do {
            v3 = *(uint8_t *)(v2 + (a3 - (uint64_t)a1));
            v4 = v2 + 1;
            *(uint8_t *)v2 = lshr8(v3, v1);
            *(uint8_t *)(v4 + (a2 - (uint64_t)a1) - 1) = (uint8_t)(shl32(1, v1) - 1) & v3;
            v2 = v4;
            a4 = a4 - 1;
        } while (a4 != 0);
        a1 = v4;
    }
    return (uint64_t)a1;
}
