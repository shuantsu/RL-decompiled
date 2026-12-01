/* sub_14113f340 @ 0x14113f340
 * 1754 bytes, 50 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14113f3c0 sub_141087760
 *   0x14113f44a sub_141123260
 *   0x14113f495 sub_14116d780
 *   0x14113f4d7 sub_141130dc0
 *   0x14113f529 sub_141130dc0
 *   0x14113f54c __security_check_cookie
 *   0x14113f568 sub_14116d780
 *   0x14113f5a0 sub_141130dc0
 *   0x14113f5c3 sub_14116d780
 *   0x14113f600 sub_141130dc0
 *   0x14113f6b1 sub_141179b20
 *   0x14113f70b sub_141130dc0
 *   0x14113f760 sub_141123260
 *   0x14113f7a5 sub_141123260
 *   0x14113f7cc (indirect)
 *   0x14113f7ce sub_141123240
 *   0x14113f81a sub_141179b20
 *   0x14113f915 sub_141130dc0
 *   0x14113f952 sub_141123260
 *   0x14113f9e0 sub_141172f60
 *   0x14113f9e9 sub_141123260
 * structure: 31 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f48108 "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp"
 *   0x141f48470 "OODLE ERROR : corruption : comp_ptr < chunk_comp_end\n"
 *   0x141f484a8 "OODLE ERROR : corruption : num_packets_arrays == (1<<3)\n"
 *   0x141f484f0 "OODLE ERROR : corruption : rrPtrDiff( scratch_ptr - scratch_..."
 *   0x141f48548 "OODLE ERROR : newLZ_get_offsets_excesses failed\n"
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142398550 g_142398550 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14113f340(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14113f340_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113f340_1) == 8, "");

struct s_14113f340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[120];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[120];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113f340_32) == 464, "");

// 0x14113f340 sub_14113f340 (1754 bytes)
// likely: the result (heuristic)
uint64_t sub_14113f340(int32_t a1, struct s_14113f340_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v7, v8, v12, v14, v17, v18, v20, v21, v23, v24, v25, v29, v31, v36, v37, v40, v41,
        v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14113f340_32 *v3;
    int64_t v4, v5, v9, v13, v15, v16, v19, v26, v27, v28, v32, v34, v35, v43, v44;
    uint8_t v6, v33;
    struct s_14113f340_1 *v10;
    void *v11, *v22, *v30, *v38, *v39;
    uint32_t local_178;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a7;
    v2 = a8;
    v3 = (struct s_14113f340_32 *)a9;
    local_c8 = v1;
    if (a1 > 5) {
        return 0xffffffffffffffff;
    }
    v4 = a5;
    local_178 = (uint32_t)a3 - (uint32_t)(uint64_t)a2;
    sub_141087760();
    v3->f0x0_64 = (uint64_t)a4;
    v3->f0x8_64 = v1;
    v3->f0x10_64 = v2;
    if ((int64_t)(a3 - (uint64_t)a2) < 13) {
        return 0xffffffffffffffff;
    }
    if (a6 == 0) {
        *(uint64_u *)a4 = a2->f0x0_64;
        a2 = (void *)a2 + 8;
    }
    v5 = v4 / 3;
    local_100 = v4 / 5;
    local_f8 = 0;
    local_128 = 0;
    local_120 = 0;
    if ((uint64_t)a2 < a3) {
        v6 = a2->f0x0_8;
        if (v6 < 128) {
            if ((int64_t)sub_14116d780(a2, a3, &local_128, v5) < 0) {
                return 0xffffffffffffffff;
            }
            v7 = local_128;
            v8 = v2 - v7;
            local_108 = v8;
            v9 = sub_141130dc0(&local_108, a2, a3, local_a8, v7, 0, v1, v8);
            if (v9 < 0) {
                return 0xffffffffffffffff;
            }
            v10 = (void *)a2 + v9;
        } else {
            v11 = (void *)a2 + 1;
            local_120 = (uint32_t)v6 - 127;
            if ((int64_t)sub_14116d780(v11, a3, &local_128, v5) < 0) {
                return 0xffffffffffffffff;
            }
            v12 = local_128;
            v8 = v2 - v12;
            local_108 = v8;
            v13 = sub_141130dc0(&local_108, v11, a3, local_b0, v12, 0, v1, v8);
            if (v13 < 0) {
                return 0xffffffffffffffff;
            }
            v10 = v11 + v13;
            if ((int32_t)local_120 >= 2) {
                v14 = local_128;
                v8 = v8 - v14;
                local_f0 = 0;
                local_f8 = v8;
                v15 = sub_141130dc0(&local_f8, v10, a3, &local_f0, v14, 0, v1, v8);
                if (v15 < 0 || local_128 != local_f0) {
                    return 0xffffffffffffffff;
                }
                v10 = (void *)v10 + v15;
            }
        }
        v16 = local_100;
        local_110 = 0;
        if ((int64_t)sub_14116d780(v10, a3, &local_110, v16) < 0) {
            return 0xffffffffffffffff;
        }
        v17 = local_110;
        v18 = v8 - v17;
        local_d8 = v18;
        v19 = sub_141130dc0(&local_d8, v10, a3, local_a0, v17, 0, v1, v18);
        if (v19 < 0) {
            return 0xffffffffffffffff;
        }
        v20 = local_128;
        v21 = (v1 + 15) & 0xfffffffffffffff0;
        v3->f0x20_64 = v20;
        v22 = (void *)v10 + v19;
        local_b8 = v21;
        v23 = local_110;
        v3->f0x18_64 = v21;
        v3->f0x30_64 = v23;
        v24 = ((v20 << 2) + 15 + v21) & 0xfffffffffffffff0;
        local_c0 = v24;
        v3->f0x28_64 = v24;
        v25 = v24 + (v23 << 2);
        if (a1 < 2) {
            v26 = v18 - v25;
            local_e8 = v25;
            v27 = sub_141130dc0(&local_e8, v22, a3, &local_d0, v4 < v26 ? v4 : v26, 1, v25, v18);
            if (v27 < 0) {
                return 0xffffffffffffffff;
            }
            v28 = local_d0;
            v3->f0x38_64 = local_e8;
            v3->f0xb8_64 = v28;
            local_e0 = v28;
        } else {
            if (a1 != 2) {
                v29 = a1 == 3 ? (uint32_t)4 : 16;
            } else {
                v29 = (uint32_t)a1;
            }
            v27 = sub_141179b20(v22, a3, v25, v18, (void *)v3 + 56, (void *)v3 + 184, v29, &local_e0, 1, v25, v18);
            if (v27 < 0) {
                return 0xffffffffffffffff;
            }
            v28 = local_e0;
            if (v28 > v4) {
                return 0xffffffffffffffff;
            }
        }
        v30 = v22 + v27;
        v3->f0x138_64 = v28;
        local_118 = 0;
        v31 = v25 + v28;
        v32 = (v4 - (v4 >> 63)) >> 1;
        if ((uint64_t)v30 < a3) {
            v33 = *(uint8_t *)v30;
            if (v33 < 128) {
                v34 = v18 - v31;
                local_100 = v31;
                v35 = sub_141130dc0(&local_100, v30, a3, &local_118, v32 >= v34 ? v34 : v32, 1, v31, v18);
                if (v35 < 0) {
                    return 0xffffffffffffffff;
                }
                v36 = local_118;
                v3->f0x1c0_64 = local_100;
                v3->f0x1c8_64 = v36;
                v37 = v31 + v36;
                v38 = v30 + v35;
            } else {
                v39 = v30 + 1;
                if ((uint32_t)1 << ((uint8_t)((uint32_t)v33 & 0x7f) & 0x1f) != 8) {
                    sub_141123260();
                    v40 = *(uint64_u *)&g_142398538;
                    if (v40 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v41 = 3019;
                    v42 = (uint64_t)"OODLE ERROR : corruption : num_packets_arrays == (1<<3)\n";
                    ((fn_t)v40)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp", v41, v42) /* likely */;
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v43 = sub_141179b20(v39, a3, v31, v18, (void *)v3 + 320, &local_98, 8, &local_118, 1, v31, v18);
                if (v43 < 0) {
                    return 0xffffffffffffffff;
                }
                v44 = local_118;
                if (v44 > v32) {
                    return 0xffffffffffffffff;
                }
                v3->f0x180_64 = v3->f0x140_64 + local_98;
                v3->f0x188_64 = v3->f0x148_64 + local_90;
                v3->f0x190_64 = v3->f0x150_64 + local_88;
                v3->f0x198_64 = v3->f0x158_64 + local_80;
                v3->f0x1a0_64 = v3->f0x160_64 + local_78;
                v3->f0x1a8_64 = v3->f0x168_64 + local_70;
                v3->f0x1b0_64 = v3->f0x170_64 + local_68;
                v3->f0x1b8_64 = v3->f0x178_64 + local_60;
                v3->f0x1c0_64 = 0;
                v3->f0x1c8_64 = v44;
                v37 = v31 + v44;
                v38 = v39 + v43;
            }
            if ((int64_t)(v37 - local_c8) <= v4 << 1) {
                if ((int32_t)sub_141172f60(v38, a3, local_108, local_f8, local_128, local_120, local_d8, local_110, local_b8, local_c0, a6 + v4, 0, 0) > -1) {
                    return 1;
                }
                sub_141123260();
                v45 = *(uint64_u *)&g_142398538;
                if (v45 != 0) {
                    v46 = 3116;
                    v47 = (uint64_t)"OODLE ERROR : newLZ_get_offsets_excesses failed\n";
                    ((fn_t)v45)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp", v46, v47) /* likely */;
                }
            } else {
                sub_141123260();
                v48 = *(uint64_u *)&g_142398538;
                if (v48 != 0) {
                    v49 = 3094;
                    v50 = (uint64_t)"OODLE ERROR : corruption : rrPtrDiff( scratch_ptr - scratch_space ) <= 2*chunk_len\n";
                    ((fn_t)v48)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp", v49, v50) /* likely */;
                }
            }
        } else {
            sub_141123260();
            v51 = *(uint64_u *)&g_142398538;
            if (v51 != 0) {
                v52 = 3011;
                v53 = (uint64_t)"OODLE ERROR : corruption : comp_ptr < chunk_comp_end\n";
                ((fn_t)v51)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp", v52, v53) /* likely */;
            }
        }
    } else {
        sub_141123260();
        v54 = *(uint64_u *)&g_142398538;
        if (v54 != 0) {
            v55 = 2813;
            v56 = (uint64_t)"OODLE ERROR : corruption : comp_ptr < chunk_comp_end\n";
            ((fn_t)v54)(0, "v:\\devel\\projects\\oodle2\\core\\newlzhc.cpp", v55, v56) /* likely */;
        }
    }
    sub_141123240();
    return 0xffffffffffffffff;
}
