/* sub_1405aebb0 @ 0x1405aebb0
 * 1992 bytes, 103 blocks, 533 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aec6a (indirect)
 *   0x1405aecfd (indirect)
 *   0x1405aed53 sub_14094d1d0
 *   0x1405aed6b sub_1405bda80
 *   0x1405aefe6 sub_1402d7bd0
 *   0x1405af008 sub_140324c10
 *   0x1405af035 sub_140301490
 *   0x1405af0fb sub_1405cd550
 *   0x1405af128 sub_1405cd550
 *   0x1405af235 sub_1405ae8c0
 *   0x1405af255 sub_1405ae8c0
 *   0x1405af29a sub_1403933c0
 *   0x1405af2cd sub_140324820
 *   0x1405af2e6 sub_140324820
 *   0x1405af2f3 sub_1402d3ad0
 *   0x1405af325 sub_1403933c0
 *   0x1405af34d __security_check_cookie
 * structure: 65 ifs, 0 switches, 9 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1405aebb0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405aebb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_1405aebb0_36 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[200];
            uint64_t f0x170_64; /* pointer */
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[140];
            uint64_t f0x208_64;
            uint8_t _pad_0x210[72];
            uint64_t f0x258_64; /* pointer */
            uint32_t f0x260_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_0) == 612, "");

struct s_1405aebb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_32) == 432, "");

struct s_1405aebb0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1405aebb0_33 * */
            uint64_t f0x8_64; /* struct s_1405aebb0_34 * */
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64; /* struct s_1405aebb0_35 * */
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_33) == 80, "");

struct s_1405aebb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405aebb0_37 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64; /* struct s_1405aebb0_34 * */
    uint8_t _pad_0xe8[368];
    uint64_t f0x258_64; /* pointer */
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_34) == 612, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405aebb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_35) == 404, "");

struct s_1405aebb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405aebb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_36) == 136, "");

struct s_1405aebb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405aebb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_37) == 136, "");

struct s_1405ae8c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1405aebb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_38) == 68, "");

struct s_1405aebb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_39) == 48, "");

struct s_1405aebb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_40) == 56, "");

struct s_1405aebb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_41) == 68, "");

struct s_1405aebb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_42) == 48, "");

struct s_1405aebb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aebb0_43) == 56, "");

// 0x1405aebb0 sub_1405aebb0 (1992 bytes)
// likely: that there is no result (heuristic)
void sub_1405aebb0(struct s_1405aebb0_0 *a1)
{
    float v1, v3, v14, v16, v17, v19, v20, v24, v25, v26, v28, v31, v34, v35, v36, v37, v38;
    uint32_t v2, v6, v8, v13, v15, v22, v23, v27, v29, v30, v32, v33, v41, v42, v43, v44, v45, v46, v47,
        v49, v52, v76, v77, v78, v79, v80, v81, v82, v84, v87;
    void *v4, *v56, *v61, *v63, *v67, *v69;
    uint64_t v5, v7, v18, v21, v39, v48, v51, v57, v58, v72, v83, v86, v89, v91, v92, v94;
    struct s_1405aebb0_33 *v9;
    struct s_1405aebb0_34 *v10, *v11, *v59;
    struct s_1405aebb0_35 *v12;
    int32_t v40, v50, v53, v54, v55, v60, v62, v65, v66, v68, v71, v73, v75, v85;
    struct s_1405aebb0_36 *v64;
    struct s_1405aebb0_37 *v70;
    struct s_1405ae8c0_1 *v74;
    struct s_1405aebb0_38 *v88;
    struct s_1405aebb0_39 *v90;
    struct s_1405aebb0_41 *v93;
    struct s_1405aebb0_42 *v95;
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];

    local_118 = (uint64_t)&g_1423b0d20;
    local_110 = *(uint64_u *)&g_1423b0d30;
    local_108 = *(uint64_u *)&g_1423b0d48;
    local_100 = 0;
    local_f8 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_118;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    local_e8 = (uint64_t)&local_b8;
    local_b8 = 0;
    local_b0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    VCALL(a1, 80)(a1, &local_f0, &local_ec) /* likely */;
    v1 = as_f32(local_f0);
    if (f32_unordered(v1, 0.0f)) {
        v2 = 0;
    } else if (f32_lessgreater(v1, 0.0f)) {
        v2 = 0;
    } else {
        v3 = as_f32(local_ec);
        if (f32_unordered(v3, 0.0f)) {
            v2 = 0;
        } else if (!f32_lessgreater(v3, 0.0f)) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    if (v4 != NULL) {
        v5 = a1->f0x9c_64;
        *(uint64_u *)local_128 = v5;
        v6 = a1->f0xa4_32;
        v7 = a1->f0x90_64;
        *(uint64_u *)local_138 = v7;
        v8 = a1->f0x98_32;
        local_130 = v8;
        v9 = (struct s_1405aebb0_33 *)VCALL(v4, 7)(v4, &g_1423b0d20, a1, local_138, local_128, 8351, v7, v8, v5, v6) /* likely */;
        while (v9 != NULL) {
            v10 = (struct s_1405aebb0_34 *)v9->f0x8_64;
            if ((void *)v10 == a1) goto continue_b73;
            v11 = v10;
            while (v11 != NULL) {
                if ((void *)v11 == a1) goto continue_b73;
                v11 = (struct s_1405aebb0_34 *)v11->f0xe0_64;
            }
            if ((uint64_t)v10 == sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0)) goto continue_b73;
            if ((uint32_t)sub_1405bda80(a1, v10, v9->f0x40_64) != 0) goto continue_b73;
            v12 = (struct s_1405aebb0_35 *)v9->f0x40_64;
            if (v12 != NULL && (v13 = v12->f0x190_32, ((uint8_t)(v2 == 0 ? v13 >> 6 : v13 >> 5) & 1) == 0)) goto continue_b73;
            v14 = v9->f0x10_f32;
            if (f32_unordered(v14, 0.0f)) {
                v15 = 0;
            } else if (f32_lessgreater(v14, 0.0f)) {
                v15 = 0;
            } else {
                v16 = v9->f0x14_f32;
                if (f32_unordered(v16, 0.0f)) {
                    v15 = 0;
                } else if (f32_lessgreater(v16, 0.0f)) {
                    v15 = 0;
                } else {
                    v17 = v9->f0x18_f32;
                    if (f32_unordered(v17, 0.0f)) {
                        v15 = 0;
                    } else if (!f32_lessgreater(v17, 0.0f)) {
                        v15 = 1;
                    } else {
                        v15 = 0;
                    }
                }
            }
            v18 = v15 == 0 ? (uint64_t)&v9->f0x10_32 : (uint64_t)&a1->f0x90_32;
            *(uint64_u *)local_128 = *(uint64_u *)v18;
            v19 = *(float_u *)(v18 + 8);
            local_120 = as_u32(v19);
            v20 = v9->f0x1c_f32;
            if (f32_unordered(v20, 0.0f)) {
                v21 = v9->f0x1c_64;
                v22 = v9->f0x24_32;
                *(uint64_u *)local_d0 = v21;
                v23 = v22;
                v24 = *(float_u *)local_d0;
                v25 = as_f32((uint32_t)(v21 >> 32));
                v26 = as_f32(v22);
            } else if (f32_lessgreater(v20, 0.0f)) {
                v21 = v9->f0x1c_64;
                v27 = v9->f0x24_32;
                *(uint64_u *)local_d0 = v21;
                v23 = v27;
                v24 = *(float_u *)local_d0;
                v25 = as_f32((uint32_t)(v21 >> 32));
                v26 = as_f32(v27);
            } else {
                v28 = v9->f0x20_f32;
                if (f32_unordered(v28, 0.0f)) {
                    v21 = v9->f0x1c_64;
                    v29 = v9->f0x24_32;
                    *(uint64_u *)local_d0 = v21;
                    v23 = v29;
                    v24 = *(float_u *)local_d0;
                    v25 = as_f32((uint32_t)(v21 >> 32));
                    v26 = as_f32(v29);
                } else if (f32_lessgreater(v28, 0.0f)) {
                    v21 = v9->f0x1c_64;
                    v30 = v9->f0x24_32;
                    *(uint64_u *)local_d0 = v21;
                    v23 = v30;
                    v24 = *(float_u *)local_d0;
                    v25 = as_f32((uint32_t)(v21 >> 32));
                    v26 = as_f32(v30);
                } else {
                    v31 = v9->f0x24_f32;
                    if (f32_unordered(v31, 0.0f)) {
                        v21 = v9->f0x1c_64;
                        v32 = v9->f0x24_32;
                        *(uint64_u *)local_d0 = v21;
                        v23 = v32;
                        v24 = *(float_u *)local_d0;
                        v25 = as_f32((uint32_t)(v21 >> 32));
                        v26 = as_f32(v32);
                    } else if (f32_lessgreater(v31, 0.0f)) {
                        v21 = v9->f0x1c_64;
                        v33 = v9->f0x24_32;
                        *(uint64_u *)local_d0 = v21;
                        v23 = v33;
                        v24 = *(float_u *)local_d0;
                        v25 = as_f32((uint32_t)(v21 >> 32));
                        v26 = as_f32(v33);
                    } else {
                        v34 = a1->f0x90_f32 - *(float_u *)local_128;
                        v35 = a1->f0x94_f32 - *(float_u *)&local_128[4];
                        v36 = a1->f0x98_f32 - v19;
                        v21 = ((uint64_t)as_u32(v35) << 32) | as_u32(v34);
                        v23 = as_u32(v36);
                        v24 = v34;
                        v25 = v35;
                        v26 = v36;
                    }
                }
            }
            *(uint64_u *)local_138 = v21;
            local_130 = v23;
            if (!f32_unordered(v24, 0.0f) && !f32_lessgreater(v24, 0.0f)) {
                if (!f32_unordered(v25, 0.0f) && !f32_lessgreater(v25, 0.0f)) {
                    if (!f32_unordered(v26, 0.0f) && !f32_lessgreater(v26, 0.0f)) {
                        *(uint64_u *)local_138 = 0;
                        local_130 = 0x3f800000;
                        goto L_b40;
                    }
                }
            }
            v37 = v25 * v25 + v24 * v24 + v26 * v26;
            if (v37 > 1e-8f) {
                v38 = 1.0f / f32_sqrt(v37);
                *(float_u *)local_138 = v24 * v38;
                *(float_u *)&local_138[4] = *(float_u *)&local_138[4] * v38;
                local_130 = as_u32(as_f32(local_130) * v38);
            }
        L_b40:
            v39 = v9->f0x8_64;
            v40 = local_70;
            if (v40 != 0) {
                v41 = (0x9e3779b9 - (uint32_t)v39) ^ ((uint32_t)v39 << 8);
                v42 = -(uint32_t)(v39 + v41) ^ (v41 >> 13);
                v43 = ((uint32_t)v39 - v42 - v41) ^ (v42 >> 12);
                v44 = (v41 - v43 - v42) ^ (v43 << 16);
                v45 = (v42 - v44 - v43) ^ (v44 >> 5);
                v46 = (v43 - v45 - v44) ^ (v45 >> 3);
                v47 = (v44 - v46 - v45) ^ (v46 << 10);
                v48 = local_78;
                v49 = *(uint32_u *)(((v48 != 0 ? 0 : (uint64_t)local_80) | v48) + ((((int32_t)(v45 - v47 - v46) ^ ((uint64_t)v47 >> 15)) & ((int64_t)v40 - 1)) << 2));
                v50 = v49;
                while (v50 != -1) {
                    v51 = local_b8 + (int64_t)v50 * 24;
                    if (*(uint64_u *)v51 == v39) {
                        if ((v51 == 0 ? 0 : v51 + 8) != 0) goto L_b52;
                        break;
                    }
                    v52 = *(uint32_u *)(v51 + 16);
                    v50 = v52;
                }
            }
            v53 = *(uint32_u *)local_60;
            v54 = v53 + 1;
            *(uint32_u *)local_60 = v54;
            v55 = *(uint32_u *)&local_60[4];
            if (v54 <= v55) {
                v56 = (void *)local_68;
            } else {
                v57 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 8);
                *(uint32_u *)&local_60[4] = v57;
                v56 = (void *)local_68;
                if (v56 != NULL || (int32_t)v57 >= 1) {
                    v56 = (void *)sub_140324c10(v56, (uint32_t)(v57 << 3), 8) /* likely */;
                    local_68 = (uint64_t)v56;
                }
            }
            *(uint64_u *)(v56 + ((int64_t)v53 << 3)) = v39;
            local_e0 = v39;
            local_d8 = v53;
            sub_140301490(&local_b8, &local_e8, &local_e0, 0);
        L_b52:
            v58 = v9->f0x48_64;
            v59 = (struct s_1405aebb0_34 *)v9->f0x8_64;
            v60 = v59->f0x260_32;
            if (v60 != 0 && v60 >= 1) {
                v61 = (void *)v59->f0x258_64;
                v62 = 0;
                do {
                    v63 = *(ptr_u *)v61;
                    if (v63 == NULL) goto continue_1405af085;
                    v64 = (struct s_1405aebb0_36 *)a1->f0x50_64;
                    if (v64 == NULL) goto continue_1405af085;
                    do {
                        if (v64 == v63) goto continue_b73;
                        v64 = (struct s_1405aebb0_36 *)v64->f0x80_64;
                    } while (v64 != NULL);
                continue_1405af085:
                    v65 = v62 + 1;
                    v61 = v61 + 8;
                    v62 = v65;
                } while (v62 < (int32_t)v59->f0x260_32);
            }
            v66 = a1->f0x260_32;
            if (v66 != 0 && v66 >= 1) {
                v67 = (void *)a1->f0x258_64;
                v68 = 0;
                do {
                    v69 = *(ptr_u *)v67;
                    if (v69 == NULL) goto continue_1405af0d2;
                    v70 = (struct s_1405aebb0_37 *)v59->f0x50_64;
                    if (v70 == NULL) goto continue_1405af0d2;
                    do {
                        if (v70 == v69) goto continue_b73;
                        v70 = (struct s_1405aebb0_37 *)v70->f0x80_64;
                    } while (v70 != NULL);
                continue_1405af0d2:
                    v71 = v68 + 1;
                    v67 = v67 + 8;
                    v68 = v71;
                } while (v68 < (int32_t)a1->f0x260_32);
            }
            if ((uint32_t)sub_1405cd550(a1, v59, v9->f0x40_64, local_128, local_138) == 0) goto continue_b73;
            if (v58 == 0) {
                v58 = a1->f0x208_64;
            }
            sub_1405cd550(v59, a1, v58, local_128, local_138);
        continue_b73:
            v9 = (struct s_1405aebb0_33 *)v9->f0x0_64;
        }
    }
    if ((int32_t)a1->f0x178_32 >= 1) {
        v72 = 0;
        v73 = 0;
        do {
            v74 = *(ptr_u *)(v72 + a1->f0x170_64);
            if (v74 == NULL) {
                v73 = v73 + 1;
                v72 = v72 + 8;
            } else {
                v75 = local_70;
                if (v75 != 0) {
                    v76 = (0x9e3779b9 - (uint32_t)(uint64_t)v74) ^ ((uint32_t)(uint64_t)v74 << 8);
                    v77 = -(uint32_t)(v76 + (uint64_t)v74) ^ (v76 >> 13);
                    v78 = ((uint32_t)(uint64_t)v74 - v77 - v76) ^ (v77 >> 12);
                    v79 = (v76 - v78 - v77) ^ (v78 << 16);
                    v80 = (v77 - v79 - v78) ^ (v79 >> 5);
                    v81 = (v78 - v80 - v79) ^ (v80 >> 3);
                    v82 = (v79 - v81 - v80) ^ (v81 << 10);
                    v83 = local_78;
                    v84 = *(uint32_u *)(((v83 != 0 ? 0 : (uint64_t)local_80) | v83) + ((((int32_t)(v80 - v82 - v81) ^ ((uint64_t)v82 >> 15)) & ((int64_t)v75 - 1)) << 2));
                    if (v84 != -1) {
                        v85 = v84;
                        for (;;) {
                            v86 = local_b8 + (int64_t)v85 * 24;
                            if (*(uint64_u *)v86 == (uint64_t)v74) break;
                            v87 = *(uint32_u *)(v86 + 16);
                            if (v87 == -1) {
                                sub_1405ae8c0(a1, v74, 0);
                                goto continue_b86;
                            }
                            v85 = v87;
                        }
                        if ((v86 == 0 ? 0 : v86 + 8) != 0) {
                            v73 = v73 + 1;
                            v72 = v72 + 8;
                            continue;
                        }
                    }
                }
                sub_1405ae8c0(a1, v74, 0);
            }
        continue_b86:;
        } while (v73 < (int32_t)a1->f0x178_32);
    }
    v88 = (struct s_1405aebb0_38 *)local_118;
    if (v88 != NULL && local_100 == 0) {
        local_100 = 1;
        v88->f0x40_32 = v88->f0x40_32 - 1;
        v89 = local_108;
        v90 = (struct s_1405aebb0_39 *)local_118;
        if (v89 != v90->f0x28_64) {
            sub_1403933c0(v90, v89);
            v90 = (struct s_1405aebb0_39 *)local_118;
        }
        v90->f0x10_64 = local_110;
        *(uint64_u *)(local_118 + 48) = local_f8;
        local_110 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v91 = local_68;
    if (v91 != 0) {
        sub_140324820(v91) /* likely */;
        local_68 = 0;
    }
    local_70 = 0;
    v92 = local_78;
    if (v92 != 0) {
        sub_140324820(v92) /* likely */;
        local_78 = 0;
    }
    sub_1402d3ad0(&local_b8);
    v93 = (struct s_1405aebb0_41 *)local_118;
    if (v93 != NULL && local_100 == 0) {
        local_100 = 1;
        v93->f0x40_32 = v93->f0x40_32 - 1;
        v94 = local_108;
        v95 = (struct s_1405aebb0_42 *)local_118;
        if (v94 != v95->f0x28_64) {
            sub_1403933c0(v95, v94);
            v95 = (struct s_1405aebb0_42 *)local_118;
        }
        v95->f0x10_64 = local_110;
        *(uint64_u *)(local_118 + 48) = local_f8;
    }
    return;
}
