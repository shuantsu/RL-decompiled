/* sub_1406b7e10 @ 0x1406b7e10
 * 494 bytes, 17 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b7e44 sub_140397ce0
 *   0x1406b7e73 sub_1403963c0
 *   0x1406b7e95 _wcsicmp (import)
 *   0x1406b7eb2 sub_140397ce0
 *   0x1406b7eda _wtof (import)
 *   0x1406b7f0b sub_1403963c0
 *   0x1406b7f2d _wcsicmp (import)
 *   0x1406b7f4e sub_140397ce0
 *   0x1406b7f76 _wtof (import)
 *   0x1406b7fb8 sub_1403963c0
 *   0x1406b7fcb sub_140324820
 *   0x1406b7fde sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c64ea0 u"Vignette"
 *   0x141c64ef0 u"None"
 *   0x141c64fb0 u"IMAGE_FILTER_INTENSITY"
 *   0x141c65048 u"%f"
 *   0x141c650c0 u"IMAGE_OVERLAY_INTENSITY"
 *   0x141c651bc u"%f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c42b8 g_1422c42b8 read|write 4
 *   0x1422c42bc g_1422c42bc read|write 4
 *   0x1422c42c0 g_1422c42c0 read|write 4
 *   0x1424fb758 g_1424fb758 write 4
 * interface:
 *   signature: i32@rax sub_1406b7e10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b7e10 sub_1406b7e10 (494 bytes)
// likely: the result (heuristic)
int32_t sub_1406b7e10(uint64_t a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6, v8, v9;
    float v4, v7;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140397ce0(&shadow_1, &local_28, 0);
    v1 = *(uint32_u *)local_20;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        if ((uint32_t)_wcsicmp(v1 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"IMAGE_FILTER_INTENSITY") /* likely */ != 0) {
            if ((uint32_t)_wcsicmp(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, u"IMAGE_OVERLAY_INTENSITY") /* likely */ != 0) goto L_b14;
            local_18 = 0;
            *(uint64_u *)local_10 = 0;
            sub_140397ce0(&shadow_1, &local_18, 0);
            v2 = *(uint32_u *)local_10;
            if ((v2 == 0 ? 0 : v2 - 1) == 0) {
                v3 = *(uint32_u *)&g_1422c42c0;
            } else {
                *(uint32_u *)&g_1424fb758 = 1;
                v4 = (float)as_f64((uint64_t)_wtof(v2 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */);
                *(float_u *)&g_1422c42c0 = v4;
                *(uint32_u *)&g_1422c42b8 = v4 > 0.0f;
                v3 = (uint64_t)as_u32(v4);
            }
            sub_1403963c0(a3, u"%f", (uint64_t)v_fconvert32to64x2(v3)) /* likely */;
            *(uint64_u *)local_10 = 0;
        } else {
            local_18 = 0;
            *(uint64_u *)local_10 = 0;
            sub_140397ce0(&shadow_1, &local_18, 0);
            v5 = *(uint32_u *)local_10;
            if ((v5 == 0 ? 0 : v5 - 1) == 0) {
                v6 = *(uint32_u *)&g_1422c42bc;
            } else {
                *(uint32_u *)&g_1424fb758 = 1;
                v7 = (float)as_f64((uint64_t)_wtof(v5 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */);
                *(float_u *)&g_1422c42bc = v7;
                v6 = (uint64_t)as_u32(v7);
            }
            sub_1403963c0(a3, u"%f", (uint64_t)v_fconvert32to64x2(v6)) /* likely */;
            *(uint64_u *)local_10 = 0;
        }
        v8 = local_18;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
    } else {
        sub_1403963c0(a3, *(uint32_u *)&g_1422c42b8 == 0 ? (uint64_t)u"None" : (uint64_t)u"Vignette") /* likely */;
    }
L_b14:
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return 1;
}
