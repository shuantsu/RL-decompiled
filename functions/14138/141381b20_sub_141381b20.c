/* sub_141381b20 @ 0x141381b20
 * 1303 bytes, 109 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141381bcf sub_14135f720
 *   0x141381bea sub_14135f720
 *   0x141381bfa sub_14135f720
 *   0x141381c58 sub_14135f720
 *   0x141381c73 sub_14135f720
 *   0x141381c83 sub_14135f720
 *   0x141381cd4 sub_14135f720
 *   0x141381cef sub_14135f720
 *   0x141381cff sub_14135f720
 *   0x141381d4a sub_14135f720
 *   0x141381d65 sub_14135f720
 *   0x141381d75 sub_14135f720
 *   0x141381e03 sub_14135f720
 *   0x141381e23 sub_14135f720
 *   0x141381e43 sub_14135f720
 *   0x141381e83 sub_14135f720
 *   0x141381e9e sub_14135f720
 *   0x141381eae sub_14135f720
 *   0x141381f64 sub_14135f720
 *   0x141381f80 sub_14135f720
 *   0x141381f90 sub_14135f720
 *   0x141382024 __security_check_cookie
 * structure: 57 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141381b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138dc60_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141381b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_32) == 12, "");

struct s_141381b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_33) == 12, "");

struct s_141381b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_34) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141381b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[176];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_35) == 190, "");

struct s_141381b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_36) == 190, "");

struct s_141381b20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_37) == 12, "");

struct s_141381b20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_38) == 12, "");

struct s_141381b20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[176];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_39) == 190, "");

struct s_141381b20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_40) == 190, "");

struct s_141381b20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_41) == 12, "");

struct s_141381b20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_42) == 12, "");

struct s_141381b20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[176];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_43) == 190, "");

struct s_141381b20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_44) == 190, "");

struct s_141381b20_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_45) == 12, "");

struct s_141381b20_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_46) == 12, "");

struct s_141381b20_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_47) == 190, "");

struct s_141381b20_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_48) == 190, "");

struct s_141381b20_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_49) == 190, "");

struct s_141381b20_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_50) == 12, "");

struct s_141381b20_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_51) == 12, "");

struct s_141381b20_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_52) == 12, "");

struct s_141381b20_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_53) == 12, "");

struct s_141381b20_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_54) == 12, "");

struct s_141381b20_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_55) == 12, "");

struct s_141381b20_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_56) == 16, "");

struct s_141381b20_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141381b20_60 * */
    uint64_t f0x8_64; /* struct s_141381b20_60 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_57) == 16, "");

struct s_141381b20_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_58) == 190, "");

struct s_141381b20_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_59) == 190, "");

struct s_141381b20_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_60) == 12, "");

struct s_141381b20_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_61) == 190, "");

struct s_141381b20_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381b20_62) == 190, "");

// 0x141381b20 sub_141381b20 (1303 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141381b20(void *a1, int64_t a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v13, v25, v26, v29, v39, v46, v59;
    int64_t v2, v3, v4, v12, v24, v67;
    struct s_141381b20_57 *v5;
    struct s_141381b20_60 *v6, *v7, *v8, *v9, *v11;
    bool v10, v21, v33, v43, v53, v65, v75;
    void *v14, *v15, *v16, *v23, *v27, *v35, *v36, *v37, *v45, *v47, *v49, *v55, *v57, *v58, *v61, *v68,
        *v69, *v70;
    struct s_141381b20_32 *v17;
    struct s_141381b20_33 *v18;
    struct s_141381b20_34 *v19;
    struct s_14135f720_0 *v20;
    struct s_14135f720_0 *v22;
    struct s_141381b20_35 *v28;
    struct s_141381b20_37 *v30;
    struct s_141381b20_38 *v31;
    struct s_14135f720_0 *v32;
    struct s_14135f720_0 *v34;
    struct s_141381b20_39 *v38;
    struct s_141381b20_41 *v40;
    struct s_141381b20_42 *v41;
    struct s_14135f720_0 *v42;
    struct s_14135f720_0 *v44;
    struct s_141381b20_43 *v48;
    struct s_141381b20_45 *v50;
    struct s_141381b20_46 *v51;
    struct s_14135f720_0 *v52;
    struct s_14135f720_0 *v54;
    int16_t v56;
    struct s_141381b20_50 *v60;
    struct s_141381b20_51 *v62;
    struct s_141381b20_52 *v63;
    struct s_14135f720_0 *v64;
    struct s_14135f720_0 *v66;
    struct s_141381b20_53 *v71;
    struct s_141381b20_54 *v72;
    struct s_141381b20_55 *v73;
    struct s_14135f720_0 *v74;
    struct s_14135f720_0 *v76;
    struct s_141381b20_56 *v77;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[640];

    local_2d0 = a3;
    local_2e8 = a2;
    local_2e0 = (uint64_t)a1;
    if ((uint64_t)(a3 - a2) < 2) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    for (;;) {
        local_2d8 = v1;
        v2 = a3 - a2;
        if (v2 < 10) {
            v3 = a2 + 1;
            v4 = a2;
            while (v3 < a3) {
                v5 = (struct s_141381b20_57 *)(*(uint64_u *)a1 + (v4 << 3));
                if (*(int16_u *)(v5->f0x8_64 + 188) >= *(int16_u *)(v5->f0x0_64 + 188)) goto continue_b104;
                do {
                    v6 = (struct s_141381b20_60 *)v5->f0x8_64;
                    if (v6 != NULL) {
                        v6->f0x8_32 = v6->f0x8_32 + 1;
                    }
                    v7 = (struct s_141381b20_60 *)v5->f0x0_64;
                    v8 = (struct s_141381b20_60 *)v5->f0x8_64;
                    if (v7 != NULL) {
                        v7->f0x8_32 = v7->f0x8_32 + 1;
                    }
                    v9 = (struct s_141381b20_60 *)v5->f0x8_64;
                    if (v9 != NULL) {
                        sub_14135f720(v9);
                    }
                    v5->f0x8_64 = v5->f0x0_64;
                    v10 = v8 == NULL;
                    if (!v10) {
                        v8->f0x8_32 = v8->f0x8_32 + 1;
                    }
                    v11 = (struct s_141381b20_60 *)v5->f0x0_64;
                    if (v11 != NULL) {
                        sub_14135f720(v11);
                    }
                    v5->f0x0_64 = (uint64_t)v8;
                    if (!v10) {
                        sub_14135f720(v8);
                    }
                    if (v4 == a2) break;
                    v4 = v4 - 1;
                    v5 = (struct s_141381b20_57 *)(*(uint64_u *)a1 + (v4 << 3));
                } while (*(int16_u *)(v5->f0x8_64 + 188) < *(int16_u *)(v5->f0x0_64 + 188));
            continue_b104:
                v12 = v3 + 1;
                v4 = v3;
                v3 = v12;
            }
            if (v1 <= (uint64_t)local_2c8) break;
            v13 = v1 - 16;
            a2 = *(uint64_u *)v13;
            local_2e8 = a2;
            a3 = *(uint64_u *)(v1 - 8);
            local_2d0 = a3;
            v1 = v13;
        } else {
            v14 = *(ptr_u *)a1;
            v15 = v14 + (a2 << 3);
            v16 = v14 + ((((v2 - (v2 >> 63)) >> 1) + a2) << 3);
            v17 = *(ptr_u *)v15;
            if (v17 != NULL) {
                v17->f0x8_32 = v17->f0x8_32 + 1;
            }
            v18 = *(ptr_u *)v16;
            v19 = *(ptr_u *)v15;
            if (v18 != NULL) {
                v18->f0x8_32 = v18->f0x8_32 + 1;
            }
            v20 = *(ptr_u *)v15;
            if (v20 != NULL) {
                sub_14135f720(v20);
            }
            *(uint64_u *)v15 = *(uint64_u *)v16;
            v21 = v19 == NULL;
            if (!v21) {
                v19->f0x8_32 = v19->f0x8_32 + 1;
            }
            v22 = *(ptr_u *)v16;
            if (v22 != NULL) {
                sub_14135f720(v22);
            }
            *(ptr_u *)v16 = v19;
            if (!v21) {
                sub_14135f720(v19);
            }
            v23 = *(ptr_u *)a1;
            a2 = a2 + 1;
            v24 = a3 - 1;
            v25 = a2 << 3;
            v26 = v24 << 3;
            v27 = v23 + v26;
            v28 = *(ptr_u *)v27;
            v29 = v25 + (uint64_t)v23;
            if ((int16_t)v28->f0xbc_16 < *(int16_u *)(*(uint64_u *)v29 + 188)) {
                if (v28 != NULL) {
                    v28->f0x8_32 = v28->f0x8_32 + 1;
                }
                v30 = *(ptr_u *)v29;
                v31 = *(ptr_u *)v27;
                if (v30 != NULL) {
                    v30->f0x8_32 = v30->f0x8_32 + 1;
                }
                v32 = *(ptr_u *)v27;
                if (v32 != NULL) {
                    sub_14135f720(v32);
                }
                *(uint64_u *)v27 = *(uint64_u *)v29;
                v33 = v31 == NULL;
                if (!v33) {
                    v31->f0x8_32 = v31->f0x8_32 + 1;
                }
                v34 = *(ptr_u *)v29;
                if (v34 != NULL) {
                    sub_14135f720(v34);
                }
                *(ptr_u *)v29 = v31;
                if (!v33) {
                    sub_14135f720(v31);
                }
            }
            v35 = (void *)local_2e0;
            v36 = *(ptr_u *)v35;
            v37 = v36 + (local_2e8 << 3);
            v38 = *(ptr_u *)v37;
            v39 = v25 + (uint64_t)v36;
            if ((int16_t)v38->f0xbc_16 < *(int16_u *)(*(uint64_u *)v39 + 188)) {
                if (v38 != NULL) {
                    v38->f0x8_32 = v38->f0x8_32 + 1;
                }
                v40 = *(ptr_u *)v39;
                v41 = *(ptr_u *)v37;
                if (v40 != NULL) {
                    v40->f0x8_32 = v40->f0x8_32 + 1;
                }
                v42 = *(ptr_u *)v37;
                if (v42 != NULL) {
                    sub_14135f720(v42);
                }
                *(uint64_u *)v37 = *(uint64_u *)v39;
                v43 = v41 == NULL;
                if (!v43) {
                    v41->f0x8_32 = v41->f0x8_32 + 1;
                }
                v44 = *(ptr_u *)v39;
                if (v44 != NULL) {
                    sub_14135f720(v44);
                }
                *(ptr_u *)v39 = v41;
                if (!v43) {
                    sub_14135f720(v41);
                }
            }
            v45 = *(ptr_u *)v35;
            v46 = local_2e8;
            v47 = v45 + v26;
            v48 = *(ptr_u *)v47;
            v49 = v45 + (v46 << 3);
            if ((int16_t)v48->f0xbc_16 < *(int16_u *)(*(uint64_u *)v49 + 188)) {
                if (v48 != NULL) {
                    v48->f0x8_32 = v48->f0x8_32 + 1;
                }
                v50 = *(ptr_u *)v49;
                v51 = *(ptr_u *)v47;
                if (v50 != NULL) {
                    v50->f0x8_32 = v50->f0x8_32 + 1;
                }
                v52 = *(ptr_u *)v47;
                if (v52 != NULL) {
                    sub_14135f720(v52);
                }
                *(uint64_u *)v47 = *(uint64_u *)v49;
                v53 = v51 == NULL;
                if (!v53) {
                    v51->f0x8_32 = v51->f0x8_32 + 1;
                }
                v54 = *(ptr_u *)v49;
                if (v54 != NULL) {
                    sub_14135f720(v54);
                }
                *(ptr_u *)v49 = v51;
                if (v53) {
                    v46 = local_2e8;
                } else {
                    sub_14135f720(v51);
                    v46 = local_2e8;
                }
            }
            for (;;) {
                v55 = *(ptr_u *)v35;
                v56 = *(uint16_u *)(*(uint64_u *)(v55 + (v46 << 3)) + 188);
                v57 = v55 + v25;
                do {
                    v57 = v57 + 8;
                    a2 = a2 + 1;
                } while (*(int16_u *)(*(uint64_u *)v57 + 188) < v56);
                v58 = v55 + v26;
                do {
                    v58 = v58 - 8;
                    v24 = v24 - 1;
                } while (v56 < *(int16_u *)(*(uint64_u *)v58 + 188));
                if (a2 > v24) break;
                v25 = a2 << 3;
                v59 = v25 + (uint64_t)v55;
                v60 = *(ptr_u *)v59;
                v26 = v24 << 3;
                if (v60 != NULL) {
                    v60->f0x8_32 = v60->f0x8_32 + 1;
                }
                v61 = v55 + v26;
                v62 = *(ptr_u *)v61;
                v63 = *(ptr_u *)v59;
                if (v62 != NULL) {
                    v62->f0x8_32 = v62->f0x8_32 + 1;
                }
                v64 = *(ptr_u *)v59;
                if (v64 != NULL) {
                    sub_14135f720(v64);
                }
                *(uint64_u *)v59 = *(uint64_u *)v61;
                v65 = v63 == NULL;
                if (!v65) {
                    v63->f0x8_32 = v63->f0x8_32 + 1;
                }
                v66 = *(ptr_u *)v61;
                if (v66 != NULL) {
                    sub_14135f720(v66);
                }
                v46 = local_2e8;
                *(ptr_u *)v61 = v63;
                v35 = (void *)local_2e0;
                if (v65) continue;
                sub_14135f720(v63);
                v46 = local_2e8;
            }
            v67 = local_2e8;
            v68 = *(ptr_u *)local_2e0;
            v69 = v68 + (v67 << 3);
            v70 = v68 + (v24 << 3);
            v71 = *(ptr_u *)v69;
            if (v71 != NULL) {
                v71->f0x8_32 = v71->f0x8_32 + 1;
            }
            v72 = *(ptr_u *)v70;
            v73 = *(ptr_u *)v69;
            if (v72 != NULL) {
                v72->f0x8_32 = v72->f0x8_32 + 1;
            }
            v74 = *(ptr_u *)v69;
            if (v74 != NULL) {
                sub_14135f720(v74);
            }
            *(uint64_u *)v69 = *(uint64_u *)v70;
            v75 = v73 == NULL;
            if (!v75) {
                v73->f0x8_32 = v73->f0x8_32 + 1;
            }
            v76 = *(ptr_u *)v70;
            if (v76 != NULL) {
                sub_14135f720(v76);
            }
            *(ptr_u *)v70 = v73;
            if (!v75) {
                sub_14135f720(v73);
            }
            a3 = local_2d0;
            v77 = (struct s_141381b20_56 *)local_2d8;
            if (v24 - v67 <= a3 - a2) {
                a1 = (void *)local_2e0;
                v77->f0x8_64 = a3;
                v77->f0x0_64 = a2;
                local_2d0 = v24;
                a3 = v24;
                v1 = (uint64_t)v77 + 16;
                a2 = v67;
            } else {
                a1 = (void *)local_2e0;
                v77->f0x0_64 = v67;
                v77->f0x8_64 = v24;
                local_2e8 = a2;
                v1 = (uint64_t)v77 + 16;
            }
        }
    }
    return;
}
