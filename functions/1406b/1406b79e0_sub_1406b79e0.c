/* sub_1406b79e0 @ 0x1406b79e0
 * 1007 bytes, 47 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b7a0f sub_140397ce0
 *   0x1406b7a54 sub_1403963c0
 *   0x1406b7a68 sub_1403963c0
 *   0x1406b7a7c sub_1403963c0
 *   0x1406b7a90 sub_1403963c0
 *   0x1406b7aa4 sub_1403963c0
 *   0x1406b7ab8 sub_1403963c0
 *   0x1406b7acc sub_1403963c0
 *   0x1406b7ae0 sub_1403963c0
 *   0x1406b7af4 sub_1403963c0
 *   0x1406b7b08 sub_1403963c0
 *   0x1406b7b1c sub_1403963c0
 *   0x1406b7b30 sub_1403963c0
 *   0x1406b7b44 sub_1403963c0
 *   0x1406b7b66 _wcsicmp (import)
 *   0x1406b7b8e _wcsicmp (import)
 *   0x1406b7bba _wcsicmp (import)
 *   0x1406b7be6 _wcsicmp (import)
 *   0x1406b7c12 _wcsicmp (import)
 *   0x1406b7c3e _wcsicmp (import)
 *   0x1406b7c6a _wcsicmp (import)
 *   0x1406b7c96 _wcsicmp (import)
 *   0x1406b7cc2 _wcsicmp (import)
 *   0x1406b7cee _wcsicmp (import)
 *   0x1406b7d17 _wcsicmp (import)
 *   0x1406b7d40 _wcsicmp (import)
 *   0x1406b7d69 _wcsicmp (import)
 *   0x1406b7da1 sub_1403963c0
 *   0x1406b7db4 sub_140324820
 * structure: 16 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c64780 u"None"
 *   0x141c64790 u"Sepia"
 *   0x141c647a0 u"Grayscale"
 *   0x141c64818 u"SceneDepth"
 *   0x141c64860 u"Glowy"
 *   0x141c64870 u"SubPar"
 *   0x141c648d0 u"Sobel"
 *   0x141c648e0 u"Sobel_Striker"
 *   0x141c64900 u"Comic_Book"
 *   0x141c64918 u"Toon"
 *   0x141c64928 u"Outlines"
 *   0x141c64980 u"Chromatic"
 *   0x141c649d8 u"Night_Vision"
 *   0x141c64a50 u"NONE"
 *   0x141c64a88 u"SEPIA"
 *   0x141c64a98 u"GRAYSCALE"
 *   (11 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c42b4 g_1422c42b4 read|write 4
 *   0x1424fb758 g_1424fb758 write 4
 * interface:
 *   signature: i32@rax sub_1406b79e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b79e0 sub_1406b79e0 (1007 bytes)
// likely: the result (heuristic)
int32_t sub_1406b79e0(uint64_t a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140397ce0(&shadow_1, &local_18, 0);
    v1 = *(uint32_u *)local_10;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        if ((uint32_t)_wcsicmp(v1 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"NONE") /* likely */ != 0) {
            if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"SEPIA") /* likely */ != 0) {
                if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"GRAYSCALE") /* likely */ != 0) {
                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"SCENEDEPTH") /* likely */ != 0) {
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"GLOWY") /* likely */ != 0) {
                            if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"SUBPAR") /* likely */ != 0) {
                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"SOBEL") /* likely */ != 0) {
                                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"SOBEL_STRIKER") /* likely */ != 0) {
                                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"COMIC_BOOK") /* likely */ != 0) {
                                            if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"TOON") /* likely */ != 0) {
                                                if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"OUTLINES") /* likely */ != 0) {
                                                    if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"CHROMATIC") /* likely */ != 0) {
                                                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, u"NIGHT_VISION") /* likely */ != 0) goto L_b43;
                                                        *(uint32_u *)&g_1422c42b4 = 12;
                                                    } else {
                                                        *(uint32_u *)&g_1422c42b4 = 11;
                                                    }
                                                } else {
                                                    *(uint32_u *)&g_1422c42b4 = 10;
                                                }
                                            } else {
                                                *(uint32_u *)&g_1422c42b4 = 9;
                                            }
                                        } else {
                                            *(uint32_u *)&g_1422c42b4 = 8;
                                        }
                                    } else {
                                        *(uint32_u *)&g_1422c42b4 = 7;
                                    }
                                } else {
                                    *(uint32_u *)&g_1422c42b4 = 6;
                                }
                            } else {
                                *(uint32_u *)&g_1422c42b4 = 5;
                            }
                        } else {
                            *(uint32_u *)&g_1422c42b4 = 4;
                        }
                    } else {
                        *(uint32_u *)&g_1422c42b4 = 3;
                    }
                } else {
                    *(uint32_u *)&g_1422c42b4 = 2;
                }
            } else {
                *(uint32_u *)&g_1422c42b4 = 1;
            }
            *(uint32_u *)&g_1424fb758 = 1;
        } else {
            *(uint32_u *)&g_1422c42b4 = 0;
        }
    L_b43:
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Setting Image Filter to: %s", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    } else {
        v2 = *(uint32_u *)&g_1422c42b4;
        if (v2 <= 12) {
            switch ((int64_t)(int32_t)v2) {
            case 0:
                sub_1403963c0(a3, u"None") /* likely */;
                break;
            case 1:
                sub_1403963c0(a3, u"Sepia") /* likely */;
                break;
            case 2:
                sub_1403963c0(a3, u"Grayscale") /* likely */;
                break;
            case 3:
                sub_1403963c0(a3, u"SceneDepth") /* likely */;
                break;
            case 4:
                sub_1403963c0(a3, u"Glowy") /* likely */;
                break;
            case 5:
                sub_1403963c0(a3, u"SubPar") /* likely */;
                break;
            case 6:
                sub_1403963c0(a3, u"Sobel") /* likely */;
                break;
            case 7:
                sub_1403963c0(a3, u"Sobel_Striker") /* likely */;
                break;
            case 8:
                sub_1403963c0(a3, u"Comic_Book") /* likely */;
                break;
            case 9:
                sub_1403963c0(a3, u"Toon") /* likely */;
                break;
            case 10:
                sub_1403963c0(a3, u"Outlines") /* likely */;
                break;
            case 11:
                sub_1403963c0(a3, u"Chromatic") /* likely */;
                break;
            case 12:
                sub_1403963c0(a3, u"Night_Vision") /* likely */;
                break;
            default:
                __unreachable();
            }
        }
    }
    *(uint64_u *)local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return 1;
}
