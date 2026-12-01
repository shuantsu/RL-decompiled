/* sub_1406b8000 @ 0x1406b8000
 * 511 bytes, 19 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b8036 sub_140397ce0
 *   0x1406b805c sub_1403963c0
 *   0x1406b807e _wcsicmp (import)
 *   0x1406b80ab sub_1403963c0
 *   0x1406b80c8 _wcsicmp (import)
 *   0x1406b80dc sub_1406b79e0
 *   0x1406b80f9 _wcsicmp (import)
 *   0x1406b810d sub_1406b7e10
 *   0x1406b812a _wcsicmp (import)
 *   0x1406b8153 sub_140397ce0
 *   0x1406b8187 _wtoi (import)
 *   0x1406b81bb sub_1403963c0
 *   0x1406b81ce sub_140324820
 *   0x1406b81e1 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c64620 u"Toggling Replay Translucency: %d"
 *   0x141c65334 u"%d"
 *   0x141c65340 u"TOGGLE"
 *   0x141c65388 u"ReplayFX State: %d"
 *   0x141c65448 u"IMAGEFILTER"
 *   0x141c65498 u"IMAGEOVERLAY"
 *   0x141c654d8 u"REPLAYTRANSLUCENT"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb750 g_1424fb750 read|write 4
 *   0x1424fb754 g_1424fb754 read|write 4
 *   0x1424fb758 g_1424fb758 write 4
 * interface:
 *   signature: i32@rax sub_1406b8000(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b8000 sub_1406b8000 (511 bytes)
// likely: the result (heuristic)
int32_t sub_1406b8000(void *a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v7;
    bool v4, v6;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_140397ce0(&shadow_1, &local_38, 0);
    v1 = *(uint32_u *)local_30;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        if ((uint32_t)_wcsicmp(v1 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"TOGGLE") /* likely */ != 0) {
            if ((uint32_t)_wcsicmp(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"IMAGEFILTER") /* likely */ != 0) {
                if ((uint32_t)_wcsicmp(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"IMAGEOVERLAY") /* likely */ != 0) {
                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"REPLAYTRANSLUCENT") /* likely */ == 0) {
                        shadow_3 = shadow_1;
                        local_28 = 0;
                        *(uint64_u *)local_20 = 0;
                        sub_140397ce0(&shadow_3, &local_28, 0);
                        v2 = *(uint32_u *)local_20;
                        if ((v2 == 0 ? 0 : v2 - 1) != 0) {
                            v3 = _wtoi(v2 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                            if ((int32_t)v3 > 1) {
                                v3 = *(uint32_u *)&g_1424fb750;
                            } else {
                                *(uint32_u *)&g_1424fb758 = 1;
                                *(uint32_u *)&g_1424fb750 = v3;
                            }
                        } else {
                            v4 = *(uint32_u *)&g_1424fb750 == 0;
                            *(uint32_u *)&g_1424fb750 = v4;
                            v3 = v4;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Toggling Replay Translucency: %d", (uint32_t)v3) /* likely */;
                        *(uint64_u *)local_20 = 0;
                        v5 = local_28;
                        if (v5 != 0) {
                            sub_140324820(v5) /* likely */;
                        }
                    }
                } else {
                    sub_1406b7e10(a1, shadow_1, a3);
                }
            } else {
                sub_1406b79e0(a1, shadow_1, a3);
            }
        } else {
            v6 = *(uint32_u *)&g_1424fb754 == 0;
            *(uint32_u *)&g_1424fb754 = v6;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ReplayFX State: %d", v6) /* likely */;
        }
    } else {
        sub_1403963c0(a3, u"%d", *(uint32_u *)&g_1424fb754) /* likely */;
    }
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return 1;
}
