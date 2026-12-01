/* sub_1413b3b10 @ 0x1413b3b10
 * 18 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413b3b10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413b3b10 sub_1413b3b10 (18 bytes)
// likely: the result (heuristic)
int32_t sub_1413b3b10(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + 72) - 1;
    if (v1 > 1) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((uint64_t)v1 << 2) + 64);
}
