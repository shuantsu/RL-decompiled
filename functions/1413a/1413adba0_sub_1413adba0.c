/* sub_1413adba0 @ 0x1413adba0
 * 110 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413adbc0 sub_1413986b0
 *   0x1413adbf6 sub_141397d90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413adba0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413adba0 sub_1413adba0 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_1413adba0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 != 0) {
        a2 = a2 - (int32_t)sub_1413986b0(a3);
        if (a1 > a2) {
            return 0;
        }
        shadow_3 = 0;
        sub_141397d90(a2, &shadow_3, a3);
    }
    return a2;
}
