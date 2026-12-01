/* sub_141440550 @ 0x141440550
 * 33 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141440550(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141440550 sub_141440550 (33 bytes)
// likely: the result (heuristic)
uint64_t sub_141440550(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)a2 << 7) + (uint64_t)a1;
    v2 = *(uint64_u *)(v1 + 248);
    if (v2 == 0) {
        return *(uint64_u *)(v1 + 256);
    }
    return v2;
}
