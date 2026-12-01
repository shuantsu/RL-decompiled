/* sub_140da1f30 @ 0x140da1f30
 * 820 bytes, 38 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da1fa1 sub_1402d86e0
 *   0x140da1fdb sub_1403c4d50
 *   0x140da1ffe sub_1402d7bd0
 *   0x140da201f sub_140324c10
 *   0x140da2054 sub_140324c10
 *   0x140da2071 memcpy (import)
 *   0x140da20a8 enum AKRESULT AK::SoundEngine::Query::GetRTPCValue(wchar_t const*, uint64_t, unsigned int, float&, enum AK::SoundEngine::Query::RTPCValue_type&)
 *   0x140da20c5 sub_140398300
 *   0x140da20ea sub_1402d7bd0
 *   0x140da210c sub_140324c10
 *   0x140da214f sub_140324820
 *   0x140da2165 sub_140324820
 *   0x140da219a sub_140324c10
 *   0x140da21c0 sub_140da2570
 *   0x140da21ce sub_140324820
 *   0x140da21ee sub_140324820
 *   0x140da2208 sub_140324820
 *   0x140da2230 sub_140324820
 *   0x140da224a sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e30978 u"%.3f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140da1f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da1f30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da1f30_2) == 44, "");

struct s_140da1f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da1f30_32) == 28, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140da1f30 sub_140da1f30 (820 bytes)
// likely: that there is no result (heuristic)
void sub_140da1f30(void *a1, void *a2, struct s_140da1f30_2 *a3)
{
    int32_t v1, v2, v5, v8, v9, v11, v14, v15, v16;
    uint32_t v3, v6;
    void *v4, *v7, *v12, *v20, *v21, *v24;
    uint64_t v10, v13, v17, v18, v19, v22, v23, v25, v26;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_70 = (uint64_t)a3;
    local_68 = 0;
    local_64 = 1;
    local_60 = (uint64_t)a3 + 16;
    local_58 = 0xffffffff;
    *(uint64_u *)local_54 = 0;
    if (a3->f0x28_32 == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
        sub_1402d86e0(&local_68);
        v1 = *(uint32_u *)local_54;
    }
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_60 + 24)) break;
        sub_1403c4d50(*(uint64_u *)local_70 + (int64_t)v1 * 20, &local_a0);
        v8 = v2 + 1;
        *(uint32_u *)local_78 = v8;
        if (v8 > (int32_t)v3) {
            v9 = (uint32_t)sub_1402d7bd0((uint32_t)v8, v3, 16);
            *(uint32_u *)&local_78[4] = v9;
            if (v4 != NULL || v9 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v9 << 4), 8) /* likely */;
                local_80 = (uint64_t)v4;
                v3 = v9;
            } else {
                v3 = v9;
            }
        }
        v10 = ((int64_t)v2 << 4) + (uint64_t)v4;
        local_b8 = v10;
        v11 = *(uint32_u *)local_98;
        *(uint64_u *)v10 = 0;
        v12 = (void *)(v10 + 8);
        *(uint32_u *)v12 = v11;
        *(uint32_u *)(v10 + 12) = v11;
        if (v11 < 1) {
            v13 = 0;
        } else {
            v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            *(uint64_u *)v10 = v13;
        }
        v14 = *(uint32_u *)v12;
        if (v14 != 0) {
            memcpy(v13, local_a0, (int64_t)v14 << 1) /* likely */;
        }
        shadow_2 = 0;
        shadow_3 = 2;
        AK__SoundEngine__Query__GetRTPCValue_h4c70436c(*(uint32_u *)local_98 != 0 ? local_a0 : (uint64_t)&g_141a682c0, shadow_1, 0, &shadow_2, &shadow_3);
        sub_140398300(&local_b0, u"%.3f", (uint64_t)v_fconvert32to64x2((uint64_t)shadow_2)) /* likely */;
        v15 = v5 + 1;
        *(uint32_u *)local_88 = v15;
        if (v15 > (int32_t)v6) {
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, v6, 16);
            *(uint32_u *)&local_88[4] = v16;
            if (v7 != NULL || v16 >= 1) {
                v7 = (void *)sub_140324c10(v7, (uint32_t)(v16 << 4), 8) /* likely */;
                local_90 = (uint64_t)v7;
                v6 = v16;
            } else {
                v6 = v16;
            }
        }
        v17 = ((int64_t)v5 << 4) + (uint64_t)v7;
        local_b8 = v17;
        *(uint64_u *)v17 = 0;
        *(uint64_u *)v17 = local_b0;
        local_b0 = 0;
        *(uint32_u *)(v17 + 8) = *(uint32_u *)local_a8;
        *(uint32_u *)(v17 + 12) = *(uint32_u *)&local_a8[4];
        *(uint64_u *)local_a8 = 0;
        v18 = local_b0;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            local_b0 = 0;
        }
        *(uint64_u *)local_98 = 0;
        v19 = local_a0;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            local_a0 = 0;
        }
        local_58 = local_58 & ~local_64;
        v2 = v8;
        v5 = v15;
        sub_1402d86e0(&local_68);
        v1 = *(uint32_u *)local_54;
    }
    local_a0 = 0;
    *(uint32_u *)local_98 = 8;
    *(uint32_u *)&local_98[4] = 8;
    v20 = (void *)sub_140324c10(0, 16, 8) /* likely */;
    local_a0 = (uint64_t)v20;
    *(uint64_u *)v20 = 0x540052006b0041;
    *(uint64_u *)(v20 + 8) = 0x7300430050;
    sub_140da2570(shadow_0, &local_a0, &local_80, &local_90);
    if (v20 != NULL) {
        sub_140324820(v20) /* likely */;
    }
    if (v5 >= 1) {
        v21 = v7;
        v22 = v5;
        do {
            *(uint64_u *)(v21 + 8) = 0;
            v23 = *(uint64_u *)v21;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            v21 = v21 + 16;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    if (v2 >= 1) {
        v24 = v4;
        v25 = v2;
        do {
            *(uint64_u *)(v24 + 8) = 0;
            v26 = *(uint64_u *)v24;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                *(uint64_u *)v24 = 0;
            }
            v24 = v24 + 16;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
