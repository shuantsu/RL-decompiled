/* sub_141926760 @ 0x141926760
 * 1905 bytes, 84 blocks, 500 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419267c9 sub_1419260b0
 *   0x14192694a sub_14177bcf0
 *   0x141926997 sub_14177bcf0
 *   0x141926a37 sub_141925e70
 *   0x141926a54 sub_141925870
 *   0x141926a96 sub_141925280
 *   0x141926ab3 sub_141924dc0
 *   0x141926ca1 sub_14177bcf0
 *   0x141926ce2 sub_14177bcf0
 *   0x141926e41 sub_14177bcf0
 *   0x141926e80 sub_14177bcf0
 * structure: 48 ifs, 0 switches, 10 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141926760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141926760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141926760_32 * */
    uint64_t f0x18_64; /* struct s_141926760_33 * */
    uint64_t f0x20_64; /* struct s_141926760_33 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_141926760_33 * */
    uint64_t f0x60_64; /* struct s_141926760_34 * */
    uint64_t f0x68_64; /* struct s_141926760_35 * */
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141926760_0) == 128, "");

struct s_1419260b0_2; /* likely: accessed elsewhere (types.h) */

struct s_141926760_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64; /* struct s_141926760_36 * */
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141926760_32) == 72, "");

struct s_141926760_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_141926760_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141926760_33) == 40, "");

struct s_141926760_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141926760_34) == 12, "");

struct s_141926760_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141926760_35) == 12, "");

struct s_141926760_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141925280_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141926760_36) == 48, "");

struct s_141925280_1; /* likely: accessed elsewhere (types.h) */

// 0x141926760 sub_141926760 (1905 bytes)
// likely: the result (heuristic)
int8_t sub_141926760(struct s_141926760_0 *a1, void *a2, struct s_1419260b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6, v7, v17, v20, v44, v57, v73;
    struct s_141926760_32 *v2, *v8;
    uint32_t v3, v4, v5, v10, v11, v14, v15, v16, v18, v21, v30, v32, v33, v34, v43, v45, v47, v48, v51,
        v52, v53, v54, v59, v66, v70, v71, v75, v82;
    struct s_141926760_33 *v9, *v12, *v13, *v19, *v23, *v31, *v55, *v56, *v67, *v69, *v72, *v83;
    void *v22, *v46, *v49, *v50, *v58, *v68, *v74;
    float v24, v25, v26, v29, v60, v61, v62, v65, v76, v77, v78, v81;
    struct s_141926760_34 *v27, *v63, *v79;
    struct s_141926760_35 *v28, *v64, *v80;
    struct s_141926760_36 *v35, *v37, *v39, *v41;
    struct s_141925280_1 *v36, *v38, *v40, *v42;

    v1 = a6;
    v2 = (struct s_141926760_32 *)a5;
    v3 = a1->f0x8_32;
    a1->f0x10_64 = (uint64_t)v2;
    v4 = (v3 & 0xfffffffe) | 0x10;
    v5 = v3 & 0x10;
    a1->f0x8_32 = v4;
    if (v2 == NULL) {
        return 0;
    }
    v6 = v2->f0x8_64;
    a1->f0x18_64 = v6;
    if (v6 == 0) {
        return 0;
    }
    v7 = sub_1419260b0(a1, a2, a3, a4, v1);
    if ((uint32_t)v7 != 0) {
        return 1;
    }
    v8 = (struct s_141926760_32 *)a1->f0x10_64;
    if (v8 != NULL && (v8->f0x10_8 & 4) != 0) {
        v9 = (struct s_141926760_33 *)a1->f0x18_64;
        v10 = v9->f0x10_32;
        if (v5 != 0) {
            if (v10 == 0) {
                return 1;
            }
            v11 = 0;
            do {
                v12 = (struct s_141926760_33 *)a1->f0x20_64;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                if (v12->f0x4_32 == v12->f0x0_32) {
                    sub_14177bcf0(v12, 1);
                }
                v13 = (struct s_141926760_33 *)v12->f0x8_64;
                *(uint32_u *)((void *)v13 + ((uint64_t)v12->f0x4_32 << 2)) = v11;
                v14 = v11 + 1;
                v12->f0x4_32 = v12->f0x4_32 + 1;
                v11 = v14;
            } while (v11 < v10);
            return 1;
        }
        v15 = (uint32_t)1 << ((uint8_t)a1->f0x48_32 & 0x1f);
        v16 = v15 - 1;
        if (v10 == 0) {
            return 1;
        }
        v17 = 0;
        v18 = 0;
        do {
            v19 = (struct s_141926760_33 *)a1->f0x18_64;
            v20 = v19->f0x18_64 + v17;
            a1->f0x58_64 = v19->f0x20_64 + (uint64_t)*(uint32_u *)v20 * 12;
            a1->f0x60_64 = v19->f0x20_64 + (uint64_t)*(uint32_u *)(v20 + 4) * 12;
            a1->f0x68_64 = v19->f0x20_64 + (uint64_t)*(uint32_u *)(v20 + 8) * 12;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            if (v15 != 1) {
                v21 = 1;
                v22 = (void *)a1->f0x50_64;
                do {
                    if ((v16 & v21) == 0) goto continue_b14;
                    v23 = (struct s_141926760_33 *)a1->f0x58_64;
                    v24 = *(float_u *)(v22 + 4);
                    v25 = *(float_u *)v22;
                    v26 = *(float_u *)(v22 + 8);
                    v27 = (struct s_141926760_34 *)a1->f0x60_64;
                    v28 = (struct s_141926760_35 *)a1->f0x68_64;
                    v29 = *(float_u *)(v22 + 12);
                    if (!(v24 * v23->f0x4_f32 + v25 * v23->f0x0_f32 + v26 * v23->f0x8_f32 + v29 > 0.0f)) goto continue_b14;
                    if (v24 * v27->f0x4_f32 + v25 * v27->f0x0_f32 + v26 * v27->f0x8_f32 + v29 > 0.0f) {
                        if (v24 * v28->f0x4_f32 + v25 * v28->f0x0_f32 + v26 * v28->f0x8_f32 + v29 > 0.0f) goto continue_b18;
                    }
                continue_b14:
                    v30 = v21 << 1;
                    v21 = v30;
                    v22 = v22 + 16;
                } while (v21 <= v16);
            }
            v31 = (struct s_141926760_33 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            if (v31->f0x4_32 == v31->f0x0_32) {
                sub_14177bcf0(v31, 1);
            }
            v23 = (struct s_141926760_33 *)v31->f0x8_64;
            *(uint32_u *)((void *)v23 + ((uint64_t)v31->f0x4_32 << 2)) = v18;
            v31->f0x4_32 = v31->f0x4_32 + 1;
        continue_b18:
            v32 = v18 + 1;
            v17 = v17 + 12;
            v18 = v32;
        } while (v18 < v10);
        return 1;
    }
    if (a1->f0x74_32 != 0) {
        a1->f0x74_32 = 0;
    }
    a1->f0x20_64 = (uint64_t)a1 + 112;
    v33 = v2->f0x10_32;
    v34 = ((uint32_t)1 << ((uint8_t)a4 & 0x1f)) - 1;
    if (((uint8_t)~(v33 >> 1) & 1) != 0) {
        if (((uint8_t)v33 & 1) == 0) {
            v35 = (struct s_141926760_36 *)v2->f0x20_64;
            v36 = (struct s_141925280_1 *)v35->f0x10_64;
            sub_141924dc0(a1, v36, (void *)v36 + (uint64_t)v35->f0x8_32 * 36, v34);
        } else {
            v37 = (struct s_141926760_36 *)v2->f0x20_64;
            a1->f0x28_64 = v37->f0x18_64;
            a1->f0x30_32 = v37->f0x20_32;
            a1->f0x34_64 = v37->f0x24_64;
            a1->f0x3c_32 = v37->f0x2c_32;
            v38 = (struct s_141925280_1 *)v37->f0x10_64;
            sub_141925280(a1, v38, (void *)v38 + (uint64_t)v37->f0x8_32 * 24, v34);
        }
    } else if (((uint8_t)v33 & 1) == 0) {
        v39 = (struct s_141926760_36 *)v2->f0x20_64;
        v40 = (struct s_141925280_1 *)v39->f0x10_64;
        sub_141925870(a1, v40, (void *)v40 + ((uint64_t)v39->f0x8_32 << 5), v34);
    } else {
        v41 = (struct s_141926760_36 *)v2->f0x20_64;
        a1->f0x28_64 = v41->f0x18_64;
        a1->f0x30_32 = v41->f0x20_32;
        a1->f0x34_64 = v41->f0x24_64;
        a1->f0x3c_32 = v41->f0x2c_32;
        v42 = (struct s_141925280_1 *)v41->f0x10_64;
        sub_141925e70(a1, v42, (void *)v42 + (uint64_t)v41->f0x8_32 * 20, v34);
    }
    v43 = a1->f0x8_32;
    if (((uint8_t)v43 & 4) == 0) {
        v9 = (struct s_141926760_33 *)(uint64_t)v43;
        return 1;
    }
    a1->f0x8_32 = v43 & 0xfffffff3;
    v44 = *(uint64_u *)a2 + 4;
    if (*(uint32_u *)v44 != 0) {
        *(uint32_u *)v44 = 0;
    }
    v9 = *(ptr_u *)a2;
    v45 = a1->f0x74_32;
    v46 = (void *)a1->f0x78_64;
    v47 = (uint32_t)1 << ((uint8_t)a1->f0x48_32 & 0x1f);
    a1->f0x20_64 = (uint64_t)v9;
    v48 = v47 - 1;
    v49 = (void *)v2->f0x30_64;
    v50 = (void *)v2->f0x40_64;
    if (v45 == 0) {
        return 1;
    }
    v51 = v45;
    do {
        v52 = *(uint32_u *)(v49 + ((uint64_t)*(uint32_u *)v46 << 2));
        v53 = (v52 & 0xf) + 1;
        if (v50 == NULL) {
            v54 = v52 >> 4;
            if (v5 != 0) {
                do {
                    v55 = (struct s_141926760_33 *)a1->f0x20_64;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    if (v55->f0x4_32 == v55->f0x0_32) {
                        sub_14177bcf0(v55, 1);
                    }
                    v9 = (struct s_141926760_33 *)v55->f0x8_64;
                    *(uint32_u *)((void *)v9 + ((uint64_t)v55->f0x4_32 << 2)) = v54;
                    v55->f0x4_32 = v55->f0x4_32 + 1;
                    v54 = v54 + 1;
                    v53 = v53 - 1;
                } while (v53 != 0);
            } else {
                do {
                    v56 = (struct s_141926760_33 *)a1->f0x18_64;
                    v57 = v56->f0x18_64 + (uint64_t)v54 * 12;
                    a1->f0x58_64 = v56->f0x20_64 + (uint64_t)*(uint32_u *)v57 * 12;
                    a1->f0x60_64 = v56->f0x20_64 + (uint64_t)*(uint32_u *)(v57 + 4) * 12;
                    a1->f0x68_64 = v56->f0x20_64 + (uint64_t)*(uint32_u *)(v57 + 8) * 12;
                    a1->f0x44_32 = a1->f0x44_32 + 1;
                    v58 = (void *)a1->f0x50_64;
                    if (v47 != 1) {
                        v59 = 1;
                        do {
                            if ((v48 & v59) == 0) goto continue_b69;
                            v9 = (struct s_141926760_33 *)a1->f0x58_64;
                            v60 = *(float_u *)(v58 + 4);
                            v61 = *(float_u *)v58;
                            v62 = *(float_u *)(v58 + 8);
                            v63 = (struct s_141926760_34 *)a1->f0x60_64;
                            v64 = (struct s_141926760_35 *)a1->f0x68_64;
                            v65 = *(float_u *)(v58 + 12);
                            if (!(v60 * v9->f0x4_f32 + v61 * v9->f0x0_f32 + v62 * v9->f0x8_f32 + v65 > 0.0f)) goto continue_b69;
                            if (v60 * v63->f0x4_f32 + v61 * v63->f0x0_f32 + v62 * v63->f0x8_f32 + v65 > 0.0f) {
                                if (v60 * v64->f0x4_f32 + v61 * v64->f0x0_f32 + v62 * v64->f0x8_f32 + v65 > 0.0f) goto continue_b73;
                            }
                        continue_b69:
                            v66 = v59 << 1;
                            v59 = v66;
                            v58 = v58 + 16;
                        } while (v59 <= v48);
                    }
                    v67 = (struct s_141926760_33 *)a1->f0x20_64;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    if (v67->f0x4_32 == v67->f0x0_32) {
                        sub_14177bcf0(v67, 1);
                    }
                    v9 = (struct s_141926760_33 *)v67->f0x8_64;
                    *(uint32_u *)((void *)v9 + ((uint64_t)v67->f0x4_32 << 2)) = v54;
                    v67->f0x4_32 = v67->f0x4_32 + 1;
                continue_b73:
                    v53 = v53 - 1;
                    v54 = v54 + 1;
                } while (v53 != 0);
            }
        } else {
            v68 = v50 + ((uint64_t)v52 >> 4 << 2);
            if (v5 != 0) {
                do {
                    v69 = (struct s_141926760_33 *)a1->f0x20_64;
                    v70 = *(uint32_u *)v68;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    if (v69->f0x4_32 == v69->f0x0_32) {
                        sub_14177bcf0(v69, 1);
                    }
                    v9 = (struct s_141926760_33 *)v69->f0x8_64;
                    *(uint32_u *)((void *)v9 + ((uint64_t)v69->f0x4_32 << 2)) = v70;
                    v69->f0x4_32 = v69->f0x4_32 + 1;
                    v53 = v53 - 1;
                    v68 = v68 + 4;
                } while (v53 != 0);
            } else {
                do {
                    v71 = *(uint32_u *)v68;
                    v72 = (struct s_141926760_33 *)a1->f0x18_64;
                    v73 = v72->f0x18_64 + (uint64_t)v71 * 12;
                    a1->f0x58_64 = v72->f0x20_64 + (uint64_t)*(uint32_u *)v73 * 12;
                    a1->f0x60_64 = v72->f0x20_64 + (uint64_t)*(uint32_u *)(v73 + 4) * 12;
                    a1->f0x68_64 = v72->f0x20_64 + (uint64_t)*(uint32_u *)(v73 + 8) * 12;
                    a1->f0x44_32 = a1->f0x44_32 + 1;
                    v74 = (void *)a1->f0x50_64;
                    if (v47 != 1) {
                        v75 = 1;
                        do {
                            if ((v48 & v75) == 0) goto continue_b51;
                            v9 = (struct s_141926760_33 *)a1->f0x58_64;
                            v76 = *(float_u *)(v74 + 4);
                            v77 = *(float_u *)v74;
                            v78 = *(float_u *)(v74 + 8);
                            v79 = (struct s_141926760_34 *)a1->f0x60_64;
                            v80 = (struct s_141926760_35 *)a1->f0x68_64;
                            v81 = *(float_u *)(v74 + 12);
                            if (!(v76 * v9->f0x4_f32 + v77 * v9->f0x0_f32 + v78 * v9->f0x8_f32 + v81 > 0.0f)) goto continue_b51;
                            if (v76 * v79->f0x4_f32 + v77 * v79->f0x0_f32 + v78 * v79->f0x8_f32 + v81 > 0.0f) {
                                if (v76 * v80->f0x4_f32 + v77 * v80->f0x0_f32 + v78 * v80->f0x8_f32 + v81 > 0.0f) goto continue_b55;
                            }
                        continue_b51:
                            v82 = v75 << 1;
                            v75 = v82;
                            v74 = v74 + 16;
                        } while (v75 <= v48);
                    }
                    v83 = (struct s_141926760_33 *)a1->f0x20_64;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    if (v83->f0x4_32 == v83->f0x0_32) {
                        sub_14177bcf0(v83, 1);
                    }
                    v9 = (struct s_141926760_33 *)v83->f0x8_64;
                    *(uint32_u *)((void *)v9 + ((uint64_t)v83->f0x4_32 << 2)) = v71;
                    v83->f0x4_32 = v83->f0x4_32 + 1;
                continue_b55:
                    v68 = v68 + 4;
                    v53 = v53 - 1;
                } while (v53 != 0);
            }
        }
        v46 = v46 + 4;
        v51 = v51 - 1;
    } while (v51 != 0);
    return 1;
}
