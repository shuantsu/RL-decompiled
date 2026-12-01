/* sub_140b67d50 @ 0x140b67d50
 * 611 bytes, 32 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b67d7c sub_1403e3320
 *   0x140b67d9c _wcsicmp (import)
 *   0x140b67dc7 sub_140324c10
 *   0x140b67de3 memcpy (import)
 *   0x140b67df4 sub_140393820
 *   0x140b67e0d _wcsicmp (import)
 *   0x140b67e29 sub_140393430
 *   0x140b67e4d sub_1402d2f70
 *   0x140b67e68 sub_1402d7bd0
 *   0x140b67e86 sub_140324c10
 *   0x140b67ec1 sub_1402d4220
 *   0x140b67ecf sub_140324820
 *   0x140b67ee2 sub_140324820
 *   0x140b67ef8 sub_140324820
 *   0x140b67f0e sub_140324820
 *   0x140b67f2a sub_140324820
 *   0x140b67f40 sub_140324820
 *   0x140b67f63 sub_140324c10
 *   0x140b67f7f memcpy (import)
 *   0x140b67f92 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d56068 u"int"
 *   0x141d56070 u"int"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140b67d50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b67d50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67d50_1) == 16, "");

struct s_140b67d50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67d50_2) == 12, "");

struct s_140b67d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67d50_32) == 12, "");

// 0x140b67d50 sub_140b67d50 (611 bytes)
// likely: the result (heuristic)
struct s_140b67d50_1 *sub_140b67d50(uint64_t a1, struct s_140b67d50_1 *a2, struct s_140b67d50_2 *a3)
{
    int32_t v1, v2, v5, v7, v8, v17, v19;
    uint64_t v3, v10, v11, v12, v13, v14, v15, v16, v18, v20;
    struct s_140b67d50_32 *v4;
    uint32_t v6;
    void *v9;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_1403e3320(&local_50);
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_48 != 0 ? local_50 : (uint64_t)&g_141a682c0, u"int") /* likely */ != 0) {
        v1 = a3->f0x8_32;
        local_80 = 0;
        *(uint32_u *)local_78 = v1;
        *(uint32_u *)&local_78[4] = v1;
        if (v1 < 1) {
            v2 = v1;
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_80 = v3;
            v2 = *(uint32_u *)local_78;
        }
        if (v2 != 0) {
            memcpy(v3, a3->f0x0_64, (int64_t)v2 << 1) /* likely */;
        }
        sub_140393820(&local_80, &local_60, 0);
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0, u"int") /* likely */ == 0) {
            v4 = (struct s_140b67d50_32 *)sub_140393430(&local_80, &local_40, 1);
            v5 = v4->f0x8_32;
            v6 = (int32_t)-(int32_t)(v5 != 0) + 2;
            sub_1402d2f70(&local_70, v4, v6);
            v7 = local_68 + v6;
            local_68 = v7;
            v8 = local_64;
            if (v7 <= v8) {
                v9 = (void *)local_70;
            } else {
                v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
                local_64 = v10;
                v9 = (void *)local_70;
                if (v9 != NULL || (int32_t)v10 >= 1) {
                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
                    local_70 = (uint64_t)v9;
                }
            }
            *(uint32_u *)(v9 + ((int64_t)(v5 == 0 ? v5 : v5 - 1) << 1)) = 46;
            v11 = local_70;
            local_30 = v11;
            local_28 = local_68;
            local_24 = local_64;
            sub_1402d4220(&local_30, a2, &local_50);
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            local_38 = 0;
            v12 = local_40;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_40 = 0;
            }
            *(uint64_u *)local_58 = 0;
            v13 = local_60;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_60 = 0;
            }
            *(uint64_u *)local_78 = 0;
            v14 = local_80;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_80 = 0;
            }
            *(uint64_u *)local_48 = 0;
            goto L_b29;
        }
        *(uint64_u *)local_58 = 0;
        v15 = local_60;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_60 = 0;
        }
        *(uint64_u *)local_78 = 0;
        v16 = local_80;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
    }
    v17 = a3->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v17;
    a2->f0xc_32 = v17;
    if (v17 < 1) {
        v18 = 0;
    } else {
        v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
        a2->f0x0_64 = v18;
    }
    v19 = a2->f0x8_32;
    if (v19 != 0) {
        memcpy(v18, a3->f0x0_64, (int64_t)v19 << 1) /* likely */;
    }
    *(uint64_u *)local_48 = 0;
L_b29:
    v20 = local_50;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return a2;
}
