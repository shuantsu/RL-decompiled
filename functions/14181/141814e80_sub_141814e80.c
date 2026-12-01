/* sub_141814e80 @ 0x141814e80
 * 70 bytes, 9 blocks, 23 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141814e80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141814e80 sub_141814e80 (70 bytes)
// likely: the result (heuristic)
uint64_t sub_141814e80(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        return a1 + 184;
    }
    if (a2 == 1) {
        return a1 + 152;
    }
    if (a2 == 16) {
        return a1 + 216;
    }
    v1 = a2 - 2;
    if (v1 > 3) {
        return 0;
    }
    return ((uint64_t)v1 << 5) + 248 + a1;
}
