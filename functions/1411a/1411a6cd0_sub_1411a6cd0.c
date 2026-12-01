/* sub_1411a6cd0 @ 0x1411a6cd0
 * 43 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f59550 g_141f59550 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1411a6cd0(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411a6cd0 sub_1411a6cd0 (43 bytes)
// likely: the result (heuristic)
int32_t sub_1411a6cd0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = 0;
    while (*(uint32_u *)(g_141f59550 + (v1 << 3)) != a1) {
        v1 = v1 + 1;
        if (v1 >= 9) {
            return 0;
        }
    }
    *(uint64_u *)a2 = v1;
    return 1;
}
