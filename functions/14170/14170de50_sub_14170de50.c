/* sub_14170de50 @ 0x14170de50
 * 90 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170de75 sub_14170dc80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14170de50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170de50 sub_14170de50 (90 bytes)
// likely: the result (heuristic)
int32_t sub_14170de50(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    shadow_3 = 0;
    if ((uint32_t)sub_14170dc80(a1, a2, &shadow_2, &shadow_3) != 0) {
        v1 = shadow_3;
        if (v1 == a2 || *(uint8_t *)(a1 + v1) == 0) {
            return shadow_2;
        }
    }
    return 0;
}
