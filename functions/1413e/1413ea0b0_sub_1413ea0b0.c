/* sub_1413ea0b0 @ 0x1413ea0b0
 * 103 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ea0da sub_1413ea020
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413ea0b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413ea0b0 sub_1413ea0b0 (103 bytes)
// likely: the result (heuristic)
int8_t sub_1413ea0b0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a3 + (uint64_t)a1 + 0x4314;
    if ((uint8_t)sub_1413ea020(a1 + 0x3d10 + (uint64_t)*(uint8_t *)v1 * 96, a2) != 0) {
        if (*(uint8_t *)(a1 + (uint64_t)*(uint8_t *)v1 * 96 + 0x3d60) != 0) {
            return 1;
        }
    }
    return 0;
}
