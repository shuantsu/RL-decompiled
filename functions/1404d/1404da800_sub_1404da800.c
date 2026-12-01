/* sub_1404da800 @ 0x1404da800
 * 969 bytes, 49 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404da839 sub_140398300
 *   0x1404da860 sub_140398300
 *   0x1404da894 sub_1402d7bd0
 *   0x1404da8b8 sub_140324c10
 *   0x1404da8df memcpy (import)
 *   0x1404da8f7 sub_140324820
 *   0x1404da91e sub_140398300
 *   0x1404da952 sub_1402d7bd0
 *   0x1404da976 sub_140324c10
 *   0x1404da99d memcpy (import)
 *   0x1404da9b5 sub_140324820
 *   0x1404da9dc sub_140398300
 *   0x1404daa10 sub_1402d7bd0
 *   0x1404daa34 sub_140324c10
 *   0x1404daa5b memcpy (import)
 *   0x1404daa72 sub_140324820
 *   0x1404daaca sub_140324c10
 *   0x1404daafc sub_1402d7bd0
 *   0x1404dab1b sub_140324c10
 *   0x1404dab37 memcpy (import)
 *   0x1404dab5a sub_1402d7bd0
 *   0x1404dab79 sub_140324c10
 *   0x1404daba8 sub_140324820
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb36b8 u"DefaultValue = (%.2f"
 *   0x141bb36e8 u", %.2f"
 *   0x141bb36f8 u", %.2f"
 *   0x141bb3730 u", %.2f"
 * interface:
 *   signature: i64@rax sub_1404da800(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404da800_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da800_2) == 16, "");

struct s_1404da800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da800_0) == 16, "");

// 0x1404da800 sub_1404da800 (969 bytes)
// likely: the result (heuristic)
struct s_1404da800_0 *sub_1404da800(struct s_1404da800_0 *a1, int32_t a2, struct s_1404da800_2 *a3)
{
    uint32_t v1, v10, v19, v28, v29, v30, v35;
    int32_t v2, v4, v5, v6, v11, v13, v14, v15, v20, v22, v23, v24, v31, v34, v38, v40;
    bool v3, v12, v21;
    uint64_t v7, v8, v9, v16, v17, v18, v25, v26, v27, v37, v39, v41, v42;
    int64_t v32;
    void *v33, *v36;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140398300(&local_60, u"DefaultValue = (%.2f", (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x0_32)) /* likely */;
    if (a2 >= 1) {
        sub_140398300(&local_50, u", %.2f", (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x4_32)) /* likely */;
        v1 = *(uint32_u *)local_48;
        if (v1 != 0) {
            v2 = *(uint32_u *)local_58;
            v3 = v2 == 0;
            v4 = v2 + (v3 ? v1 : v1 - 1);
            *(uint32_u *)local_58 = v4;
            v5 = *(uint32_u *)&local_58[4];
            if (v4 <= v5) {
                v6 = v1;
                v7 = local_60;
            } else {
                v8 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
                *(uint32_u *)&local_58[4] = v8;
                v7 = local_60;
                if (v7 != 0 || (int32_t)v8 > 0) {
                    v7 = sub_140324c10(v7, (uint32_t)(v8 << 1), 8) /* likely */;
                    local_60 = v7;
                    v6 = *(uint32_u *)local_48;
                } else {
                    v6 = *(uint32_u *)local_48;
                }
            }
            memcpy(v7 + ((int64_t)(v3 ? v2 : v2 - 1) << 1), local_50, (int64_t)v6 << 1) /* likely */;
        }
        *(uint64_u *)local_48 = 0;
        v9 = local_50;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
    }
    if (a2 >= 2) {
        sub_140398300(&local_50, u", %.2f", (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0x8_32)) /* likely */;
        v10 = *(uint32_u *)local_48;
        if (v10 != 0) {
            v11 = *(uint32_u *)local_58;
            v12 = v11 == 0;
            v13 = v11 + (v12 ? v10 : v10 - 1);
            *(uint32_u *)local_58 = v13;
            v14 = *(uint32_u *)&local_58[4];
            if (v13 <= v14) {
                v15 = v10;
                v16 = local_60;
            } else {
                v17 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
                *(uint32_u *)&local_58[4] = v17;
                v16 = local_60;
                if (v16 != 0 || (int32_t)v17 > 0) {
                    v16 = sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_60 = v16;
                    v15 = *(uint32_u *)local_48;
                } else {
                    v15 = *(uint32_u *)local_48;
                }
            }
            memcpy(v16 + ((int64_t)(v12 ? v11 : v11 - 1) << 1), local_50, (int64_t)v15 << 1) /* likely */;
        }
        *(uint64_u *)local_48 = 0;
        v18 = local_50;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
    }
    if (a2 >= 3) {
        sub_140398300(&local_50, u", %.2f", (uint64_t)v_fconvert32to64x2((uint64_t)a3->f0xc_32)) /* likely */;
        v19 = *(uint32_u *)local_48;
        if (v19 != 0) {
            v20 = *(uint32_u *)local_58;
            v21 = v20 == 0;
            v22 = v20 + (v21 ? v19 : v19 - 1);
            *(uint32_u *)local_58 = v22;
            v23 = *(uint32_u *)&local_58[4];
            if (v22 <= v23) {
                v24 = v19;
                v25 = local_60;
            } else {
                v26 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
                *(uint32_u *)&local_58[4] = v26;
                v25 = local_60;
                if (v25 != 0 || (int32_t)v26 > 0) {
                    v25 = sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_60 = v25;
                    v24 = *(uint32_u *)local_48;
                } else {
                    v24 = *(uint32_u *)local_48;
                }
            }
            memcpy(v25 + ((int64_t)(v21 ? v20 : v20 - 1) << 1), local_50, (int64_t)v24 << 1) /* likely */;
        }
        *(uint64_u *)local_48 = 0;
        v27 = local_50;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
    }
    v28 = *(uint32_u *)local_58;
    v29 = (int32_t)-(int32_t)(v28 != 0) + 2;
    v30 = v28 == 0 ? v28 : v28 - 1;
    shadow_1 = v30;
    local_50 = 0;
    *(uint32_u *)&local_48[4] = 0;
    v31 = v28 + v29;
    *(uint32_u *)local_48 = 0;
    if (v31 == 0) {
        v32 = v28;
        v33 = NULL;
        v34 = 0;
        v35 = 0;
        v36 = NULL;
    } else {
        *(uint32_u *)&local_48[4] = v31;
        if (v31 < 1) {
            v32 = v28;
            v33 = NULL;
            v34 = v31;
            v35 = v31;
            v36 = NULL;
        } else {
            v33 = (void *)sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
            local_50 = (uint64_t)v33;
            v32 = *(uint32_u *)local_58;
            v34 = v31;
            v35 = v31;
            v36 = v33;
        }
    }
    if ((uint32_t)v32 == 0) {
        v37 = 0;
        v38 = v30;
    } else {
        v37 = (int32_t)v32;
        *(uint32_u *)local_48 = v32;
        if ((int32_t)v32 > v34) {
            v39 = sub_1402d7bd0(v32, v35, 2);
            v35 = v39;
            *(uint32_u *)&local_48[4] = v39;
            if (v33 != NULL || (int32_t)v39 >= 1) {
                v33 = (void *)sub_140324c10(v33, (uint32_t)(v39 << 1), 8) /* likely */;
                local_50 = (uint64_t)v33;
                v36 = v33;
            }
        }
        memcpy(v33, local_60, v37 << 1) /* likely */;
        v38 = shadow_1;
    }
    v40 = (uint32_t)v37 + v29;
    *(uint32_u *)local_48 = v40;
    if (v40 > (int32_t)v35) {
        v41 = sub_1402d7bd0((uint32_t)v40, v35, 2);
        v35 = v41;
        *(uint32_u *)&local_48[4] = v41;
        if (v33 != NULL || (int32_t)v41 >= 1) {
            v36 = (void *)sub_140324c10(v33, (uint32_t)(v41 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(v36 + ((int64_t)v38 << 1)) = 41;
    a1->f0x0_64 = (uint64_t)v36;
    a1->f0x8_32 = v40;
    a1->f0xc_32 = v35;
    *(uint64_u *)local_58 = 0;
    v42 = local_60;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return a1;
}
