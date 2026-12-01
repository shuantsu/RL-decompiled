/* sub_140a63d20 @ 0x140a63d20
 * 1520 bytes, 74 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a63e06 sub_1402d86e0
 *   0x140a63f29 sub_1402d86e0
 *   0x140a63fcf sub_140a8c140
 *   0x140a63fe5 (indirect)
 *   0x140a63fed (indirect)
 *   0x140a6403a sub_140a5aad0
 *   0x140a64062 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a64095 sub_140a8f450
 *   0x140a640a6 sub_140a8b690
 *   0x140a6411b (indirect)
 *   0x140a6414b (indirect)
 *   0x140a641a0 (indirect)
 *   0x140a641c3 sub_140a99410
 *   0x140a641d4 sub_140a62420
 *   0x140a641e5 sub_140a8f2f0
 *   0x140a6421b sub_140a8b760
 *   0x140a6423c sub_140a61de0
 *   0x140a64256 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a642ad sub_140a8f450
 *   0x140a642b2 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a642d8 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140a642e1 sub_1404503d0
 *   0x140a642fa (indirect)
 * structure: 38 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c3ee4 g_1422c3ee4 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x1425069b8 g_1425069b8 write 4
 *   0x1425069bc g_1425069bc write 4
 * interface:
 *   signature: i32@rax sub_140a63d20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a63d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a63d20_32 * */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[108];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[156];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a63d20_0) == 324, "");

struct s_140a63d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24032];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a63d20_32) == 24036, "");

struct s_140a63d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a63d20_33) == 28, "");

struct s_140a63d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[36];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[8];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[31];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a63d20_34) == 338, "");

// 0x140a63d20 sub_140a63d20 (1520 bytes)
// likely: the result (heuristic)
int32_t sub_140a63d20(struct s_140a63d20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v7, v16, v33, v36, v42, v49;
    uint64_t v2, v11, v12, v19, v20, v24, v32, v41, v43, v52, v54;
    uint32_t v3, v8, v9, v10, v23, v26, v28, v30, v37, v38, v39, v44, v45, v47, v50, v51, v53;
    void *v4, *v17, *v29, *v31, *v34, *v40, *v46, *v48, *v55;
    int64_t v5, v18;
    struct s_140a63d20_32 *v6;
    float v13, v14, v15;
    struct s_140a63d20_34 *v21;
    uint8_t v22;
    uint128_t v25, v35;
    bool v27;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint128_t local_b0;
    uint8_t local_a0[16];

    v1 = a1->f0xa0_32;
    v2 = a2;
    local_e8 = a4;
    v3 = a4;
    local_e4 = 0;
    local_dc = a3;
    local_e0 = a2;
    if (v1 < 1) {
        return v3;
    }
    v4 = (void *)(a1->f0x98_64 + 4632 + v2);
    v5 = 0;
    for (;;) {
        if (*(uint8_t *)v4 != 0) break;
        v5 = v5 + 1;
        if (v5 >= v1) {
            return v3;
        }
        v4 = v4 + 5248;
    }
    v6 = (struct s_140a63d20_32 *)a1->f0x0_64;
    local_c8 = (uint64_t)v6 + 0x5dc8;
    local_d8 = (uint64_t)v6 + 0x5db8;
    local_d0 = 0;
    local_cc = 1;
    local_c0 = 0xffffffff;
    local_bc = 0;
    local_b8 = 0;
    if (v6->f0x5de0_32 == 0) {
        v7 = 0;
        v8 = a3;
    } else {
        sub_1402d86e0(&local_d0);
        v7 = local_bc;
        v8 = local_dc;
    }
    v9 = v2;
    v10 = 0;
    for (;;) {
        if (v7 < 0 || v7 >= *(int32_u *)(local_c8 + 24)) break;
        v11 = v7;
        v12 = *(uint64_u *)local_d8 + v11 * 80;
        if ((*(uint8_t *)(v12 + 64) & 0x30) == 0) {
            if (v8 != 0) {
                v3 = local_e8;
                goto continue_b23;
            }
        } else if (v8 == 0) {
            v3 = local_e8;
            goto continue_b23;
        }
        v13 = *(float_u *)(v12 + 48);
        if (1e-5f > v13 * v13) {
            v14 = *(float_u *)(v12 + 52);
            if (1e-5f > v14 * v14) {
                v15 = *(float_u *)(v12 + 56);
                if (1e-5f > v15 * v15) {
                    v3 = local_e8;
                    goto continue_b23;
                }
            }
        }
        v16 = a1->f0xa0_32;
        if (v16 < 1) {
            v3 = local_e8;
        } else {
            v17 = (void *)(a1->f0x98_64 + 2528);
            v18 = 0;
            for (;;) {
                v19 = *(uint64_u *)v17 + v11 * 216;
                v20 = v2 * 40;
                if (*(uint32_u *)(v19 + v20 + 40) != 0 && *(uint32_u *)v19 != 0) break;
                v18 = v18 + 1;
                if (v18 >= v16) {
                    v2 = v9;
                    v3 = local_e8;
                    goto continue_b23;
                }
                v17 = v17 + 5248;
            }
            v21 = *(ptr_u *)v12;
            v22 = v21->f0x150_8;
            if (v22 == 3) {
                v2 = v9;
                v3 = local_e8;
            } else if (((v22 - 5) & 0xfd) == 0) {
                v2 = v9;
                v3 = local_e8;
            } else {
                if (*(uint32_u *)&g_1423b8e00 == 0) {
                    v23 = 0;
                } else {
                    v24 = a1->f0x28_32 & 0x10;
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint64_u *)local_a0 = v24;
                    v25 = *(uint128_u *)local_a0;
                    if ((uint64_t)(v25 | v_shuffle8x16(v25, v25, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                        v23 = 0;
                    } else if (*(uint32_u *)&g_1422c3ee4 != 0) {
                        v23 = 1;
                    } else {
                        v23 = 0;
                    }
                }
                if (v21->f0x151_8 == 0 || (v21->f0x130_8 & 0x40) != 0) {
                    v26 = 1;
                } else {
                    v26 = 0;
                }
                v27 = v23 == 0;
                if (v27 || v26 == 0) {
                    v28 = 0;
                } else {
                    v28 = (uint32_t)sub_140a8c140(a1, v21, v9);
                }
                v29 = (void *)v21->f0x120_64;
                if (v29 == NULL) {
                    v30 = 0;
                } else {
                    v31 = (void *)VCALL(v29, 0)(v29) /* likely */;
                    if ((uint32_t)VCALL(v31, 16)(v31) /* likely */ == 0) {
                        v30 = 0;
                    } else if ((int32_t)a1->f0xa0_32 < 1) {
                        v30 = 0;
                    } else {
                        v32 = 0;
                        v33 = 0;
                        do {
                            v34 = (void *)(a1->f0x98_64 + v32);
                            if (*(uint32_u *)((int64_t)(int32_t)v21->f0xf8_32 * 216 + *(uint64_u *)(v34 + 2528) + v20 + 40) == 0) goto continue_b42;
                            sub_140a5aad0(v34, v21, /*out xmm0*/ &v35);
                            if (as_f32((uint32_t)v35) > 0.00390625f) {
                                v30 = 1;
                                goto L_b44;
                            }
                        continue_b42:
                            v36 = v33 + 1;
                            v32 = v32 + 5248;
                            v33 = v36;
                        } while (v33 < (int32_t)a1->f0xa0_32);
                        v30 = 0;
                    }
                }
            L_b44:
                v37 = v28 | v30;
                v38 = (uint32_t)AK__WriteBytesCount__Bytes();
                if (v38 != 0) {
                    v10 = local_e4;
                } else {
                    if (v37 == 0) {
                        v39 = local_e4;
                        *(uint32_u *)&g_1425069b8 = v37;
                        if (v39 != 0) {
                            local_e4 = 1;
                            v10 = 1;
                            goto L_b63;
                        }
                    } else {
                        if (local_e4 != v38) {
                            local_b0 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                            sub_140a8f450(&g_142505eb0, 0, 0, &local_b0);
                        }
                        sub_140a8b690(&g_142505eb0, 1);
                        if (*(uint32_u *)&g_1422c2a40 != 0) {
                            v40 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v40, 176)(v40, 1, &g_1422b1520, 0, 0, 0, 0) /* likely */;
                        } else if ((int32_t)a1->f0xa0_32 >= 1) {
                            v41 = 0;
                            v42 = 0;
                            do {
                                v43 = v41 + a1->f0x98_64;
                                v44 = *(uint32_u *)(v43 + 132);
                                v45 = *(uint32_u *)(v43 + 128);
                                v46 = *(ptr_u *)&g_1424f43b0;
                                v47 = *(uint32_u *)(v43 + 136) + v45;
                                VCALL(v46, 93)(v46, v45, v44, v47, v47, *(uint32_u *)(v43 + 140) + v44, 0x3f800000) /* likely */;
                                v48 = *(ptr_u *)&g_1424f43b0;
                                VCALL(v48, 176)(v48, 1, &g_1422b1520, 0, 0, 0, 0) /* likely */;
                                v49 = v42 + 1;
                                v41 = v41 + 5248;
                                v42 = v49;
                            } while (v42 < (int32_t)a1->f0xa0_32);
                        }
                        v50 = local_e0;
                        if (!v27 && v26 != 0) {
                            sub_140a99410(a1, v21, v50, 1);
                        }
                        sub_140a62420(a1, v21, v50, 0);
                        sub_140a8f2f0(&g_142505eb0, 1);
                        *(uint32_u *)&g_1425069b8 = v37;
                    }
                    local_108 = 0;
                    sub_140a8b760(&g_142505eb0, (uint8_t)((uint32_t)-(int32_t)(v37 != 0) & 4), 0, 1) /* likely */;
                    local_e4 = 1;
                    v10 = 1;
                }
            L_b63:
                v51 = local_e0;
                v52 = sub_140a61de0(a1, v21, v51);
                v53 = local_e8 | (uint32_t)v52;
                local_e8 = v53;
                v2 = v51;
                v9 = v51;
                v3 = v53;
            }
        }
    continue_b23:
        local_c0 = local_c0 & ~local_cc;
        sub_1402d86e0(&local_d0);
        v7 = local_bc;
        v8 = local_dc;
    }
    if ((uint32_t)AK__WriteBytesCount__Bytes() == 0 && v10 != 0) {
        local_b0 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        sub_140a8f450(&g_142505eb0, 0, 0, &local_b0);
    }
    if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
        *(uint32_u *)&g_1425069b8 = a1->f0x140_32;
        *(uint32_u *)&g_1425069bc = 0;
    }
    if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) {
        v54 = sub_1404503d0();
        v55 = *(ptr_u *)&g_1424f43b0;
        VCALL(v55, 150)(v55, v54) /* likely */;
    }
    return v3;
}
