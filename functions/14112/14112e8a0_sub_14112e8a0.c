/* sub_14112e8a0 @ 0x14112e8a0
 * 1221 bytes, 40 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112e900 sub_141087760
 *   0x14112e976 sub_141123260
 *   0x14112e9af sub_141123260
 *   0x14112ea20 sub_141130dc0
 *   0x14112ea82 sub_141130dc0
 *   0x14112eb05 sub_141130dc0
 *   0x14112eb62 sub_141130dc0
 *   0x14112eb8a sub_141123260
 *   0x14112ebb1 (indirect)
 *   0x14112ebb3 sub_141123240
 *   0x14112ebf4 sub_141130dc0
 *   0x14112ec4f sub_141130dc0
 *   0x14112ec92 sub_141123260
 *   0x14112ed25 sub_141172f60
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47aa8 "v:\\devel\\projects\\oodle2\\core\\newlz.cpp"
 *   0x141f47af8 "OODLE ERROR : corruption : excess reserved flag bit nonzero\n"
 *   0x141f47b38 "OODLE ERROR : corruption : truncated excess byte count\n"
 *   0x141f47b70 "OODLE ERROR : corruption : offsets_count == offsets_count_2\n"
 *   0x141f47bb0 "OODLE ERROR : newlz scratch overflow\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142398550 g_142398550 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14112e8a0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112e8a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112e8a0_1) == 8, "");

struct s_14112e8a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112e8a0_32) == 80, "");

struct s_141130dc0_1; /* likely: accessed elsewhere (types.h) */

// 0x14112e8a0 sub_14112e8a0 (1221 bytes)
// likely: the result (heuristic)
uint64_t sub_14112e8a0(int32_t a1, struct s_14112e8a0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int64_t v1, v15, v16, v21, v22, v23, v27, v28, v32, v33, v34, v35, v40, v41, v42;
    uint8_t v2, v6, v20, v26;
    struct s_14112e8a0_32 *v3;
    uint64_t v4, v7, v8, v9, v11, v12, v13, v14, v17, v19, v25, v29, v36, v37, v38, v39, v43, v44, v45,
        v46, v47, v48, v49, v50;
    uint32_t v5, v10;
    void *v18, *v24, *v31, *v51;
    struct s_141130dc0_1 *v30;
    uint32_t local_d8;
    uint8_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (a1 > 1) {
        return 0xffffffffffffffff;
    }
    v1 = a5;
    local_d8 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2;
    sub_141087760();
    if ((uint64_t)a2 > (uint64_t)a4 + v1 || (uint64_t)a4 > (uint64_t)a3) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    v3 = (struct s_14112e8a0_32 *)a9;
    v4 = a7;
    *(uint8_t *)shadow_0 = v2;
    v3->f0x0_64 = (uint64_t)a4;
    v3->f0x8_64 = v4;
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 13) {
        return 0xffffffffffffffff;
    }
    if (a6 == 0) {
        *(uint64_u *)a4 = a2->f0x0_64;
        a2 = (void *)a2 + 8;
    }
    local_88 = 0;
    if ((uint64_t)a2 >= (uint64_t)a3) {
        v5 = 0;
    } else {
        v6 = a2->f0x0_8;
        if (v6 < 128) {
            v5 = 0;
        } else {
            local_88 = v6;
            if ((v6 & 0xc0) != 128) {
                sub_141123260();
                v7 = *(uint64_u *)&g_142398538;
                if (v7 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v8 = 2379;
                v9 = (uint64_t)"OODLE ERROR : corruption : excess reserved flag bit nonzero\n";
                ((fn_t)v7)(0, "v:\\devel\\projects\\oodle2\\core\\newlz.cpp", v8, v9) /* likely */;
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v10 = (uint32_t)v6 & 0x3f;
            if (v10 < 32) {
                a2 = (void *)a2 + 1;
                v5 = v10;
            } else {
                if ((void *)&a2->f0x1_8 == a3) {
                    sub_141123260();
                    v11 = *(uint64_u *)&g_142398538;
                    if (v11 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v12 = 2388;
                    v13 = (uint64_t)"OODLE ERROR : corruption : truncated excess byte count\n";
                    ((fn_t)v11)(0, "v:\\devel\\projects\\oodle2\\core\\newlz.cpp", v12, v13) /* likely */;
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v5 = v10 + ((uint32_t)a2->f0x1_8 << 5);
                a2 = (void *)a2 + 2;
            }
        }
    }
    v14 = a8;
    v15 = v14 - v4;
    local_58 = v4;
    v16 = sub_141130dc0(&local_58, a2, a3, &local_38, v1 < v15 ? v1 : v15, v2, v4, v14);
    if (v16 < 0) {
        return 0xffffffffffffffff;
    }
    v17 = local_38;
    v18 = (void *)a2 + v16;
    v3->f0x48_64 = v17;
    v19 = v4 + v17;
    v20 = *(uint8_t *)shadow_0;
    v3->f0x40_64 = local_58;
    v21 = v14 - v19;
    local_40 = v19;
    local_60 = 0;
    v22 = sub_141130dc0(&local_40, v18, a3, &local_60, v1 < v21 ? v1 : v21, v20, v19, v14);
    if (v22 < 0) {
        return 0xffffffffffffffff;
    }
    v23 = local_60;
    v24 = v18 + v22;
    v25 = v19 + v23;
    local_70 = 0;
    local_80 = 0;
    *(uint32_u *)shadow_0 = 0;
    local_68 = v25;
    if ((int64_t)((uint64_t)a3 - (uint64_t)v24) < 3) {
        return 0xffffffffffffffff;
    }
    v26 = *(uint8_t *)v24;
    v27 = v14 - v25;
    if (v26 < 128) {
        v28 = sub_141130dc0(&local_68, v24, a3, &local_80, v23 < v27 ? v23 : v27, 0, v25, v14);
        if (v28 < 0) {
            return 0xffffffffffffffff;
        }
        v29 = v25 + local_80;
        v30 = v24 + v28;
    } else {
        v31 = v24 + 1;
        *(uint32_u *)shadow_0 = (uint32_t)v26 - 127;
        v32 = sub_141130dc0(&local_68, v31, a3, &local_80, v23 < v27 ? v23 : v27, 0, v25, v14);
        if (v32 < 0) {
            return 0xffffffffffffffff;
        }
        v33 = local_80;
        v30 = v31 + v32;
        v29 = v25 + v33;
        if (*(uint32_u *)shadow_0 != 1) {
            v34 = v14 - v29;
            local_70 = v29;
            local_50 = 0;
            v35 = sub_141130dc0(&local_70, v30, a3, &local_50, v33 < v34 ? v33 : v34, 0, v29, v14);
            if (v35 < 0) {
                return 0xffffffffffffffff;
            }
            v36 = local_80;
            if (v36 != local_50) {
                sub_141123260();
                v37 = *(uint64_u *)&g_142398538;
                if (v37 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v38 = 2515;
                v39 = (uint64_t)"OODLE ERROR : corruption : offsets_count == offsets_count_2\n";
                ((fn_t)v37)(0, "v:\\devel\\projects\\oodle2\\core\\newlz.cpp", v38, v39) /* likely */;
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v29 = v29 + v36;
            v30 = (void *)v30 + v35;
        }
    }
    local_48 = v29;
    local_78 = 0;
    v40 = (int64_t)(v1 + (uint64_t)((uint32_t)(v1 >> 63) & 3)) >> 2;
    v41 = v14 - v29;
    v42 = sub_141130dc0(&local_48, v30, a3, &local_78, v40 >= v41 ? v41 : v40, 0, v29, v14);
    if (v42 < 0) {
        return 0xffffffffffffffff;
    }
    v43 = local_78;
    v44 = (v43 + 15 + v29) & 0xfffffffffffffff0;
    v45 = v43 << 2;
    v46 = ((local_80 << 2) + 15 + v44) & 0xfffffffffffffff0;
    if ((int64_t)(v14 - v46) < (int64_t)(v45 + 64)) {
        sub_141123260();
        v47 = *(uint64_u *)&g_142398538;
        if (v47 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v48 = 2578;
        v49 = (uint64_t)"OODLE ERROR : newlz scratch overflow\n";
        ((fn_t)v47)(0, "v:\\devel\\projects\\oodle2\\core\\newlz.cpp", v48, v49) /* likely */;
        sub_141123240();
        return 0xffffffffffffffff;
    }
    v50 = a5 + a6;
    v51 = (void *)(v46 + v45);
    *(uint128_u *)v51 = 0;
    *(uint128_u *)(v51 + 16) = 0;
    *(uint128_u *)(v51 + 32) = 0;
    *(uint128_u *)(v51 + 48) = 0;
    if ((int32_t)sub_141172f60((void *)v30 + v42, a3, local_68, local_70, local_80, *(uint32_u *)shadow_0, local_48, local_78, v44, v46, v50, local_88, v5) >= 0) {
        v3->f0x18_64 = local_80;
        v3->f0x28_64 = local_78;
        v3->f0x30_64 = local_40;
        v3->f0x38_64 = local_60;
        v3->f0x10_64 = v44;
        v3->f0x20_64 = v46;
        return 1;
    }
    return 0xffffffffffffffff;
}
