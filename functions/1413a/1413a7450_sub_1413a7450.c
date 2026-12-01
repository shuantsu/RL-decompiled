/* sub_1413a7450 @ 0x1413a7450
 * 1143 bytes, 84 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a7491 (indirect)
 *   0x1413a75b2 sub_14136a650
 *   0x1413a76f4 sub_1413a7310
 *   0x1413a7733 sub_1413a7310
 *   0x1413a774e sub_141366e50
 *   0x1413a7817 sub_141366e50
 *   0x1413a789f sub_1413683c0
 * structure: 41 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a7450(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a6fe0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413a7450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413a7450_37 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413a7450_32 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1413a7450_34 * */
    uint64_t f0x58_64; /* struct s_1413a7450_34 * */
    uint64_t f0x60_64; /* struct s_1413a7450_34 * */
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7450_0) == 105, "");

struct s_1413a7450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7450_32) == 16, "");

struct s_1413a7450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7450_33) == 68, "");

struct s_1413a7450_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7450_34 * */
    uint64_t f0x8_64; /* struct s_1413a7450_34 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64; /* struct s_1413a7450_35 * */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7450_34) == 80, "");

struct s_1413a7450_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7450_35) == 72, "");

struct s_1413a7450_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[148];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7450_36) == 225, "");

struct s_1413a7450_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413a7450_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7450_37) == 16, "");

// 0x1413a7450 sub_1413a7450 (1143 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a7450(struct s_1413a7450_0 *a1)
{
    void *v1, *v3, *v15;
    struct s_1413a7450_33 *v2;
    uint32_t v4, v8, v11, v12, v17, v18, v20, v21, v23, v24, v25, v26, v28, v29, v31, v32, v43;
    struct s_1413a7450_34 *v5, *v14, *v33, *v34, *v35, *v39, *v40, *v41, *v42, *v44, *v45, *v46, *v50;
    uint64_t v6, v7, v9, v10, v27, v30, v36, v37, v47, v48;
    uint8_t v13;
    struct s_1413a7450_36 *v16, *v19;
    int32_t v22;
    struct s_1413a7450_37 *v38, *v49;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)(a1->f0x18_64 + 8);
    shadow_3 = 0;
    shadow_2 = 0;
    local_68 = 0;
    shadow_0 = 0;
    v2 = (struct s_1413a7450_33 *)VCALL(v1, 2)(v1) /* likely */;
    v3 = (void *)a1->f0x38_64;
    v4 = v2->f0x34_32;
    shadow_1 = v4;
    if (v3 == NULL) {
        local_78 = 0;
    } else {
        local_78 = *(uint32_u *)v3;
    }
    v5 = (struct s_1413a7450_34 *)a1->f0x60_64;
    v6 = a1->f0x40_64;
    local_50 = v6;
    v7 = ((uint64_t)v5->f0x4c_32 << 4) + *(uint64_u *)(v5->f0x40_64 + 64);
    v8 = v5->f0x48_32;
    local_60 = v7;
    local_74 = v8;
    if (v8 == 0) {
        v9 = 0;
        v10 = 0;
        v11 = v4;
        v12 = 1;
        v13 = 0;
        v14 = (struct s_1413a7450_34 *)(uint64_t)v8;
    } else {
        v15 = (void *)(v7 + 8);
        local_58 = (uint64_t)v15;
        v16 = NULL;
        v10 = 0;
        v11 = v4;
        v9 = 0;
        v12 = 1;
        v17 = 0;
        v18 = 0;
        v14 = (struct s_1413a7450_34 *)(uint64_t)v8;
        for (;;) {
            v19 = *(ptr_u *)v15;
            if (v19 == v16) {
                if (v6 == 0) {
                    v10 = (uint32_t)v10 + 1;
                } else {
                    v20 = v2->f0x30_32;
                    if ((uint32_t)v10 == v20) {
                        v14 = (struct s_1413a7450_34 *)(uint64_t)v20;
                        v13 = 0;
                        break;
                    }
                    v21 = (uint32_t)v10 + 1;
                    if (v21 >= v20) {
                        v9 = (uint32_t)v9 + 1;
                        v10 = v21;
                        v14 = (struct s_1413a7450_34 *)(uint64_t)v20;
                        v13 = 0;
                        break;
                    }
                    v10 = v21;
                    v14 = (struct s_1413a7450_34 *)(uint64_t)v20;
                }
            } else {
                if (v6 != 0 && (uint32_t)v10 >= v11) {
                    v13 = 0;
                    break;
                }
                v10 = 1;
            }
            if (v19->f0x48_32 == 0) {
                sub_14136a650(a1->f0x18_64, &local_70, v19, a1->f0x28_64, a1->f0x30_64, v3, 0);
                v22 = local_70;
                if (v22 >= 2) {
                    if (v22 == 3) {
                        v15 = (void *)local_58;
                        v6 = local_50;
                        v11 = shadow_1;
                        v16 = (struct s_1413a7450_36 *)local_68;
                        v14 = (struct s_1413a7450_34 *)(uint64_t)(uint32_t)v22;
                        goto L_b31;
                    }
                    if (v22 == 5) {
                        shadow_0 = 1;
                        v12 = 4;
                        v15 = (void *)local_58;
                        v6 = local_50;
                        v11 = shadow_1;
                        v16 = (struct s_1413a7450_36 *)local_68;
                        v14 = (struct s_1413a7450_34 *)(uint64_t)(uint32_t)v22;
                        goto L_b31;
                    }
                    if (v22 == 7) {
                        v15 = (void *)local_58;
                        v6 = local_50;
                        v11 = shadow_1;
                        v16 = (struct s_1413a7450_36 *)local_68;
                        v14 = (struct s_1413a7450_34 *)(uint64_t)(uint32_t)v22;
                        goto L_b31;
                    }
                    v12 = 4;
                }
                v15 = (void *)local_58;
                v6 = local_50;
                v11 = shadow_1;
                v16 = (struct s_1413a7450_36 *)local_68;
                v14 = (struct s_1413a7450_34 *)(uint64_t)(uint32_t)v22;
            }
        L_b31:
            if (v19->f0xe0_8 == 0 && v12 != 4) {
                v3 = (void *)a1->f0x38_64;
                if (v3 != NULL) {
                    v23 = v17 + v19->f0x48_32;
                    if (v23 <= v2->f0x40_32) {
                        v24 = v19->f0x44_32 * local_78;
                        v25 = v18 + v24;
                        if (v25 > v2->f0x3c_32) {
                            v18 = v25;
                        } else {
                            if ((uint32_t)v9 < v2->f0x30_32) goto continue_1413a762f;
                            v18 = v25;
                        }
                    }
                    v10 = v19 != v16 ? (uint32_t)v10 : (uint32_t)(v10 - 1);
                    v14 = (struct s_1413a7450_34 *)v10;
                    v13 = 0;
                    break;
                }
            }
            v9 = (uint32_t)v9 + 1;
            v11 = 1;
            v13 = 1;
            v7 = local_60;
            goto L_b15;
        continue_1413a762f:
            v15 = v15 + 16;
            shadow_2 = v23;
            v26 = (uint32_t)v9 + 1;
            shadow_3 = v25;
            local_68 = (uint64_t)v19;
            local_58 = (uint64_t)v15;
            if (v26 >= local_74) {
                v9 = v26;
                v14 = (struct s_1413a7450_34 *)(uint64_t)v24;
                v13 = 0;
                break;
            }
            v16 = v19;
            v9 = v26;
            v17 = v23;
            v18 = v25;
            v14 = (struct s_1413a7450_34 *)(uint64_t)v24;
        }
        v7 = local_60;
    }
L_b15:
    v27 = *(uint64_u *)(v7 + ((uint64_t)(uint32_t)(v9 - 1) << 4) + 8);
    v28 = v9;
    if (v6 == 0) {
        v10 = (uint32_t)v10 > 1 ? 0 : (uint32_t)v10;
    } else {
        v14 = (struct s_1413a7450_34 *)a1->f0x60_64;
        v29 = v14->f0x48_32;
        if ((uint32_t)v9 < v29) {
            for (;;) {
                v30 = v28;
                v14 = (struct s_1413a7450_34 *)(v30 << 1);
                if (*(uint64_u *)(v7 + (v30 << 4) + 8) != v27) break;
                if ((uint32_t)v10 >= v2->f0x30_32) break;
                v10 = (uint32_t)v10 + 1;
                v31 = v28 + 1;
                if (v31 >= v29) {
                    v28 = v31;
                    break;
                }
                v28 = v31;
            }
        }
    }
    if ((uint32_t)v10 >= v11 || (v28 == (uint32_t)v10 && (uint32_t)v10 != 1)) {
        v9 = v28;
    } else {
        v10 = 0;
    }
    v32 = (uint32_t)v9 - (uint32_t)v10;
    if ((uint32_t)v9 != (uint32_t)v10) {
        v33 = (struct s_1413a7450_34 *)a1->f0x60_64;
        if ((uint32_t)v9 != v33->f0x48_32 || (uint32_t)v10 != 0) {
            v34 = (struct s_1413a7450_34 *)sub_141366e50(v33->f0x40_64, 1, v33->f0x4c_32, v32);
            v35 = (struct s_1413a7450_34 *)a1->f0x60_64;
            v34->f0x8_64 = *(uint64_u *)v35->f0x8_64;
            v34->f0x0_64 = v35->f0x0_64;
            *(ptr_u *)(v35->f0x0_64 + 8) = v34;
            v35->f0x0_64 = (uint64_t)v34;
            v36 = a1->f0x60_64 + 76;
            *(uint32_u *)v36 = *(uint32_u *)v36 + v32;
            v37 = a1->f0x60_64 + 72;
            *(uint32_u *)v37 = *(uint32_u *)v37 - v32;
            v38 = (struct s_1413a7450_37 *)a1->f0x8_64;
            if (a1->f0x0_64 == v38->f0x0_64) {
                if (v38->f0x8_64 == a1->f0x60_64) {
                    v38->f0x8_64 = (uint64_t)v34;
                }
            }
            if (a1->f0x50_64 == a1->f0x60_64) {
                a1->f0x50_64 = (uint64_t)v34;
            }
        } else {
            v33->f0x28_32 = 1;
            v39 = (struct s_1413a7450_34 *)a1->f0x60_64;
            if (a1->f0x58_64 != (uint64_t)v39) {
                v40 = (struct s_1413a7450_34 *)v39->f0x0_64;
                sub_1413a7310(a1, v40, v39, v40, v39, &shadow_3, &shadow_2);
            }
            v41 = (struct s_1413a7450_34 *)a1->f0x60_64;
            v42 = (struct s_1413a7450_34 *)v41->f0x8_64;
            if ((uint64_t)v42 != a1->f0x20_64 + 40) {
                sub_1413a7310(a1, v41, v42, v42, v41, &shadow_3, &shadow_2);
            }
            v34 = (struct s_1413a7450_34 *)a1->f0x60_64;
        }
        if (v34->f0x48_32 != 1) {
            v34->f0x30_64 = a1->f0x38_64;
            v14 = (struct s_1413a7450_34 *)a1->f0x60_64;
            a1->f0x58_64 = (uint64_t)v14;
        } else {
            v34->f0x28_32 = 0;
            v34->f0x30_64 = a1->f0x30_64;
            v14 = (struct s_1413a7450_34 *)a1->f0x60_64;
            a1->f0x58_64 = (uint64_t)v14;
        }
    }
    if ((uint32_t)v10 != 0) {
        if ((uint32_t)v10 < 2 || v12 == 4) {
            v43 = shadow_0 == 0 ? 0 : v12;
        } else {
            v43 = 2;
        }
        v44 = (struct s_1413a7450_34 *)a1->f0x60_64;
        v45 = (struct s_1413a7450_34 *)sub_141366e50(v44->f0x40_64, v43, v44->f0x4c_32, (uint32_t)v10);
        v45->f0x38_8 = v13;
        if (v43 != 2) {
            if ((v43 & 0xfffffffb) == 0) {
                v45->f0x30_64 = a1->f0x30_64;
            }
        } else {
            v45->f0x30_64 = a1->f0x40_64;
        }
        v46 = (struct s_1413a7450_34 *)a1->f0x60_64;
        v45->f0x8_64 = *(uint64_u *)v46->f0x8_64;
        v45->f0x0_64 = v46->f0x0_64;
        *(ptr_u *)(v46->f0x0_64 + 8) = v45;
        v46->f0x0_64 = (uint64_t)v45;
        v47 = a1->f0x60_64 + 76;
        *(uint32_u *)v47 = *(uint32_u *)v47 + (uint32_t)v10;
        v48 = a1->f0x60_64 + 72;
        *(uint32_u *)v48 = *(uint32_u *)v48 - (uint32_t)v10;
        v49 = (struct s_1413a7450_37 *)a1->f0x8_64;
        v14 = (struct s_1413a7450_34 *)v49->f0x0_64;
        if (a1->f0x0_64 == (uint64_t)v14) {
            v14 = (struct s_1413a7450_34 *)a1->f0x60_64;
            if (v49->f0x8_64 == (uint64_t)v14) {
                v49->f0x8_64 = (uint64_t)v45;
            }
        }
        v50 = (struct s_1413a7450_34 *)a1->f0x60_64;
        if (a1->f0x50_64 == (uint64_t)v50) {
            a1->f0x50_64 = (uint64_t)v45;
        }
        if (v50->f0x48_32 == 0) {
            v14 = (struct s_1413a7450_34 *)sub_1413683c0(v50);
            a1->f0x60_64 = (uint64_t)v45;
        }
        a1->f0x58_64 = (uint64_t)v45;
    }
    if ((uint32_t)v9 >= local_74) {
        a1->f0x68_8 = 0;
    }
    return (uint64_t)v14;
}
