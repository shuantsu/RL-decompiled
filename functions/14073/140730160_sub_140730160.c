/* sub_140730160 @ 0x140730160
 * 98 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140730190 sub_14036fe80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140730160(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140730160 sub_140730160 (98 bytes)
// likely: that there is no result (heuristic)
void sub_140730160(void *a1, uint32_t a2, uint128_t a3)
{
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];

    local_28 = 0;
    local_20 = 0;
    sub_14036fe80(a1 + 104, local_18, a3, &local_28, 0);
    if (a2 == 0) {
        return;
    }
    if (a2 != 1) {
        return;
    }
    return;
}
