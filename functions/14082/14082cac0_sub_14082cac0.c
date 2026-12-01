/* sub_14082cac0 @ 0x14082cac0
 * 575 bytes, 21 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082cae5 sub_140397c00
 *   0x14082caf6 sub_140397c00
 *   0x14082cb07 sub_140397c00
 *   0x14082cb18 sub_140397c00
 *   0x14082cb29 sub_140397c00
 *   0x14082cb3a sub_140397c00
 *   0x14082cbc4 _wtof (import)
 *   0x14082cbe4 _wtof (import)
 *   0x14082cc04 _wtof (import)
 *   0x14082cc24 _wtoi (import)
 *   0x14082cc3b _wtoi (import)
 *   0x14082cc52 _wtoi (import)
 *   0x14082cc74 sub_140324820
 *   0x14082cc8a sub_140324820
 *   0x14082cca0 sub_140324820
 *   0x14082ccb6 sub_140324820
 *   0x14082cccc sub_140324820
 *   0x14082cce2 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fec70 g_1424fec70 write 4
 *   0x1424fec74 g_1424fec74 write 4
 *   0x1424fec78 g_1424fec78 write 4
 *   0x1424fec80 g_1424fec80 write 4
 *   0x1424fec84 g_1424fec84 write 4
 *   0x1424fec88 g_1424fec88 write 4
 * interface:
 *   signature: i32@rax sub_14082cac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14082cac0 sub_14082cac0 (575 bytes)
// likely: the result (heuristic)
int32_t sub_14082cac0(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9, v10;
    uint64_t v11, v12, v13, v14, v15, v16;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    sub_140397c00(&local_18, &shadow_0, 0);
    sub_140397c00(&local_28, &shadow_0, 0);
    sub_140397c00(&local_38, &shadow_0, 0);
    sub_140397c00(&local_48, &shadow_0, 0);
    sub_140397c00(&local_58, &shadow_0, 0);
    sub_140397c00(&local_68, &shadow_0, 0);
    v1 = *(uint32_u *)local_10;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)local_20;
        if ((v3 == 0 ? 0 : v3 - 1) == 0) {
            v2 = 0;
        } else {
            v4 = *(uint32_u *)local_30;
            if ((v4 == 0 ? 0 : v4 - 1) == 0) {
                v2 = 0;
            } else {
                v5 = *(uint32_u *)local_40;
                if ((v5 == 0 ? 0 : v5 - 1) == 0) {
                    v2 = 0;
                } else {
                    v6 = *(uint32_u *)local_50;
                    if ((v6 == 0 ? 0 : v6 - 1) == 0) {
                        v2 = 0;
                    } else {
                        v7 = *(uint32_u *)local_60;
                        if ((v7 == 0 ? 0 : v7 - 1) == 0) {
                            v2 = 0;
                        } else {
                            v8 = (float)as_f64((uint64_t)_wtof(v1 != 0 ? local_18 : (uint64_t)&g_141a682c0, v1) /* likely */);
                            *(float_u *)&g_1424fec70 = v8;
                            v9 = (float)as_f64((uint64_t)_wtof(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, v8) /* likely */);
                            *(float_u *)&g_1424fec74 = v9;
                            v10 = (float)as_f64((uint64_t)_wtof(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, v9) /* likely */);
                            *(float_u *)&g_1424fec78 = v10;
                            *(uint32_u *)&g_1424fec80 = (uint32_t)_wtoi(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v10) /* likely */;
                            *(uint32_u *)&g_1424fec84 = (uint32_t)_wtoi(*(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint32_u *)&g_1424fec88 = (uint32_t)_wtoi(*(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
                            v2 = 1;
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)local_60 = 0;
    v11 = local_68;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v12 = local_58;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v13 = local_48;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v14 = local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v16 = local_18;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return v2;
}
