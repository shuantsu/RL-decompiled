/* sub_14105ef50 @ 0x14105ef50
 * 1224 bytes, 53 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105efb0 __chkstk
 *   0x14105f074 sub_140fabcc0
 *   0x14105f18b sub_140fa0810
 *   0x14105f193 sub_140fa1570
 *   0x14105f226 sub_14105fc90
 *   0x14105f23a sub_14105f860
 *   0x14105f2d7 sub_14105f750
 *   0x14105f381 sub_140fa91a0
 * structure: 31 ifs, 0 switches, 8 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14105ef50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105ef50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14105ef50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_3) == 225, "");

struct s_14105ef50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_2) == 44, "");

struct s_14105ef50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_1) == 58, "");

struct s_14105ef50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105ef50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_0) == 8, "");

struct s_14105ef50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14105ef50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_32) == 16, "");

struct s_14105ef50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_33) == 96, "");

struct s_14105ef50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_34) == 76, "");

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

struct s_14105ef50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_35) == 64, "");

struct s_14105ef50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14105ef50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_36) == 16, "");

struct s_14105ef50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ef50_37) == 96, "");

struct s_140fa91a0_1; /* likely: accessed elsewhere (types.h) */

// 0x14105ef50 sub_14105ef50 (1224 bytes)
// likely: that there is no result (heuristic)
void sub_14105ef50(struct s_14105ef50_0 *a1, struct s_14105ef50_1 *a2, struct s_14105ef50_2 *a3, struct s_14105ef50_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint16_t v1;
    uint64_t v2, v3, v5, v6, v9, v12, v14, v17, v22, v25, v28, v31, v32, v33, v34, v37, v40, v42, v45,
        v63, v64, v66, v67, v70, v74;
    void *v4, *v13, *v23, *v24, *v41, *v49, *v50, *v55, *v56, *v57, *v58, *v59, *v60, *v75;
    uint32_t v7, v8, v11, v19, v26, v27, v29, v30, v36, v39, v47, v51, v53, v54, v62, v65, v69, v71, v73;
    int32_t v10, v15, v16, v38, v43, v44;
    bool v18, v46;
    struct s_14105ef50_2 *v20;
    struct s_14105ef50_32 *v21;
    struct s_14105ef50_34 *v35;
    uint8_t v48;
    struct s_14105ef50_35 *v52, *v61;
    struct s_14105ef50_36 *v68;
    struct s_140fa91a0_1 *v72;
    uint8_t local_a8[32];
    uint8_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a2->f0x38_16;
    local_58 = xmm6;
    v2 = (uint64_t)v1 << 4;
    local_84 = v1;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (void *)a4->f0xd0_64;
    local_68 = a2->f0x20_64;
    v5 = a4->f0xd8_32;
    v6 = (uint64_t)local_a8 - (v3 & 0xfffffffffffffff0) + 32;
    local_70 = (uint64_t)v4;
    local_78 = v6;
    if ((uint64_t)v4 == (uint64_t)v4 + (v5 << 3)) {
        return;
    }
    v7 = v1;
    do {
        v8 = a3->f0x28_32;
        v9 = *(uint64_u *)v4;
        if (v8 == 0) {
            v10 = 0;
            v11 = 0;
            v12 = a3->f0x20_64 + ((int64_t)v10 << 3);
        } else {
            v13 = (void *)a3->f0x20_64;
            v14 = v8;
            v15 = 0;
            do {
                v16 = ((uint32_t)v14 >> 1) + v15;
                v12 = (uint64_t)v13 + ((int64_t)v16 << 3);
                v17 = *(uint64_u *)v12;
                if (v17 == v9) {
                    v11 = 1;
                    goto L_b10;
                }
                v18 = v17 >= v9;
                v15 = v18 ? v15 : v16 + 1;
                v19 = (v18 ? (uint32_t)v14 : (uint32_t)(v14 - 1)) >> 1;
                v14 = v19;
            } while (v19 != 0);
            v20 = (struct s_14105ef50_2 *)shadow_2;
            v11 = 0;
            v12 = v20->f0x20_64 + ((int64_t)v15 << 3);
        }
    L_b10:
        local_80 = (v11 != 0 ? v12 : 0) == 0 ? (uint32_t)16 : 48;
        v21 = (struct s_14105ef50_32 *)sub_140fabcc0(v9);
        local_60 = (uint64_t)v21;
        if (v21 == NULL) goto continue_b51;
        v22 = *(uint64_u *)(v21->f0x8_64 + 88);
        v23 = (void *)a2->f0x28_64;
        v24 = v23 + (uint64_t)a2->f0x30_32 * 24;
        if (v23 != v24) {
            while (*(uint64_u *)v23 != v22) {
                v23 = v23 + 24;
                if (v23 == v24) break;
            }
        }
        v25 = v23 == v24 ? 0 : (uint64_t)v23 + 8;
        if (v25 != 0) {
            v26 = *(uint32_u *)(v25 + 8);
            if (v26 != 0) {
                v27 = v7 >= v26 ? v26 : v7;
                if (v27 != 0) {
                    v28 = 0;
                    v29 = 0;
                    do {
                        v28 = v28 + 16;
                        v30 = v29 + 1;
                        *(uint128_u *)(v28 + v6 - 16) = *(uint128_u *)(v28 + *(uint64_u *)v25 - 16);
                        v29 = v30;
                    } while (v29 < v27);
                }
                if (v27 >= v7) goto L_b27;
                v31 = ((uint64_t)v27 << 4) + v6;
                v32 = v7 - v27;
                do {
                    *(uint128_u *)v31 = *(uint128_u *)(*(uint64_u *)v25 + ((uint64_t)(v27 - 1) << 4));
                    v31 = v31 + 16;
                    v32 = v32 - 1;
                } while (v32 != 0);
                goto L_b27;
            }
        }
        if (v7 != 0) {
            v33 = v6 + 8;
            v34 = v7;
            do {
                *(uint64_u *)(v33 - 8) = 0;
                *(uint32_u *)v33 = 0;
                *(uint32_u *)(v33 + 4) = 0x42c80000;
                v33 = v33 + 16;
                v34 = v34 - 1;
            } while (v34 != 0);
        }
    L_b27:
        if (a4->f0xe0_8 == 0) {
            v35 = (struct s_14105ef50_34 *)sub_140fa1570(sub_140fa0810());
        } else {
            v35 = (void *)a4 + 32;
        }
        v36 = v35->f0x48_32;
        v37 = *(uint64_u *)v4;
        if (v36 == 0) {
            v38 = 0;
            v39 = 0;
            v40 = v35->f0x40_64 + ((int64_t)v38 << 3);
        } else {
            v41 = (void *)v35->f0x40_64;
            v42 = v36;
            v43 = 0;
            for (;;) {
                v44 = ((uint32_t)v42 >> 1) + v43;
                v40 = (uint64_t)v41 + ((int64_t)v44 << 3);
                v45 = *(uint64_u *)v40;
                if (v45 == v37) break;
                v46 = v45 >= v37;
                v43 = v46 ? v43 : v44 + 1;
                v47 = (v46 ? (uint32_t)v42 : (uint32_t)(v42 - 1)) >> 1;
                if (v47 == 0) {
                    v39 = 0;
                    v40 = v35->f0x40_64 + ((int64_t)v43 << 3);
                    goto L_b35;
                }
                v42 = v47;
            }
            v39 = 1;
        }
    L_b35:
        local_88 = (v39 != 0 ? v40 : 0) != 0;
        if (v7 != 0) {
            v48 = local_88;
            v49 = (void *)local_68;
            v50 = (void *)(local_78 + 8);
            v51 = 0;
            do {
                sub_14105fc90(a1, v48);
                v52 = (struct s_14105ef50_35 *)a1->f0x0_64;
                v53 = v52->f0x28_32;
                if (v53 >= v52->f0x2c_32) {
                    if ((uint8_t)sub_14105f860((void *)v52 + 32) == 0 || v53 >= v52->f0x2c_32) goto continue_b48;
                }
                v54 = v52->f0x28_32;
                v52->f0x28_32 = v54 + 1;
                v55 = (void *)((uint64_t)v54 * 136 + v52->f0x20_64);
                if (v55 == NULL) goto continue_b48;
                *(uint32_u *)(v55 + 60) = 0x3f800000;
                *(uint64_u *)(v55 + 48) = 0;
                *(uint32_u *)(v55 + 56) = 0;
                v56 = v55 + 76;
                *(uint64_u *)v56 = 0;
                *(uint64_u *)(v55 + 84) = 0;
                v57 = v55 + 108;
                *(uint32_u *)v57 = 0;
                v58 = v55 + 112;
                *(uint64_u *)v58 = 0;
                *(uint32_u *)(v55 + 128) = 0;
                *(uint32_u *)(v55 + 64) = 0x3f800000;
                *(uint64_u *)(v55 + 68) = 0x3f800000;
                v59 = v55 + 92;
                *(uint32_u *)v59 = 0x42c80000;
                *(uint32_u *)(v55 + 96) = 0x3f800000;
                *(uint32_u *)(v55 + 100) = 0x3f800000;
                v60 = v55 + 104;
                *(uint32_u *)v60 = 0xffffffff;
                *(uint64_u *)(v55 + 120) = 0x3f800000;
                v61 = (struct s_14105ef50_35 *)a1->f0x0_64;
                v62 = v61->f0x38_32;
                if (v62 >= v61->f0x3c_32) {
                    if ((uint8_t)sub_14105f750((void *)v61 + 48) == 0) {
                        a1 = (struct s_14105ef50_0 *)shadow_0;
                        v63 = a1->f0x0_64 + 40;
                        *(uint32_u *)v63 = *(uint32_u *)v63 - 1;
                        goto continue_b48;
                    }
                    if (v62 >= v61->f0x3c_32) {
                        a1 = (struct s_14105ef50_0 *)shadow_0;
                        v64 = a1->f0x0_64 + 40;
                        *(uint32_u *)v64 = *(uint32_u *)v64 - 1;
                        goto continue_b48;
                    }
                }
                v65 = v61->f0x38_32;
                v61->f0x38_32 = v65 + 1;
                v66 = v65 + v61->f0x30_64;
                if (v66 == 0) {
                    a1 = (struct s_14105ef50_0 *)shadow_0;
                    v67 = a1->f0x0_64 + 40;
                    *(uint32_u *)v67 = *(uint32_u *)v67 - 1;
                } else {
                    v68 = (struct s_14105ef50_36 *)local_60;
                    *(uint8_t *)v66 = local_80;
                    v69 = *(uint32_u *)(v49 + 48);
                    v70 = *(uint64_u *)(v68->f0x8_64 + 88);
                    *(uint128_u *)v55 = *(uint128_u *)v49;
                    *(uint128_u *)(v55 + 16) = *(uint128_u *)(v49 + 16);
                    *(uint128_u *)(v55 + 32) = *(uint128_u *)(v49 + 32);
                    *(float_u *)v56 = *(float_u *)(v50 - 4) * 100.0f;
                    *(float_u *)(v55 + 72) = *(float_u *)(v50 - 8) * 100.0f;
                    *(uint32_u *)(v55 + 88) = *(uint32_u *)v50;
                    v71 = *(uint32_u *)(v50 + 4);
                    *(uint32_u *)v60 = v69;
                    v72 = (struct s_140fa91a0_1 *)shadow_1;
                    *(uint64_u *)v58 = v70;
                    *(uint32_u *)v59 = v71;
                    *(uint64_u *)(v55 + 80) = 0;
                    *(uint32_u *)v57 = v51;
                    sub_140fa91a0(v68, v72, v55);
                    a1 = (struct s_14105ef50_0 *)shadow_0;
                }
            continue_b48:
                v73 = v51 + 1;
                v49 = v49 + 56;
                v50 = v50 + 16;
                v51 = v73;
            } while (v51 < local_84);
            a4 = (struct s_14105ef50_3 *)shadow_3;
            v4 = (void *)local_70;
            v7 = local_84;
        }
        a2 = (struct s_14105ef50_1 *)shadow_1;
        v6 = local_78;
    continue_b51:
        v74 = a4->f0xd8_32;
        v4 = v4 + 8;
        v75 = (void *)a4->f0xd0_64;
        a3 = (struct s_14105ef50_2 *)shadow_2;
        local_70 = (uint64_t)v4;
    } while ((uint64_t)v4 != (uint64_t)v75 + (v74 << 3));
    return;
}
