/* sub_1413f69a0 @ 0x1413f69a0
 * 116 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f69b8 sub_141397690
 *   0x1413f69f1 sub_141397690
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413f69a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413f69a0 sub_1413f69a0 (116 bytes)
// likely: the result (heuristic)
int8_t sub_1413f69a0(uint64_t a1)
{
    uint64_t v1, v2;
    bool v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    v1 = sub_141397690(&shadow_0);
    if ((uint32_t)v1 != 0) {
        v2 = 0;
    } else {
        shadow_0 = shadow_0 - 1;
        if ((uint32_t)v1 == 0) {
            return (uint64_t)0 != 0;
        }
        v2 = 0;
    }
    for (;;) {
        if ((uint32_t)v1 == 47 || (uint32_t)v1 == 92) {
            v2 = 0;
        } else if ((uint32_t)v1 == 46) {
            v2 = shadow_0 - 1;
        }
        v1 = sub_141397690(&shadow_0);
        v3 = (uint32_t)v1 != 0;
        if (!v3) {
            shadow_0 = shadow_0 - 1;
            if (!v3) {
                return v2 != 0;
            }
        }
    }
}
