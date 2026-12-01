/* sub_1411514a0 @ 0x1411514a0
 * 1789 bytes, 76 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411514f8 sub_141087760
 *   0x141151527 sub_141123260
 *   0x1411515b1 sub_141130dc0
 *   0x141151600 sub_141130dc0
 *   0x141151638 sub_141123260
 *   0x1411516a6 sub_141123260
 *   0x141151734 sub_141130dc0
 *   0x141151787 sub_141130dc0
 *   0x1411517ab sub_141123260
 *   0x1411517e8 sub_141123260
 *   0x14115180f (indirect)
 *   0x141151811 sub_141123240
 *   0x141151832 sub_141188540
 *   0x14115184a sub_141123260
 *   0x141151892 memcpy (import)
 *   0x1411518cf sub_141123260
 *   0x141151940 sub_141123260
 *   0x141151996 sub_141123260
 *   0x1411519d8 sub_141123260
 *   0x141151a28 sub_141123260
 *   0x141151aa0 sub_14118dfa0
 *   0x141151acb sub_14118dfa0
 *   0x141151ad2 sub_14115ce00
 *   0x141151b06 sub_14115ce00
 *   0x141151b40 memcpy (import)
 * structure: 43 ifs, 0 switches, 0 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f488b8 "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp"
 *   0x141f48e20 "newlzf chunk type %d = %s [%d->%d]\n"
 *   0x141f48e50 "OODLE ERROR : corruption : 10 <= rrPtrDiff(comp_end - comp_p..."
 *   0x141f48e98 "OODLE ERROR : corruption : comp_ptr+2 <= comp_end\n"
 *   0x141f48ed0 "OODLE ERROR : corruption : 2 <= rrPtrDiff(comp_end - comp_pt..."
 *   0x141f48f10 "OODLE ERROR : corruption : off16s_hi_count == off16s_lo_coun..."
 *   0x141f48f50 "OODLE ERROR : corruption : 2*(SINTa)num_off16s <= rrPtrDiff(..."
 *   0x141f48fb0 "OODLE ERROR : corruption : 2*(SINTa)num_off16s <= rrPtrDiff(..."
 *   0x141f49010 "OODLE ERROR : corruption : 3 <= rrPtrDiff( comp_end - comp_p..."
 *   0x141f49060 "OODLE ERROR : corruption : scratch_bytes_needed <= rrPtrDiff..."
 *   0x141f490c0 "OODLE ERROR : corruption : 2 <= rrPtrDiff( comp_end - comp_p..."
 * globals:
 *   0x142398538 g_142398538 read 8
 *   0x142398550 g_142398550 read|addr|indexed 8
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i64@rax sub_1411514a0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411514a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411514a0_1) == 8, "");

struct s_1411514a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411514a0_34 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct s_141130dc0_1 * */
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411514a0_32) == 144, "");

struct s_141130dc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411514a0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint16_t f0x3_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411514a0_33) == 5, "");

struct s_1411514a0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411514a0_34) == 2, "");

struct s_14115ce00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411514a0 sub_1411514a0 (1789 bytes)
// likely: the result (heuristic)
uint64_t sub_1411514a0(int32_t a1, struct s_1411514a0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int64_t v1, v5, v6, v9, v10, v11, v19, v22, v26, v27, v28, v31, v32, v44, v45, v52, v54, v55, v58;
    uint8_t v2;
    uint64_t v3, v4, v8, v15, v16, v17, v18, v24, v33, v42, v46, v47, v50, v59, v60, v61, v62, v63;
    void *v7, *v12, *v14, *v29, *v30, *v36, *v37, *v48, *v49, *v51;
    struct s_1411514a0_32 *v13;
    uint16_t v20;
    struct s_141130dc0_1 *v21, *v23, *v34, *v35;
    struct s_1411514a0_33 *v25;
    uint32_t v38, v39, v40, v43;
    struct s_1411514a0_34 *v41, *v56, *v57;
    struct s_14115ce00_0 *v53;
    uint32_t local_a8;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    if (a1 > 1) {
        return 0xffffffffffffffff;
    }
    v1 = a5;
    local_a8 = (uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2;
    sub_141087760();
    if ((uint64_t)a2 > (uint64_t)a4 + v1 || (uint64_t)a4 > (uint64_t)a3) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    shadow_0 = v2;
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 9) {
        if (a6 == 0) {
            *(uint64_u *)a4 = a2->f0x0_64;
            a2 = (void *)a2 + 8;
        }
        v3 = a7;
        v4 = a8;
        v5 = v4 - v3;
        local_48 = v3;
        local_58 = v3;
        v6 = sub_141130dc0(&local_58, a2, a3, &local_50, v1 < v5 ? v1 : v5, v2, v3, v4);
        if (v6 < 0) {
            return 0xffffffffffffffff;
        }
        v7 = (void *)a2 + v6;
        v8 = local_50 + v3;
        v9 = v4 - v8;
        local_68 = v8;
        v10 = sub_141130dc0(&local_68, v7, a3, &local_60, v1 < v9 ? v1 : v9, v2, v8, v4);
        if (v10 < 0) {
            return 0xffffffffffffffff;
        }
        v11 = local_60;
        v12 = v7 + v10;
        v13 = (struct s_1411514a0_32 *)a9;
        v14 = (void *)(v8 + v11);
        local_88 = (uint64_t)v14;
        v13->f0x28_64 = v11;
        if (v1 < 65537) {
            v13->f0x30_64 = v11;
            v15 = (uint64_t)v12;
        } else {
            v15 = (uint64_t)v12 + 2;
            if (v15 > (uint64_t)a3) {
                sub_141123260();
                v16 = *(uint64_u *)&g_142398538;
                if (v16 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v17 = 3606;
                v18 = (uint64_t)"OODLE ERROR : corruption : comp_ptr+2 <= comp_end\n";
                goto L_b32;
            }
            v19 = *(uint16_u *)v12;
            v13->f0x30_64 = v19;
            if (v19 > v11) {
                return 0xffffffffffffffff;
            }
        }
        if ((int64_t)((uint64_t)a3 - v15) > 1) {
            v20 = *(uint16_u *)v15;
            v21 = (struct s_141130dc0_1 *)(v15 + 2);
            if (v20 != 0xffff) {
                v22 = (uint64_t)v20 << 1;
                if (v22 > (int64_t)((uint64_t)a3 - (uint64_t)v21)) {
                    sub_141123260();
                    v16 = *(uint64_u *)&g_142398538;
                    if (v16 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v17 = 3695;
                    v18 = (uint64_t)"OODLE ERROR : corruption : 2*(SINTa)num_off16s <= rrPtrDiff( comp_end - comp_ptr )\n";
                    goto L_b32;
                }
                if (v2 == 0) {
                    v23 = v21;
                } else {
                    if ((int64_t)(v4 - (uint64_t)v14) < v22) {
                        return 0xffffffffffffffff;
                    }
                    memcpy(v14, v21, v22) /* likely */;
                    v23 = (struct s_141130dc0_1 *)local_88;
                    v14 = v14 + v22;
                    v2 = shadow_0;
                }
                v13->f0x48_64 = (uint64_t)v23;
                v24 = v20;
                v25 = (void *)v21 + v22;
            } else {
                local_78 = (uint64_t)v14;
                v26 = (v1 - (v1 >> 63)) >> 1;
                v27 = v4 - (uint64_t)v14;
                v28 = sub_141130dc0(&local_78, v21, a3, &local_80, v26 >= v27 ? v27 : v26, 0, v14, v4);
                if (v28 < 0) {
                    return 0xffffffffffffffff;
                }
                v29 = v14 + local_80;
                v30 = (void *)v21 + v28;
                v31 = v4 - (uint64_t)v29;
                local_70 = (uint64_t)v29;
                v32 = sub_141130dc0(&local_70, v30, a3, &local_88, v26 >= v31 ? v31 : v26, 0, v29, v4);
                if (v32 < 0) {
                    return 0xffffffffffffffff;
                }
                v24 = local_80;
                v33 = local_88;
                v34 = v29 + v33;
                if (v24 != v33) {
                    sub_141123260();
                    v16 = *(uint64_u *)&g_142398538;
                    if (v16 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v17 = 3665;
                    v18 = (uint64_t)"OODLE ERROR : corruption : off16s_hi_count == off16s_lo_count\n";
                    goto L_b32;
                }
                v35 = (struct s_141130dc0_1 *)(((uint8_t)(uint64_t)v34 & 1) == 0 ? (uint64_t)v34 : (uint64_t)v34 + 1);
                if ((int64_t)((uint64_t)(uint32_t)v24 << 1) > (int64_t)(v4 - (uint64_t)v35)) {
                    sub_141123260();
                    v16 = *(uint64_u *)&g_142398538;
                    if (v16 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v17 = 3681;
                    v18 = (uint64_t)"OODLE ERROR : corruption : 2*(SINTa)num_off16s <= rrPtrDiff( scratch_end - scratch_ptr )\n";
                    goto L_b32;
                }
                v36 = (void *)local_78;
                v37 = (void *)local_70;
                v13->f0x48_64 = (uint64_t)v35;
                sub_141188540(v35, (uint32_t)v24, v37, v36);
                v25 = v30 + v32;
                v14 = (void *)v35 + ((uint32_t)v24 << 1);
            }
            v13->f0x50_64 = (uint32_t)(v24 << 1) + v13->f0x48_64;
            if ((int64_t)((uint64_t)a3 - (uint64_t)v25) > 2) {
                v38 = ((((uint32_t)v25->f0x2_8 << 8) | v25->f0x1_8) << 8) | v25->f0x0_8;
                if (v38 != 0) {
                    v39 = v38 & 0xfff;
                    v40 = v38 >> 12;
                    if (v40 != 4095) {
                        v41 = (void *)v25 + 3;
                        v42 = v40;
                    } else {
                        if ((int64_t)((uint64_t)a3 - (uint64_t)&v25->f0x3_16) <= 1) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v17 = 3751;
                            v18 = (uint64_t)"OODLE ERROR : corruption : 2 <= rrPtrDiff( comp_end - comp_ptr )\n";
                            goto L_b32;
                        }
                        v41 = (void *)v25 + 5;
                        v42 = v25->f0x3_16;
                    }
                    if (v39 != 4095) {
                        v43 = v39;
                    } else {
                        if ((int64_t)((uint64_t)a3 - (uint64_t)v41) <= 1) {
                            sub_141123260();
                            v16 = *(uint64_u *)&g_142398538;
                            if (v16 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v17 = 3757;
                            v18 = (uint64_t)"OODLE ERROR : corruption : 2 <= rrPtrDiff( comp_end - comp_ptr )\n";
                            goto L_b32;
                        }
                        v43 = v41->f0x0_16;
                        v41 = (void *)v41 + 2;
                    }
                    v44 = v43;
                    v45 = (uint32_t)v42;
                    v13->f0x68_64 = v45;
                    v13->f0x70_64 = v44;
                    if ((int64_t)((uint64_t)(v43 + 16 + (uint32_t)v42) << 2) > (int64_t)(v4 - (uint64_t)v14)) {
                        sub_141123260();
                        v16 = *(uint64_u *)&g_142398538;
                        if (v16 == 0) {
                            sub_141123240();
                            return 0xffffffffffffffff;
                        }
                        v17 = 3773;
                        v18 = (uint64_t)"OODLE ERROR : corruption : scratch_bytes_needed <= rrPtrDiff( scratch_end - scratch_ptr )\n";
                        goto L_b32;
                    }
                    v46 = a6;
                    v47 = ((uint64_t)v14 + 3) & 0xfffffffffffffffc;
                    v13->f0x58_64 = v47;
                    v48 = (void *)(v47 + (v42 << 2));
                    *(uint128_u *)v48 = 0;
                    *(uint128_u *)(v48 + 16) = 0;
                    v49 = v48 + 32;
                    v13->f0x60_64 = (uint64_t)v49;
                    v50 = (uint64_t)v49 + (v44 << 2);
                    *(uint128_u *)v50 = 0;
                    *(uint128_u *)(v50 + 16) = 0;
                    v51 = (void *)v13->f0x58_64;
                    if ((*(uint8_t *)&g_142519e70 & 8) == 0) {
                        v52 = sub_14115ce00(v41, a3, v51, v45, v46);
                        if (v52 < 0) {
                            return 0xffffffffffffffff;
                        }
                        v53 = (void *)v41 + v52;
                        v54 = sub_14115ce00(v53, a3, v13->f0x60_64, v44, v46 + 0x10000);
                    } else {
                        v55 = sub_14118dfa0(v41, a3, v51, v45, v46);
                        if (v55 < 0) {
                            return 0xffffffffffffffff;
                        }
                        v53 = (void *)v41 + v55;
                        v54 = sub_14118dfa0(v53, a3, v13->f0x60_64, v44, v46 + 0x10000);
                    }
                    if (v54 < 0) {
                        return 0xffffffffffffffff;
                    }
                    v56 = (void *)v53 + v54;
                } else {
                    v50 = ((uint64_t)v14 + 3) & 0xfffffffffffffffc;
                    v13->f0x68_64 = 0;
                    v13->f0x70_64 = 0;
                    v13->f0x58_64 = v50;
                    v13->f0x60_64 = v50;
                    if ((int64_t)(v4 - v50) <= 31) {
                        sub_141123260();
                        v16 = *(uint64_u *)&g_142398538;
                        if (v16 == 0) {
                            sub_141123240();
                            return 0xffffffffffffffff;
                        }
                        v17 = 3738;
                        v18 = (uint64_t)"OODLE ERROR : corruption : scratch_bytes_needed <= rrPtrDiff( scratch_end - scratch_ptr )\n";
                        goto L_b32;
                    }
                    *(uint128_u *)v50 = 0;
                    *(uint128_u *)(v50 + 16) = 0;
                    v56 = (void *)v25 + 3;
                }
                v57 = (struct s_1411514a0_34 *)(v50 + 32);
                if (v2 == 0) {
                    v57 = v56;
                } else {
                    v58 = (uint64_t)a3 - (uint64_t)v56;
                    if ((int64_t)(v4 - (uint64_t)v57) < v58) {
                        return 0xffffffffffffffff;
                    }
                    memcpy(v57, v56, v58) /* likely */;
                    a3 = (void *)v57 + v58;
                }
                v13->f0x10_64 = (uint64_t)v57;
                v13->f0x18_64 = (uint64_t)a3;
                v59 = local_68;
                v60 = shadow_3;
                v13->f0x20_64 = v59;
                v13->f0x88_64 = v59 + local_60;
                v61 = local_58;
                v13->f0x0_64 = v60;
                v62 = local_48;
                v13->f0x38_64 = v61;
                v63 = v61 + local_50;
                v13->f0x8_64 = v62;
                v13->f0x40_64 = v63;
                return 1;
            }
            sub_141123260();
            v16 = *(uint64_u *)&g_142398538;
            if (v16 == 0) {
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v17 = 3720;
            v18 = (uint64_t)"OODLE ERROR : corruption : 3 <= rrPtrDiff( comp_end - comp_ptr )\n";
        } else {
            sub_141123260();
            v16 = *(uint64_u *)&g_142398538;
            if (v16 == 0) {
                sub_141123240();
                return 0xffffffffffffffff;
            }
            v17 = 3626;
            v18 = (uint64_t)"OODLE ERROR : corruption : 2 <= rrPtrDiff(comp_end - comp_ptr)\n";
        }
    } else {
        sub_141123260();
        v16 = *(uint64_u *)&g_142398538;
        if (v16 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v17 = 3530;
        v18 = (uint64_t)"OODLE ERROR : corruption : 10 <= rrPtrDiff(comp_end - comp_ptr)\n";
    }
L_b32:
    ((fn_t)v16)(0, "v:\\devel\\projects\\oodle2\\core\\newlzf.cpp", v17, v18) /* likely */;
    sub_141123240();
    return 0xffffffffffffffff;
}
