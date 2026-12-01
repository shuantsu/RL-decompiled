/* sub_141381650 @ 0x141381650
 * 1226 bytes, 107 blocks, 347 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413816fa sub_14135f720
 *   0x141381715 sub_14135f720
 *   0x141381725 sub_14135f720
 *   0x141381743 sub_1413841f0
 *   0x141381779 sub_14135f720
 *   0x141381794 sub_14135f720
 *   0x1413817a4 sub_14135f720
 *   0x1413817ba sub_1413841f0
 *   0x1413817f0 sub_14135f720
 *   0x14138180b sub_14135f720
 *   0x14138181b sub_14135f720
 *   0x141381831 sub_1413841f0
 *   0x141381867 sub_14135f720
 *   0x141381882 sub_14135f720
 *   0x141381892 sub_14135f720
 *   0x1413818b4 sub_1413841f0
 *   0x1413818d4 sub_1413841f0
 *   0x14138190f sub_14135f720
 *   0x14138192a sub_14135f720
 *   0x141381960 sub_14135f720
 *   0x14138197b sub_14135f720
 *   0x14138198b sub_14135f720
 *   0x1413819fd sub_1413841f0
 *   0x141381a3c sub_14135f720
 *   0x141381a5b sub_14135f720
 *   0x141381a6c sub_14135f720
 *   0x141381a93 sub_1413841f0
 *   0x141381b07 __security_check_cookie
 * structure: 56 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141381650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138dc60_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141381650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_32) == 12, "");

struct s_141381650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_33) == 12, "");

struct s_141381650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_34) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413841f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413841f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141381650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_35) == 12, "");

struct s_141381650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_36) == 12, "");

struct s_141381650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_37) == 12, "");

struct s_141381650_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_38) == 12, "");

struct s_141381650_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_39) == 12, "");

struct s_141381650_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_40) == 12, "");

struct s_141381650_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_41) == 12, "");

struct s_141381650_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_42) == 12, "");

struct s_141381650_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_43) == 12, "");

struct s_141381650_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_44) == 12, "");

struct s_141381650_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_45) == 12, "");

struct s_141381650_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_46) == 12, "");

struct s_141381650_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_47) == 12, "");

struct s_141381650_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_48) == 12, "");

struct s_141381650_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_49) == 12, "");

struct s_141381650_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_50) == 12, "");

struct s_141381650_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381650_51) == 12, "");

// 0x141381650 sub_141381650 (1226 bytes)
// likely: that there is no result (heuristic)
void sub_141381650(void *a1, int64_t a2, int64_t a3, uint8_t a4)
{
    uint64_t v1, v4, v16, v17, v47, v49, v67, v68, v69, v77, v79;
    int64_t v2, v14, v15, v65, v66, v78;
    void *v3, *v5, *v6, *v13, *v18, *v19, *v20, *v27, *v28, *v29, *v30, *v37, *v38, *v39, *v40, *v46,
        *v48, *v50, *v51, *v52, *v59, *v60, *v70;
    struct s_141381650_32 *v7;
    struct s_141381650_33 *v8;
    struct s_141381650_34 *v9;
    struct s_14135f720_0 *v10;
    bool v11, v25, v35, v57, v75;
    struct s_14135f720_0 *v12;
    struct s_141381650_35 *v21;
    struct s_141381650_36 *v22;
    struct s_141381650_37 *v23;
    struct s_14135f720_0 *v24;
    struct s_14135f720_0 *v26;
    struct s_141381650_38 *v31;
    struct s_141381650_39 *v32;
    struct s_141381650_40 *v33;
    struct s_14135f720_0 *v34;
    struct s_14135f720_0 *v36;
    struct s_141381650_41 *v41;
    struct s_141381650_42 *v42;
    struct s_141381650_43 *v43;
    struct s_14135f720_0 *v44;
    struct s_14135f720_0 *v45;
    struct s_141381650_46 *v53;
    struct s_141381650_47 *v54;
    struct s_141381650_48 *v55;
    struct s_14135f720_0 *v56;
    struct s_14135f720_0 *v58;
    struct s_141381650_44 *v61;
    struct s_141381650_45 *v62;
    struct s_14135f720_0 *v63;
    struct s_14135f720_0 *v64;
    struct s_141381650_49 *v71;
    struct s_141381650_50 *v72;
    struct s_141381650_51 *v73;
    struct s_14135f720_0 *v74;
    struct s_14135f720_0 *v76;
    uint8_t local_2f8[8];
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint8_t local_2d8[640];
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    local_2e8 = a3;
    if ((uint64_t)(a3 - a2) < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        local_2f0 = v1;
        v2 = a3 - a2;
        if (v2 >= 10) {
            v3 = *(ptr_u *)a1;
            v4 = a2 << 3;
            v5 = v3 + v4;
            v6 = v3 + ((((v2 - (v2 >> 63)) >> 1) + a2) << 3);
            v7 = *(ptr_u *)v5;
            if (v7 != NULL) {
                v7->f0x8_32 = v7->f0x8_32 + 1;
            }
            v8 = *(ptr_u *)v6;
            v9 = *(ptr_u *)v5;
            if (v8 != NULL) {
                v8->f0x8_32 = v8->f0x8_32 + 1;
            }
            v10 = *(ptr_u *)v5;
            if (v10 != NULL) {
                sub_14135f720(v10);
            }
            *(uint64_u *)v5 = *(uint64_u *)v6;
            v11 = v9 == NULL;
            if (!v11) {
                v9->f0x8_32 = v9->f0x8_32 + 1;
            }
            v12 = *(ptr_u *)v6;
            if (v12 != NULL) {
                sub_14135f720(v12);
            }
            *(ptr_u *)v6 = v9;
            if (!v11) {
                sub_14135f720(v9);
            }
            v13 = *(ptr_u *)a1;
            v14 = a2 + 1;
            v15 = a3 - 1;
            v16 = v14 << 3;
            v17 = v15 << 3;
            if ((uint8_t)sub_1413841f0(local_2f8, *(uint64_u *)(v13 + v17), *(uint64_u *)(v13 + v16)) != 0) {
                v18 = *(ptr_u *)a1;
                v19 = v18 + v17;
                v20 = v18 + v16;
                v21 = *(ptr_u *)v19;
                if (v21 != NULL) {
                    v21->f0x8_32 = v21->f0x8_32 + 1;
                }
                v22 = *(ptr_u *)v20;
                v23 = *(ptr_u *)v19;
                if (v22 != NULL) {
                    v22->f0x8_32 = v22->f0x8_32 + 1;
                }
                v24 = *(ptr_u *)v19;
                if (v24 != NULL) {
                    sub_14135f720(v24);
                }
                *(uint64_u *)v19 = *(uint64_u *)v20;
                v25 = v23 == NULL;
                if (!v25) {
                    v23->f0x8_32 = v23->f0x8_32 + 1;
                }
                v26 = *(ptr_u *)v20;
                if (v26 != NULL) {
                    sub_14135f720(v26);
                }
                *(ptr_u *)v20 = v23;
                if (!v25) {
                    sub_14135f720(v23);
                }
            }
            v27 = *(ptr_u *)a1;
            if ((uint8_t)sub_1413841f0(local_2f8, *(uint64_u *)(v27 + v4), *(uint64_u *)(v27 + v16)) != 0) {
                v28 = *(ptr_u *)a1;
                v29 = v28 + v4;
                v30 = v28 + v16;
                v31 = *(ptr_u *)v29;
                if (v31 != NULL) {
                    v31->f0x8_32 = v31->f0x8_32 + 1;
                }
                v32 = *(ptr_u *)v30;
                v33 = *(ptr_u *)v29;
                if (v32 != NULL) {
                    v32->f0x8_32 = v32->f0x8_32 + 1;
                }
                v34 = *(ptr_u *)v29;
                if (v34 != NULL) {
                    sub_14135f720(v34);
                }
                *(uint64_u *)v29 = *(uint64_u *)v30;
                v35 = v33 == NULL;
                if (!v35) {
                    v33->f0x8_32 = v33->f0x8_32 + 1;
                }
                v36 = *(ptr_u *)v30;
                if (v36 != NULL) {
                    sub_14135f720(v36);
                }
                *(ptr_u *)v30 = v33;
                if (!v35) {
                    sub_14135f720(v33);
                }
            }
            v37 = *(ptr_u *)a1;
            if ((uint8_t)sub_1413841f0(local_2f8, *(uint64_u *)(v37 + v17), *(uint64_u *)(v37 + v4)) != 0) {
                v38 = *(ptr_u *)a1;
                v39 = v38 + v17;
                v40 = v38 + v4;
                v41 = *(ptr_u *)v39;
                if (v41 != NULL) {
                    v41->f0x8_32 = v41->f0x8_32 + 1;
                }
                v42 = *(ptr_u *)v40;
                v43 = *(ptr_u *)v39;
                if (v42 != NULL) {
                    v42->f0x8_32 = v42->f0x8_32 + 1;
                }
                v44 = *(ptr_u *)v39;
                if (v44 != NULL) {
                    sub_14135f720(v44);
                }
                *(uint64_u *)v39 = *(uint64_u *)v40;
                if (v43 != NULL) {
                    v43->f0x8_32 = v43->f0x8_32 + 1;
                }
                v45 = *(ptr_u *)v40;
                if (v45 != NULL) {
                    sub_14135f720(v45);
                }
                *(ptr_u *)v40 = v43;
                goto L_b53;
            }
            do {
            L_b55:
                v46 = *(ptr_u *)a1;
                v14 = v14 + 1;
                v47 = v14 << 3;
            } while ((uint8_t)sub_1413841f0(local_2f8, *(uint64_u *)(v46 + v47), *(uint64_u *)(v46 + v4)) != 0);
            do {
                v48 = *(ptr_u *)a1;
                v15 = v15 - 1;
                v49 = v15 << 3;
            } while ((uint8_t)sub_1413841f0(local_2f8, *(uint64_u *)(v48 + v4), *(uint64_u *)(v48 + v49)) != 0);
            v50 = *(ptr_u *)a1;
            if (v14 > v15) {
                v51 = v50 + v4;
                v52 = v50 + v49;
                v53 = *(ptr_u *)v51;
                if (v53 != NULL) {
                    v53->f0x8_32 = v53->f0x8_32 + 1;
                }
                v54 = *(ptr_u *)v52;
                v55 = *(ptr_u *)v51;
                if (v54 != NULL) {
                    v54->f0x8_32 = v54->f0x8_32 + 1;
                }
                v56 = *(ptr_u *)v51;
                if (v56 != NULL) {
                    sub_14135f720(v56);
                }
                *(uint64_u *)v51 = *(uint64_u *)v52;
                v57 = v55 == NULL;
                if (!v57) {
                    v55->f0x8_32 = v55->f0x8_32 + 1;
                }
                v58 = *(ptr_u *)v52;
                if (v58 != NULL) {
                    sub_14135f720(v58);
                }
                *(ptr_u *)v52 = v55;
                if (!v57) {
                    sub_14135f720(v55);
                }
                a3 = local_2e8;
                if (v15 - a2 <= a3 - v14) {
                    *(uint64_u *)(v1 + 8) = a3;
                    *(uint64_u *)v1 = v14;
                    local_2e8 = v15;
                    a3 = v15;
                    v1 = v1 + 16;
                    continue;
                }
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v15;
                v1 = v1 + 16;
                a2 = v14;
                continue;
            }
            v59 = v50 + v47;
            v60 = v50 + v49;
            v61 = *(ptr_u *)v59;
            if (v61 != NULL) {
                v61->f0x8_32 = v61->f0x8_32 + 1;
            }
            v62 = *(ptr_u *)v60;
            v43 = *(ptr_u *)v59;
            if (v62 != NULL) {
                v62->f0x8_32 = v62->f0x8_32 + 1;
            }
            v63 = *(ptr_u *)v59;
            if (v63 != NULL) {
                sub_14135f720(v63);
            }
            *(uint64_u *)v59 = *(uint64_u *)v60;
            if (v43 != NULL) {
                v43->f0x8_32 = v43->f0x8_32 + 1;
            }
            v64 = *(ptr_u *)v60;
            if (v64 != NULL) {
                sub_14135f720(v64);
            }
            *(ptr_u *)v60 = v43;
        L_b53:
            if (v43 == NULL) goto L_b55;
            sub_14135f720(v43);
            goto L_b55;
        }
        v65 = a2 + 1;
        v66 = a2;
        while (v65 < a3) {
            v67 = v66 << 3;
            v68 = v67 + *(uint64_u *)a1;
            if ((uint8_t)sub_1413841f0(local_2f8, *(uint64_u *)(v68 + 8), *(uint64_u *)v68) == 0) goto continue_b102;
            do {
                v69 = v67 + *(uint64_u *)a1;
                v70 = (void *)(v69 + 8);
                v71 = *(ptr_u *)v70;
                if (v71 != NULL) {
                    v71->f0x8_32 = v71->f0x8_32 + 1;
                }
                v72 = *(ptr_u *)v69;
                v73 = *(ptr_u *)v70;
                if (v72 != NULL) {
                    v72->f0x8_32 = v72->f0x8_32 + 1;
                }
                v74 = *(ptr_u *)v70;
                if (v74 != NULL) {
                    sub_14135f720(v74);
                }
                *(uint64_u *)v70 = *(uint64_u *)v69;
                v75 = v73 == NULL;
                if (!v75) {
                    v73->f0x8_32 = v73->f0x8_32 + 1;
                }
                v76 = *(ptr_u *)v69;
                if (v76 != NULL) {
                    sub_14135f720(v76);
                }
                *(ptr_u *)v69 = v73;
                if (!v75) {
                    sub_14135f720(v73);
                }
                if (v66 == a2) break;
                v66 = v66 - 1;
                v67 = v66 << 3;
                v77 = v67 + *(uint64_u *)a1;
            } while ((uint8_t)sub_1413841f0(local_2f8, *(uint64_u *)(v77 + 8), *(uint64_u *)v77) != 0);
        continue_b102:
            v78 = v65 + 1;
            v66 = v65;
            v65 = v78;
        }
        v79 = local_2f0;
        if (v79 <= (uint64_t)local_2d8) break;
        a3 = *(uint64_u *)(v79 - 8);
        v1 = v79 - 16;
        local_2e8 = a3;
        a2 = *(uint64_u *)v1;
    }
    return;
}
