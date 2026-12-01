/* sub_14135f330 @ 0x14135f330
 * 133 bytes, 18 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f348 sub_141397690
 *   0x14135f36e sub_141397690
 *   0x14135f39e sub_141397690
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i8@rax sub_14135f330(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135f330 sub_14135f330 (133 bytes)
// likely: the result (heuristic)
int8_t sub_14135f330(void *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    if (a1 == NULL) {
        return 1;
    }
    if (*(uint8_t *)a1 == 0) {
        return 1;
    }
    v1 = sub_141397690(&shadow_0);
    if ((uint32_t)v1 == 0) {
        shadow_0 = shadow_0 - 1;
    }
    if ((uint32_t)v1 == 47) {
        return 1;
    }
    if ((uint32_t)v1 == 92) {
        return 1;
    }
    for (;;) {
        if ((uint32_t)v1 == 0) {
            return 0;
        }
        for (;;) {
            if ((uint32_t)v1 != 58) {
                if ((uint32_t)v1 == 47 || (uint32_t)v1 == 92) break;
            } else {
                v2 = (uint32_t)sub_141397690(&shadow_0);
                if (v2 != 0) {
                    if (v2 == 47 || v2 == 92) {
                        return 1;
                    }
                } else {
                    shadow_0 = shadow_0 - 1;
                }
            }
            v1 = sub_141397690(&shadow_0);
            if ((uint32_t)v1 == 0) goto continue_14135f3a7;
        }
        return 0;
    continue_14135f3a7:
        shadow_0 = shadow_0 - 1;
    }
}
