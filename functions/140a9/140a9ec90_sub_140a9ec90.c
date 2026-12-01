/* sub_140a9ec90 @ 0x140a9ec90
 * 29 bytes, 5 blocks, 11 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a9ec90(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a9ec90 sub_140a9ec90 (29 bytes)
// likely: the result (heuristic)
int32_t sub_140a9ec90(uint32_t a1)
{
    if (a1 == 10 || a1 > 12 || !(((uint32_t)6928 >> (a1 & 0x1f)) & 1)) {
        return 0;
    }
    return 1;
}
