/* sub_1416e93b0 @ 0x1416e93b0
 * 43 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416e93b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e93b0 sub_1416e93b0 (43 bytes)
// likely: the result (heuristic)
int8_t sub_1416e93b0(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = (((int64_t)a2 + 21) << 5) + (uint64_t)a1;
    if (*(uint64_u *)v1 != 0 && *(uint64_u *)(v1 + 8) != 0) {
        if (*(uint64_u *)(v1 + 16) > *(uint64_u *)(v1 + 24)) {
            return 1;
        }
    }
    return 0;
}
