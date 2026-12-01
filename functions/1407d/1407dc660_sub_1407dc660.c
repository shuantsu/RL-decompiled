/* sub_1407dc660 @ 0x1407dc660
 * 975 bytes, 46 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cde70
 * calls:
 *   0x1407dc78a sub_1407a6950
 *   0x1407dc7d3 sub_14079fea0
 *   0x1407dc802 sub_140324c10
 *   0x1407dc819 memcpy (import)
 *   0x1407dc834 sub_1407a2720
 *   0x1407dc847 sub_140324820
 *   0x1407dc85d sub_140324820
 *   0x1407dc885 sub_140324c10
 *   0x1407dc8a6 sub_1402dae00
 *   0x1407dc8b5 sub_140324820
 *   0x1407dc8cb sub_140324820
 *   0x1407dc8de sub_140324820
 *   0x1407dc8f4 sub_140324820
 *   0x1407dc920 sub_140324c10
 *   0x1407dc943 sub_1402dae00
 *   0x1407dc952 sub_140324820
 *   0x1407dc96a sub_140324820
 *   0x1407dc987 sub_1407c8b20
 *   0x1407dc9d7 sub_1403963c0
 *   0x1407dc9ea sub_140324820
 *   0x1407dc9f7 sub_14079f630
 *   0x1407dca08 __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ca0700 u"MERGESQUARES: TOTAL SCORE %.2f  REMOVED %i POLYS"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc084 g_1422dc084 read 4
 * interface:
 *   signature: i32@rax sub_1407dc660(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407dc660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1407dc660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dc660_0) == 208, "");

struct s_1407dc660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407dc660_33 * */
    uint64_t f0x8_64; /* struct s_1407dc660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dc660_32) == 16, "");

struct s_1407dc660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dc660_33) == 28, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407dc660 sub_1407dc660 (975 bytes)
// likely: the result (heuristic)
int32_t sub_1407dc660(struct s_1407dc660_0 *a1)
{
    struct s_1407dc660_32 *v1;
    float v2, v8;
    uint32_t v3, v11, v14;
    int32_t v4, v5, v9, v12, v15;
    uint64_t v6, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28;
    void *v7;
    struct s_1407dc660_33 *v10;
    uint128_t v27;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[16];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_198 = 0;
    local_190 = (uint64_t)&local_98;
    local_98 = 0;
    local_90 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    v1 = (struct s_1407dc660_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = NULL;
        v8 = 0.0f;
        v9 = *(uint32_u *)&g_1422dc084;
        do {
            v10 = (struct s_1407dc660_33 *)v1->f0x0_64;
            if (v10->f0x18_32 != 4) goto continue_b38;
            if (v5 != 0) {
                v11 = *(uint32_u *)(((v6 != 0 ? 0 : (uint64_t)local_60) | v6) + ((((int64_t)v5 - 1) & (int32_t)(uint64_t)v10) << 2));
                v12 = v11;
                while (v12 != -1) {
                    v13 = (int64_t)v12 * 112 + (uint64_t)v7;
                    if (*(uint64_u *)v13 == (uint64_t)v10) {
                        if (v12 != -1) goto L_b37;
                        break;
                    }
                    v14 = *(uint32_u *)(v13 + 104);
                    v12 = v14;
                }
            }
            local_188 = (uint64_t)&local_168;
            local_168 = 0;
            *(uint64_u *)local_160 = 0;
            local_148 = 0;
            *(uint64_u *)local_140 = 0;
            local_138 = 0;
            local_128 = 0;
            local_120 = 0;
            local_118 = 0;
            *(uint64_u *)local_110 = 0;
            sub_1407a6950(v10, &local_168);
            local_108 = (uint64_t)v10;
            local_188 = (uint64_t)&local_100;
            local_178 = (uint64_t)&local_100;
            local_180 = (uint64_t)&local_100;
            local_100 = 0;
            *(uint64_u *)local_f8 = 0;
            local_e0 = 0;
            *(uint64_u *)local_d8 = 0;
            local_d0 = 0;
            local_c0 = 0;
            local_b8 = 0;
            sub_14079fea0(&local_100, &local_168);
            local_180 = (uint64_t)&local_b0;
            local_b0 = 0;
            *(uint32_u *)&local_a8[4] = 0;
            v15 = *(uint32_u *)local_110;
            *(uint32_u *)local_a8 = 0;
            if (v15 >= 1) {
                *(uint32_u *)&local_a8[4] = v15;
                v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                local_b0 = v16;
                memcpy(v16, local_118, (int64_t)*(int32_u *)local_110 << 1) /* likely */;
                *(uint32_u *)local_a8 = *(uint32_u *)local_110;
            }
            sub_1407a2720(&local_98, &local_190, &local_108, 0);
            *(uint64_u *)local_a8 = 0;
            v17 = local_b0;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_b0 = 0;
            }
            local_b8 = 0;
            v18 = local_c0;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_c0 = 0;
            }
            *(uint32_u *)local_f8 = 0;
            if (*(uint32_u *)&local_f8[4] != 0) {
                *(uint32_u *)&local_f8[4] = 0;
                v19 = local_100;
                if (v19 != 0) {
                    local_100 = sub_140324c10(v19, 0, 8) /* likely */;
                }
            }
            local_d0 = 0;
            *(uint32_u *)local_d8 = 0;
            if (*(uint32_u *)&local_d8[4] != 0) {
                *(uint32_u *)&local_d8[4] = 0;
                sub_1402dae00(local_f0, 0);
            }
            v20 = local_e0;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                local_e0 = 0;
            }
            *(uint64_u *)local_f8 = 0;
            v21 = local_100;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
            }
            *(uint64_u *)local_110 = 0;
            v22 = local_118;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_118 = 0;
            }
            local_120 = 0;
            v23 = local_128;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_128 = 0;
            }
            *(uint32_u *)local_160 = 0;
            if (*(uint32_u *)&local_160[4] != 0) {
                *(uint32_u *)&local_160[4] = 0;
                v24 = local_168;
                if (v24 != 0) {
                    local_168 = sub_140324c10(v24, 0, 8) /* likely */;
                }
            }
            local_138 = 0;
            *(uint32_u *)local_140 = 0;
            if (*(uint32_u *)&local_140[4] != 0) {
                *(uint32_u *)&local_140[4] = 0;
                sub_1402dae00(local_158, 0);
            }
            v25 = local_148;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                local_148 = 0;
            }
            *(uint64_u *)local_160 = 0;
            v26 = local_168;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
            }
        L_b37:
            sub_1407c8b20(v10, a1, 0, &local_198, &local_98, /*out xmm0*/ &v27);
            v9 = *(uint32_u *)&g_1422dc084;
            v4 = v4 + 1;
            v5 = local_50;
            v6 = local_58;
            v7 = (void *)local_98;
            v8 = v8 + as_f32((uint32_t)v27);
        continue_b38:
            v1 = (struct s_1407dc660_32 *)v1->f0x8_64;
        } while ((v9 < 1 || v4 < v9) && v1 != NULL);
        v2 = v8;
        v3 = local_198;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"MERGESQUARES: TOTAL SCORE %.2f  REMOVED %i POLYS", (double)v2, v3) /* likely */;
    local_50 = 0;
    v28 = local_58;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        local_58 = 0;
    }
    sub_14079f630(&local_98);
    return v3;
}
