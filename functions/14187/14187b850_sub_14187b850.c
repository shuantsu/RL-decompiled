/* sub_14187b850 @ 0x14187b850
 * 1550 bytes, 56 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187b8b9 sub_141863400
 *   0x14187b8ee __chkstk
 *   0x14187b905 sub_1418636f0
 *   0x14187b9b3 sub_141861090
 *   0x14187ba0e sub_14187d850
 *   0x14187bb02 sub_1418f6ec0
 *   0x14187bb14 sub_1418f7410
 *   0x14187bb4c sub_1418611d0
 *   0x14187bb85 sub_141861140
 *   0x14187bb99 sub_141860d10
 *   0x14187bbad sub_141860d10
 *   0x14187bbc1 sub_141860d10
 *   0x14187bbd5 sub_141860d10
 *   0x14187bbe6 sub_141860d10
 *   0x14187bc11 sub_14187cfa0
 *   0x14187bd28 sub_14187cfa0
 *   0x14187bd66 sub_1418611d0
 *   0x14187bd97 sub_141861140
 *   0x14187bdd1 (indirect)
 *   0x14187bdda (indirect)
 *   0x14187be13 sub_141873cf0
 *   0x14187be2c __security_check_cookie
 * structure: 29 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14187b850(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14187b850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14187b850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_0) == 125, "");

struct s_14187b850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_32) == 420, "");

struct s_14187b850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_33) == 420, "");

struct s_14187b850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[6];
    uint16_t f0x1a2_16;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64; /* struct s_14187b850_35 * */
    uint8_t _pad_0x1e0[12];
    uint16_t f0x1ec_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_34) == 494, "");

struct s_14187b850_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_35) == 128, "");

struct s_14187b850_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_36) == 824, "");

struct s_14187b850_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_37) == 420, "");

struct s_14187b850_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_38) == 33, "");

struct s_14187b850_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_39) == 33, "");

struct s_14187b850_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_40) == 8, "");

struct s_14187b850_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_41) == 824, "");

struct s_14187b850_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_42) == 8, "");

struct s_14187b850_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_43) == 232, "");

struct s_14187b850_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b850_44) == 232, "");

// 0x14187b850 sub_14187b850 (1550 bytes)
// likely: the result (heuristic)
uint64_t sub_14187b850(struct s_14187b850_0 *a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v2, v8, v15, v17, v20, v34, v35, v39, v45, v46, v47, v63, v65;
    uint64_t v3, v4, v6, v7, v9, v10, v16, v18, v19, v23, v26, v30, v31, v32, v36, v37, v40, v41, v42,
        v49, v52, v54, v58, v64, v71;
    bool v5;
    void *v11, *v13, *v33, *v38, *v50, *v51, *v66, *v67, *v68;
    struct s_14187b850_32 *v12;
    struct s_14187b850_33 *v14;
    struct s_14187b850_42 *v21;
    uint16_t v22, v25, v27, v29, v48, v55, v57;
    struct s_14187b850_41 *v24, *v28;
    struct s_14187b850_34 *v43;
    struct s_14187b850_35 *v44;
    struct s_14187b850_36 *v53, *v56;
    struct s_14187b850_38 *v59;
    struct s_14187b850_39 *v60;
    uint8_t v61;
    struct s_14187b850_40 *v62;
    struct s_14187b850_43 *v69;
    struct s_14187b850_44 *v70;
    uint8_t local_138[48];
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[12];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_58;
    uint8_t local_50[16];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    v1 = a1->f0x70_32;
    if (v1 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_108;
    }
    v2 = a1->f0x50_32;
    v3 = v2 >> 6;
    if (((uint8_t)(v2 >> 6) & 1) == 0 || (a1->f0x7c_8 & 4) != 0) {
        return v3;
    }
    v3 = sub_141863400(v1);
    v4 = (uint32_t)v3;
    v5 = (uint32_t)v3 == 0;
    if (v5) {
        return v3;
    }
    v6 = v4 << 2;
    *(uint64_u *)local_f0 = v4;
    v7 = v6 + 15;
    if (v7 <= v6) {
        v7 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = a1->f0x70_32;
    v9 = (uint64_t)local_138 - (v7 & 0xfffffffffffffff0);
    v10 = v9 + 48;
    local_a8 = v10;
    sub_1418636f0(v8, v10) /* likely */;
    v11 = (void *)a1->f0x38_64;
    if (v11 != NULL) {
        v12 = v11 - 8;
    } else {
        v12 = NULL;
    }
    v13 = (void *)a1->f0x40_64;
    local_100 = (uint64_t)v12;
    if (v13 == NULL) {
        local_f8 = 0;
        v14 = NULL;
    } else {
        v14 = v13 - 8;
        local_f8 = (uint64_t)v14;
    }
    v15 = a1->f0x50_32;
    if (((uint8_t)v15 & 3) == 0) {
        if (((uint8_t)(v15 >> 2) & 1) == 0) {
            if (((uint8_t)(v15 >> 4) & 1) == 0 || v5) {
                v16 = v4;
            } else {
                *(uint64_u *)&local_f0[4] = 0;
                v17 = *(uint32_u *)&local_f0[8];
                v18 = v10;
                v19 = v4;
                do {
                    v20 = *(uint32_u *)v18;
                    v21 = (struct s_14187b850_42 *)sub_1418611d0(local_50, v20, 2);
                    local_a0 = v17;
                    *(uint64_u *)local_d8 = v21->f0x0_64;
                    *(uint32_u *)local_f0 = *(uint32_u *)local_d8;
                    local_a8 = *(uint64_u *)local_f0;
                    sub_141861140(v20, 2, &local_a8);
                    v18 = v18 + 4;
                    v19 = v19 - 1;
                } while (v19 != 0);
                v16 = v4;
                v4 = (uint32_t)v4;
            }
        } else {
            v22 = v12->f0x1a2_16;
            v23 = v11 == NULL ? 384 : (uint64_t)v11 + 376;
            v24 = *(ptr_u *)v23;
            if (v22 < (uint32_t)((v24->f0x330_64 - v24->f0x328_64) >> 3)) {
                v25 = v22;
            } else {
                v25 = 0;
            }
            v26 = *(uint64_u *)(v24->f0x328_64 + ((uint64_t)v25 << 3));
            v27 = v14->f0x1a2_16;
            local_c8 = v26 == 0 ? 0 : v26 + 8;
            v28 = *(ptr_u *)v23;
            if (v27 < (uint32_t)((v28->f0x330_64 - v28->f0x328_64) >> 3)) {
                v29 = v27;
            } else {
                v29 = 0;
            }
            v30 = *(uint64_u *)(v28->f0x328_64 + ((uint64_t)v29 << 3));
            local_c0 = v30 == 0 ? 0 : v30 + 8;
            if (v5) {
                v16 = v4;
            } else {
                v31 = v10;
                v32 = v4;
                do {
                    v33 = (void *)a1->f0x38_64;
                    v34 = *(uint32_u *)v31;
                    *(ptr_u *)(v9 + 32) = &local_c8;
                    sub_14187cfa0(a1, *(uint64_u *)(v33 == NULL ? 384 : (uint64_t)v33 + 376), v34, &local_100, &local_c8);
                    v31 = v31 + 4;
                    v32 = v32 - 1;
                } while (v32 != 0);
                v16 = v4;
                v4 = (uint32_t)v4;
            }
        }
    } else {
        v35 = (v15 >> 1) & 1;
        if (v5) {
            v16 = v4;
        } else {
            v36 = (uint64_t)v35 << 3;
            local_90 = v4;
            v37 = (uint64_t)&local_f8 - v36;
            local_68 = v37;
            local_e0 = (uint64_t)&local_c0 - v36;
            v38 = (void *)local_e0;
            local_98 = v10;
            do {
                v39 = *(uint32_u *)v10;
                if (v35 == 0) {
                    v40 = 14;
                } else {
                    v40 = 15;
                }
                v41 = sub_141861090(v39, v40);
                v42 = (uint64_t)&local_108 + v36;
                v43 = *(ptr_u *)(v42 + 8);
                if (v43->f0x198_32 != 6) {
                    v44 = (struct s_14187b850_35 *)v43->f0x1d8_64;
                    v45 = (uint32_t)v41 >> 1;
                    v46 = v44->f0x14_32;
                    v47 = v45 % v46;
                    if (v45 / v46 >= v44->f0x10_32 - 1) {
                        v48 = v43->f0x1a2_16;
                    } else if (v47 >= v46 - 1) {
                        v48 = v43->f0x1a2_16;
                    } else {
                        v49 = sub_14187d850(v44, (uint32_t)v41);
                        v48 = (uint16_t)v49 | v43->f0x1ec_16;
                    }
                } else {
                    v50 = *(ptr_u *)(v43->f0x1d8_64 + 120);
                    if (v50 == NULL) {
                        v48 = v43->f0x1a2_16;
                    } else {
                        v48 = *(uint16_u *)(v50 + ((uint64_t)(uint32_t)v41 << 1));
                    }
                }
                v51 = (void *)a1->f0x38_64;
                v52 = v51 == NULL ? 384 : (uint64_t)v51 + 376;
                v53 = *(ptr_u *)v52;
                v54 = *(uint64_u *)(v53->f0x328_64 + ((uint64_t)(v48 < (uint32_t)((v53->f0x330_64 - v53->f0x328_64) >> 3) ? v48 : 0) << 3));
                *(uint64_u *)(v42 + 64) = v54 == 0 ? 0 : v54 + 8;
                v55 = *(uint16_u *)(*(uint64_u *)v37 + 418);
                v56 = *(ptr_u *)v52;
                if (v55 < (uint32_t)((v56->f0x330_64 - v56->f0x328_64) >> 3)) {
                    v57 = v55;
                } else {
                    v57 = 0;
                }
                v58 = *(uint64_u *)(v56->f0x328_64 + ((uint64_t)v57 << 3));
                *(uint64_u *)v38 = v58 == 0 ? 0 : v58 + 8;
                v59 = (struct s_14187b850_38 *)local_c8;
                if ((v59->f0x20_8 & 1) == 0) {
                    v60 = (struct s_14187b850_39 *)local_c0;
                    if ((v60->f0x20_8 & 1) == 0) {
                        sub_1418f6ec0(v59, v60, &local_e0);
                        sub_1418f7410(v59, v60, &local_88);
                        v61 = local_6c;
                        if ((v61 & 0x10) != 0) {
                            local_80 = 0;
                            local_88 = 0;
                        }
                        if ((v61 & 0x20) != 0) {
                            v62 = (struct s_14187b850_40 *)sub_1418611d0(local_50, v39, 2);
                            local_58 = 0;
                            v63 = local_58;
                            *(uint64_u *)local_b8 = v62->f0x0_64;
                            *(uint64_u *)local_d8 = *(uint32_u *)local_b8;
                            local_d0 = v63;
                            sub_141861140(v39, 2, local_d8);
                        }
                        sub_141860d10(v39, 7);
                        sub_141860d10(v39, 8);
                        sub_141860d10(v39, 9);
                        sub_141860d10(v39, 10);
                        sub_141860d10(v39, 11);
                        goto continue_b33;
                    }
                }
                *(ptr_u *)(v9 + 32) = &local_c8;
                sub_14187cfa0(a1, *(uint64_u *)v52, v39, &local_100, &local_c8);
            continue_b33:
                v37 = local_68;
                v10 = local_98 + 4;
                v64 = local_90;
                local_90 = v64 - 1;
                local_98 = v10;
            } while (v64 != 1);
            v16 = *(uint64_u *)local_f0;
            v10 = local_a8;
            v4 = (uint32_t)v16;
        }
    }
    v65 = a1->f0x50_32;
    if (((uint8_t)(v65 >> 11) & 1) == 0) {
        return v65 >> 11;
    }
    v66 = (void *)a1->f0x38_64;
    v67 = *(ptr_u *)(v66 == NULL ? 384 : (uint64_t)v66 + 376);
    v68 = (void *)VCALL(v67, 1)(v67) /* likely */;
    v3 = VCALL(v68, 100)(v68) /* likely */;
    if (v3 != 0 && (uint32_t)v4 != 0) {
        do {
            v69 = (struct s_14187b850_43 *)local_f8;
            v70 = (struct s_14187b850_44 *)local_100;
            local_108 = *(uint32_u *)v10;
            v71 = sub_141873cf0(&local_108, v3, v70->f0xe0_64, v69->f0xe0_64) /* likely */;
            v10 = v10 + 4;
            v16 = v16 - 1;
        } while (v16 != 0);
        v3 = v71;
    }
    return v3;
}
