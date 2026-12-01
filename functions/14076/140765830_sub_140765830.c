/* sub_140765830 @ 0x140765830
 * 2038 bytes, 76 blocks, 511 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd1d0
 * calls:
 *   0x140765893 (indirect)
 *   0x1407659e4 sub_14038f5c0
 *   0x140765a4c sub_14038f5c0
 *   0x140765aae (indirect)
 *   0x140765af8 sub_140324c10
 *   0x140765b0e memcpy (import)
 *   0x140765b48 sub_1407629e0
 *   0x140765b60 (indirect)
 *   0x140765b8e (indirect)
 *   0x140765d35 sub_14042a460
 *   0x140765db6 sub_1402d7bd0
 *   0x140765dd8 sub_140324c10
 *   0x140765e1b sub_1402d7bd0
 *   0x140765e3d sub_140324c10
 *   0x140765e83 sub_1402d7bd0
 *   0x140765ea5 sub_140324c10
 *   0x140765f54 sub_14042ab50
 *   0x140765fdd sub_140324c10
 * structure: 38 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b258 g_141b7b258 stored
 *   0x141b8b930 g_141b8b930 stored
 *   0x141c95828 g_141c95828 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140765830(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140765830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* struct s_140765830_32 * */
    uint32_t f0x260_32;
    uint8_t _pad_0x264[20];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765830_0) == 644, "");

struct s_140765830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765830_32) == 208, "");

struct s_140765830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765830_33) == 56, "");

struct s_140765830_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765830_34) == 76, "");

struct s_140765830_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[44];
            uint64_t f0x48_64; /* struct s_140765830_36 * */
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[4];
            uint64_t f0x6c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765830_35) == 121, "");

struct class_141c95828; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x38_64, f0x3c_32 */

struct s_140765830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765830_36) == 64, "");

struct s_140765830_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140765830_37) == 28, "");

// 0x140765830 sub_140765830 (2038 bytes)
// likely: that there is no result (heuristic)
void sub_140765830(struct s_140765830_0 *a1)
{
    struct s_140765830_32 *v1;
    uint64_t v2, v8, v13, v22, v28, v32, v35, v38, v41, v48, v57, v60, v67, v68, v73, v74, v79, v80, v85,
        v92;
    int32_t v3, v5, v6, v11, v14, v25, v34, v39, v46, v55, v58, v64, v65, v66, v70, v71, v72, v76, v77,
        v78, v87, v88, v90, v91, v93;
    void *v4, *v7, *v10, *v24, *v26, *v33, *v40, *v42, *v45, *v49, *v50, *v52, *v53, *v54, *v59, *v61,
        *v62;
    struct s_140765830_34 *v9;
    struct s_140765830_35 *v12;
    uint32_t v15, v16, v17, v18, v19, v20, v21, v23, v27, v43, v44, v51, v63, v69, v75, v81, v82, v83,
        v84, v86, v89;
    struct class_141c95828 *v29;
    bool v30;
    struct class_141c95828 *v31;
    struct class_141c95828 *v36;
    struct s_140765830_36 *v37;
    uint8_t v47;
    struct s_140765830_37 *v56;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140765830_32 *)a1->f0x258_64;
    local_70 = (uint64_t)v1;
    local_88 = (uint64_t)&a1->f0x278_64;
    if ((int32_t)a1->f0x280_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)(v2 + a1->f0x278_64) + 48);
        if (v4 != NULL) {
            VCALL(v4, 4)(v4) /* likely */;
        }
        v5 = v3 + 1;
        v6 = a1->f0x280_32;
        v2 = v2 + 8;
        v3 = v5;
    } while (v3 < v6);
    local_98 = (uint64_t)&a1->f0x280_32;
    local_b4 = 0;
    if (v6 < 1) {
        return;
    }
    local_90 = 0;
    v7 = (void *)a1 + 632;
    v8 = 0;
    v9 = (void *)v1 + 288;
    v10 = (void *)a1 + 640;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v8 + *(uint64_u *)v7);
        v13 = v12->f0x8_64;
        v14 = v9->f0x48_32;
        if (v14 != 0) {
            v15 = (0x9e3779b9 - (uint32_t)v13) ^ ((uint32_t)v13 << 8);
            v16 = -(uint32_t)(v15 + v13) ^ (v15 >> 13);
            v17 = ((uint32_t)v13 - v16 - v15) ^ (v16 >> 12);
            v18 = (v15 - v17 - v16) ^ (v17 << 16);
            v19 = (v16 - v18 - v17) ^ (v18 >> 5);
            v20 = (v17 - v19 - v18) ^ (v19 >> 3);
            v21 = (v20 << 10) ^ (v18 - v20 - v19);
            v22 = v9->f0x40_64;
            v23 = *(uint32_u *)(((v22 == 0 ? (uint64_t)v9 + 56 : 0) | v22) + ((((int32_t)(v19 - v21 - v20) ^ ((uint64_t)v21 >> 15)) & ((int64_t)v14 - 1)) << 2));
            if (v23 != -1) {
                v24 = (void *)v9->f0x0_64;
                v25 = v23;
                for (;;) {
                    v26 = v24 + (int64_t)v25 * 24;
                    if (*(uint64_u *)v26 == v13) break;
                    v27 = *(uint32_u *)(v26 + 16);
                    if (v27 == -1) goto L_b15;
                    v25 = v27;
                }
                v28 = v26 == NULL ? 0 : (uint64_t)v26 + 8;
                local_98 = (uint64_t)v10;
                local_88 = (uint64_t)v7;
                if (v28 != 0) goto L_b33;
            }
        }
    L_b15:
        v29 = (struct class_141c95828 *)sub_14038f5c0(64) /* likely */;
        *(ptr_u *)shadow_1 = v29;
        if (v29 != NULL) {
            *(uint128_u *)v29 = 0;
            *(uint128_u *)&v29->f0x10_64 = 0;
            *(uint128_u *)&v29->f0x20_32 = 0;
            *(uint128_u *)&v29->f0x30_64 = 0;
            v29->f0x10_64 = 0;
            v29->f0x18_64 = 0;
            v29->f0x20_32 = v29->f0x20_32 & 0xfffffffe;
            v29->f0x28_64 = 0;
            v29->vt = (void *)&g_141c95828;
            v29->f0x30_64 = 0;
            v29->f0x38_64 = 0;
        }
        *(ptr_u *)shadow_1 = v29;
        local_80 = v12->f0x8_64;
        v30 = v29 == NULL;
        if (v30) {
            v31 = NULL;
        } else {
            v31 = (struct class_141c95828 *)sub_14038f5c0(64) /* likely */;
            local_58 = (uint64_t)v31;
            if (v31 != NULL) {
                v31->vt = (void *)&g_141b7b258;
                *(uint128_u *)((void *)v31 + 8) = *(uint128_u *)((void *)v29 + 8);
                v31->f0x18_64 = v29->f0x18_64;
                v31->f0x20_32 = v31->f0x20_32 ^ ((v31->f0x20_32 ^ v29->f0x20_32) & 1);
                v31->vt = (void *)&g_141b8b930;
                v32 = v29->f0x28_64;
                v31->f0x28_64 = v32;
                if (v32 != 0) {
                    v33 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v33, 203)(v33, v32) /* likely */;
                }
                v31->vt = (void *)&g_141c95828;
                *(ptr_u *)shadow_2 = (void *)v31 + 48;
                v31->f0x30_64 = 0;
                v31->f0x38_64 = 0;
                if ((void *)&v31->f0x30_64 != &v29->f0x30_64) {
                    v34 = v29->f0x38_32;
                    if (v34 >= 1) {
                        v31->f0x3c_32 = v34;
                        v35 = sub_140324c10(0, (uint32_t)(v34 << 2), 8) /* likely */;
                        v31->f0x30_64 = v35;
                        memcpy(v35, v29->f0x30_64, (int64_t)(int32_t)v29->f0x38_32 << 2) /* likely */;
                        v31->f0x38_32 = v29->f0x38_32;
                    }
                }
                v9 = (void *)v1 + 288;
                a1 = (struct s_140765830_0 *)shadow_0;
            }
        }
        local_78 = (uint64_t)v31;
        sub_1407629e0(v9, &local_a8, &local_80, 0);
        v36 = (struct class_141c95828 *)local_78;
        if (v36 != NULL) {
            v36->vt->vf0_deleting_dtor(v36, 1) /* likely */;
        }
        local_78 = 0;
        v28 = v9->f0x0_64 + (((int64_t)(int32_t)local_a8 * 3 + 1) << 3);
        if (!v30) {
            v29->vt->vf0_deleting_dtor(v29, 1) /* likely */;
        }
    L_b33:
        v37 = *(ptr_u *)v28;
        v12->f0x48_64 = (uint64_t)v37;
        v12->f0x50_32 = v37->f0x38_32;
        v12->f0x54_32 = 0;
        v12->f0x58_32 = 0xffffffff;
        v12->f0x5c_32 = 0;
        v12->f0x6c_64 = 0;
        v12->f0x74_32 = 0;
        v12->f0x60_64 = v12->f0x6c_64;
        v12->f0x68_32 = 0;
        v12->f0x78_8 = 0;
        local_b8 = 0;
        if ((int32_t)v12->f0x18_32 >= 1) {
            local_a0 = 0;
            v38 = 0;
            v39 = 0;
            do {
                v40 = (void *)(((uint64_t)*(uint16_u *)(v38 + v12->f0x10_64) << 6) + v1->f0x68_64);
                v41 = (int64_t)*(int32_u *)(v40 + 20) * 96;
                local_68 = v41;
                v42 = (void *)v1->f0xc8_64;
                local_60 = (uint64_t)v42;
                if ((*(uint32_u *)(v42 + v41 + 8) & 0x4000000) != 0) goto continue_b68;
                *(uint32_u *)shadow_1 = 0;
                v43 = 0;
                do {
                    v44 = a1->f0x260_32;
                    if (*(uint8_t *)(v40 + (1 - v43) + 52) != v44 && v44 != -1) goto continue_b66;
                    v45 = v40 + 54;
                    if (*(uint8_t *)v45 != 0) {
                        v46 = 0;
                        v47 = v12->f0x78_8;
                        do {
                            v48 = *(int32_u *)(v1->f0x80_64 + (int64_t)(int32_t)(*(uint32_u *)(v40 + 16) + v46) * 24);
                            v49 = (void *)v1->f0xb0_64;
                            if (v47 == 0) {
                                v50 = v49 + v48 * 12;
                                v12->f0x6c_64 = *(uint64_u *)v50;
                                v51 = *(uint32_u *)(v50 + 8);
                                v12->f0x74_32 = v51;
                                v12->f0x60_64 = v12->f0x6c_64;
                                v12->f0x68_32 = v51;
                                v12->f0x78_8 = 1;
                                v47 = 1;
                            } else {
                                v52 = v49 + v48 * 12;
                                v12->f0x60_f32 = f32_min_x86(v12->f0x60_f32, *(float_u *)v52);
                                v53 = v52 + 4;
                                v12->f0x64_f32 = f32_min_x86(v12->f0x64_f32, *(float_u *)v53);
                                v54 = v52 + 8;
                                v12->f0x68_f32 = f32_min_x86(v12->f0x68_f32, *(float_u *)v54);
                                v12->f0x6c_f32 = f32_max_x86(v12->f0x6c_f32, *(float_u *)v52);
                                v12->f0x70_f32 = f32_max_x86(v12->f0x70_f32, *(float_u *)v53);
                                v12->f0x74_f32 = f32_max_x86(v12->f0x74_f32, *(float_u *)v54);
                            }
                            v55 = v46 + 1;
                            v46 = v55;
                        } while (v46 < *(uint8_t *)v45);
                    }
                    v56 = (struct s_140765830_37 *)sub_14042a460(v1, v40);
                    shadow_3 = 0;
                    if ((int32_t)v56->f0x8_32 >= 1) {
                        v57 = 0;
                        v58 = 0;
                        do {
                            v59 = (void *)v56->f0x0_64;
                            *(uint32_u *)shadow_2 = 2;
                            v60 = v57 + (uint64_t)v59;
                            v61 = (void *)(v60 + 8);
                            if (*(int32_u *)v61 < 3) goto continue_b63;
                            local_b0 = 8;
                            do {
                                v62 = v40 + 24;
                                v63 = v43 * v56->f0x18_32 + *(uint32_u *)*(uint64_u *)v60 + *(uint32_u *)v62;
                                v64 = v37->f0x38_32;
                                v65 = v64 + 1;
                                v37->f0x38_32 = v65;
                                v66 = v37->f0x3c_32;
                                if (v65 > v66) {
                                    v67 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 4);
                                    v37->f0x3c_32 = v67;
                                    v68 = v37->f0x30_64;
                                    if (v68 != 0 || (int32_t)v67 >= 1) {
                                        v37->f0x30_64 = sub_140324c10(v68, (uint32_t)(v67 << 2), 8) /* likely */;
                                    }
                                }
                                *(uint32_u *)(v37->f0x30_64 + ((int64_t)v64 << 2)) = v63;
                                v69 = *(uint32_u *)shadow_1 * v56->f0x18_32 + *(uint32_u *)(local_b0 + *(uint64_u *)v60) + *(uint32_u *)v62;
                                v70 = v37->f0x38_32;
                                v71 = v70 + 1;
                                v37->f0x38_32 = v71;
                                v72 = v37->f0x3c_32;
                                if (v71 > v72) {
                                    v73 = sub_1402d7bd0((uint32_t)v71, (uint32_t)v72, 4);
                                    v37->f0x3c_32 = v73;
                                    v74 = v37->f0x30_64;
                                    if (v74 != 0 || (int32_t)v73 >= 1) {
                                        v37->f0x30_64 = sub_140324c10(v74, (uint32_t)(v73 << 2), 8) /* likely */;
                                    }
                                }
                                *(uint32_u *)(v37->f0x30_64 + ((int64_t)v70 << 2)) = v69;
                                v75 = *(uint32_u *)(local_b0 + *(uint64_u *)v60 - 4) + *(uint32_u *)shadow_1 * v56->f0x18_32 + *(uint32_u *)v62;
                                v76 = v37->f0x38_32;
                                v77 = v76 + 1;
                                v37->f0x38_32 = v77;
                                v78 = v37->f0x3c_32;
                                if (v77 <= v78) goto continue_b61;
                                v79 = sub_1402d7bd0((uint32_t)v77, (uint32_t)v78, 4);
                                v37->f0x3c_32 = v79;
                                v80 = v37->f0x30_64;
                                if (v80 != 0 || (int32_t)v79 >= 1) {
                                    v37->f0x30_64 = sub_140324c10(v80, (uint32_t)(v79 << 2), 8) /* likely */;
                                }
                            continue_b61:
                                *(uint32_u *)(v37->f0x30_64 + ((int64_t)v76 << 2)) = v75;
                                v12->f0x54_32 = v12->f0x54_32 + 1;
                                v81 = v12->f0x58_32;
                                v82 = *(uint32_u *)shadow_1;
                                v83 = v82 * v56->f0x18_32 + *(uint32_u *)*(uint64_u *)v60 + *(uint32_u *)v62;
                                v12->f0x58_32 = v83 <= v81 ? v83 : v81;
                                v84 = v12->f0x5c_32;
                                v85 = local_b0;
                                v86 = v82 * v56->f0x18_32 + *(uint32_u *)(*(uint64_u *)v60 + v85) + *(uint32_u *)v62;
                                v12->f0x5c_32 = v86 >= v84 ? v86 : v84;
                                v87 = *(uint32_u *)shadow_2 + 1;
                                *(uint32_u *)shadow_2 = v87;
                                local_b0 = v85 + 4;
                                v43 = v82;
                            } while (v87 < *(int32_u *)v61);
                            v58 = shadow_3;
                            v43 = v82;
                        continue_b63:
                            v88 = v58 + 1;
                            shadow_3 = v88;
                            v57 = v57 + 16;
                            v58 = v88;
                        } while (v58 < (int32_t)v56->f0x8_32);
                        v41 = local_68;
                        v42 = (void *)local_60;
                        v1 = (struct s_140765830_32 *)local_70;
                    }
                    sub_14042ab50(v56);
                    a1 = (struct s_140765830_0 *)shadow_0;
                continue_b66:
                    v89 = v43 + 1;
                    *(uint32_u *)shadow_1 = v89;
                    v43 = v89;
                } while (v43 < (uint32_t)((*(uint32_u *)(v42 + v41 + 8) & 0x100) != 0) + 1);
                v39 = local_b8;
                v38 = local_a0;
            continue_b68:
                v90 = v39 + 1;
                local_b8 = v90;
                v38 = v38 + 2;
                local_a0 = v38;
                v39 = v90;
            } while (v39 < (int32_t)v12->f0x18_32);
            v11 = local_b4;
            v10 = (void *)local_98;
            v9 = (void *)v1 + 288;
        }
        v91 = v37->f0x38_32;
        if (v37->f0x3c_32 == (uint32_t)v91) goto continue_b74;
        v37->f0x3c_32 = v91;
        v92 = v37->f0x30_64;
        if (v92 != 0 || v91 >= 1) {
            v37->f0x30_64 = sub_140324c10(v92, (uint32_t)(v91 << 2), 8) /* likely */;
        }
    continue_b74:
        v93 = v11 + 1;
        local_b4 = v93;
        v8 = local_90 + 8;
        local_90 = v8;
        v7 = (void *)local_88;
        v11 = v93;
    } while (v11 < *(int32_u *)v10);
    return;
}
