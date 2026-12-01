/* sub_14175de70 @ 0x14175de70
 * 2686 bytes, 82 blocks, 614 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb61b, unwind sub_1419fb627, unwind sub_1419fb633, unwind sub_1419fb650, unwind sub_1419fb66d, unwind sub_1419fb68a
 * calls:
 *   0x14175df3b (indirect)
 *   0x14175df8c (indirect)
 *   0x14175e01b (indirect)
 *   0x14175e05f (indirect)
 *   0x14175e0b3 (indirect)
 *   0x14175e102 (indirect)
 *   0x14175e1a2 sub_14175d810
 *   0x14175e24c (indirect)
 *   0x14175e265 sub_141760070
 *   0x14175e2a6 (indirect)
 *   0x14175e2be sub_141760070
 *   0x14175e2fc (indirect)
 *   0x14175e314 sub_141760070
 *   0x14175e352 (indirect)
 *   0x14175e36b sub_141760070
 *   0x14175e403 sub_14175a440
 *   0x14175e418 sub_14175fc10
 *   0x14175e4b6 sub_14175d520
 *   0x14175e552 sub_14175a440
 *   0x14175e5b0 sub_14175d2b0
 *   0x14175e642 sub_14175a440
 *   0x14175e754 sub_14175d2b0
 *   0x14175e7c9 sub_14175a440
 *   0x14175e7de sub_14175fc10
 *   0x14175e88d (indirect)
 *   0x14175e8a3 (indirect)
 * structure: 41 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425578e0 g_1425578e0 read 8
 *   0x1425578e8 g_1425578e8 read 4
 * interface:
 *   signature: i32@rax sub_14175de70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175de70_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14175de70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_0) == 12, "");

struct s_14175de70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_32) == 8, "");

struct s_141760070_0; /* likely: accessed elsewhere (types.h) */

struct s_14175de70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_33) == 24, "");

struct s_14175de70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_34) == 24, "");

struct s_14175de70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_35) == 24, "");

struct s_14175de70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_36) == 24, "");

struct s_14175de70_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_37) == 36, "");

struct s_14175de70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_38) == 32, "");

struct s_14175de70_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_39) == 12, "");

struct s_14175de70_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_40) == 16, "");

struct s_14175d2b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14175de70_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175de70_41) == 36, "");

// 0x14175de70 sub_14175de70 (2686 bytes)
// likely: the result (heuristic)
int32_t sub_14175de70(struct s_14175de70_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4, v7, v9, v25, v27, v30, v33, v35, v69, v81, v82, v83, v91, v109, v110, v116;
    uint32_t v2, v16, v29, v37, v45, v68, v88, v89, v119;
    int32_t v3, v6, v17, v32, v44, v46, v49, v51, v70, v72, v75, v76, v78, v79, v80, v90, v112, v115;
    void *v5, *v8, *v24, *v26, *v28, *v31, *v34, *v36, *v39, *v47, *v48, *v50, *v52, *v56, *v59, *v62,
        *v65, *v73, *v74, *v85, *v86, *v87, *v93, *v94, *v95, *v96, *v97, *v98, *v100, *v113, *v114, *v117,
        *v118;
    float v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v40, v41, v42, v43, v53, v54, v55,
        v99, v101, v102, v103, v104, v105, v106, v107, v108;
    struct s_14175de70_32 *v38;
    struct s_141760070_0 *v57;
    struct s_14175de70_33 *v58;
    struct s_141760070_0 *v60;
    struct s_14175de70_34 *v61;
    struct s_141760070_0 *v63;
    struct s_14175de70_35 *v64;
    struct s_141760070_0 *v66;
    struct s_14175de70_36 *v67;
    struct s_14175de70_37 *v71;
    struct s_14175de70_38 *v77;
    struct s_14175de70_39 *v84;
    struct s_14175de70_40 *v92;
    struct s_14175de70_41 *v111;
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    local_c8 = 0xfffffffffffffffe;
    if ((int32_t)a2 > 3) {
        shadow_3 = a3 != 0 ? a3 : 0x3b9aca00;
        v1 = a1->f0x0_64;
        *(uint64_u *)local_128 = v1;
        v2 = a1->f0x8_32;
        local_120 = v2;
        *(uint64_u *)local_138 = v1;
        local_130 = v2;
        *(uint64_u *)local_110 = 0;
        local_118 = 0;
        if ((uint32_t)a2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            *(uint32_u *)&local_110[4] = a2;
            v5 = *(ptr_u *)&g_1425578d0;
            v4 = VCALL(v5, 2)(v5, (int64_t)(int32_t)a2 << 2, 261) /* likely */;
            local_118 = v4;
            v3 = a2;
            a2 = shadow_1;
        }
        local_e0 = 0;
        local_dc = 0;
        local_e8 = 0;
        if ((uint32_t)a2 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            local_dc = a2;
            v8 = *(ptr_u *)&g_1425578d0;
            v7 = VCALL(v8, 2)(v8, (int64_t)(int32_t)a2 << 2, 261) /* likely */;
            local_e8 = v7;
            v6 = a2;
            a2 = shadow_1;
        }
        v9 = (int32_t)a2;
        *(uint64_u *)local_f8 = v9;
        v10 = as_f32(local_120);
        v11 = *(float_u *)&local_128[4];
        v12 = *(float_u *)local_128;
        v13 = as_f32(local_130);
        v14 = *(float_u *)&local_138[4];
        v15 = *(float_u *)local_138;
        if ((int32_t)a2 >= 1) {
            *(ptr_u *)local_108 = (void *)a1 + 4;
            v16 = 0;
            v17 = *(uint32_u *)local_110;
            v18 = v10;
            v19 = v11;
            v20 = v12;
            v21 = v13;
            v22 = v14;
            v23 = v15;
            do {
                if (v16 == (uint32_t)v6) {
                    if (v6 == 0) {
                        v6 = 16;
                    } else {
                        v6 = v6 << 1;
                    }
                    *(uint64_u *)local_128 = v7;
                    local_dc = v6;
                    v24 = *(ptr_u *)&g_1425578d0;
                    v7 = VCALL(v24, 2)(v24, (int64_t)v6 << 2, 261) /* likely */;
                    local_e8 = v7;
                    v25 = *(uint64_u *)local_128;
                    if ((int32_t)v16 >= 1) {
                        v26 = (void *)v7;
                        v27 = v16;
                        do {
                            *(uint32_u *)v26 = *(uint32_u *)(v26 + (v25 - v7));
                            v26 = v26 + 4;
                            v27 = v27 - 1;
                        } while (v27 != 0);
                    }
                    if (v25 != 0) {
                        v28 = *(ptr_u *)&g_1425578d0;
                        VCALL(v28, 5)(v28, v25) /* likely */;
                    }
                    v17 = *(uint32_u *)local_110;
                    v9 = *(uint64_u *)local_f8;
                }
                *(uint32_u *)(v7 + ((int64_t)(int32_t)v16 << 2)) = 1;
                v29 = v16 + 1;
                local_e0 = v29;
                if (v17 != v3) {
                    v30 = v9;
                    goto continue_b28;
                }
                if (v3 == 0) {
                    v3 = 16;
                } else {
                    v3 = v3 << 1;
                }
                *(uint64_u *)local_128 = v4;
                *(uint32_u *)&local_110[4] = v3;
                v31 = *(ptr_u *)&g_1425578d0;
                v4 = VCALL(v31, 2)(v31, (int64_t)v3 << 2, 261) /* likely */;
                local_118 = v4;
                v32 = *(uint32_u *)local_110;
                v33 = *(uint64_u *)local_128;
                if (v32 >= 1) {
                    v34 = (void *)v4;
                    v35 = (uint32_t)v32;
                    do {
                        *(uint32_u *)v34 = *(uint32_u *)(v34 + (v33 - v4));
                        v34 = v34 + 4;
                        v35 = v35 - 1;
                    } while (v35 != 0);
                }
                if (v33 == 0) {
                    v17 = v32;
                } else {
                    v36 = *(ptr_u *)&g_1425578d0;
                    VCALL(v36, 5)(v36, v33) /* likely */;
                    v17 = *(uint32_u *)local_110;
                }
                v30 = *(uint64_u *)local_f8;
            continue_b28:
                *(uint32_u *)(v4 + ((int64_t)v17 << 2)) = 0;
                v37 = v17 + 1;
                *(uint32_u *)local_110 = v37;
                v38 = *(ptr_u *)local_108;
                v10 = f32_min_x86(v18, v38->f0x4_f32);
                v11 = f32_min_x86(v19, v38->f0x0_f32);
                v39 = (void *)v38 - 4;
                v12 = f32_min_x86(v20, *(float_u *)v39);
                v13 = f32_max_x86(v21, v38->f0x4_f32);
                v14 = f32_max_x86(v22, v38->f0x0_f32);
                v15 = f32_max_x86(v23, *(float_u *)v39);
                *(ptr_u *)local_108 = (void *)v38 + 12;
                v9 = v30 - 1;
                *(uint64_u *)local_f8 = v9;
                v16 = v29;
                v17 = v37;
                v18 = v10;
                v19 = v11;
                v20 = v12;
                v21 = v13;
                v22 = v14;
                v23 = v15;
            } while (v30 != 1);
            a2 = shadow_1;
        }
        v40 = v13 - v10;
        v41 = v14 - v11;
        v42 = v15 - v12;
        v43 = f32_sqrt(v42 * v42 + v41 * v41 + v40 * v40) * 0.001f;
        sub_14175d810(local_d8, a1, (uint32_t)a2, &local_e8);
        v44 = *(uint32_u *)local_d8;
        if (v44 == -1) {
            v45 = 0;
        } else {
            v46 = *(uint32_u *)&local_d8[4];
            v47 = (void *)a1 + (int64_t)v44 * 12;
            v48 = (void *)a1 + (int64_t)v46 * 12;
            v49 = local_d0;
            v50 = (void *)a1 + (int64_t)v49 * 12;
            v51 = local_cc;
            v52 = (void *)a1 + (int64_t)v51 * 12;
            v53 = (*(float_u *)(v47 + 8) + *(float_u *)(v48 + 8) + *(float_u *)(v50 + 8) + *(float_u *)(v52 + 8)) * 0.25f;
            v54 = (*(float_u *)(v47 + 4) + *(float_u *)(v48 + 4) + *(float_u *)(v50 + 4) + *(float_u *)(v52 + 4)) * 0.25f;
            v55 = (*(float_u *)v48 + *(float_u *)v47 + *(float_u *)v50 + *(float_u *)v52) * 0.25f;
            v56 = *(ptr_u *)&g_1425578d0;
            v57 = (struct s_141760070_0 *)VCALL(v56, 2)(v56, 36, 261) /* likely */;
            *(ptr_u *)local_108 = v57;
            if (v57 == NULL) {
                v58 = NULL;
            } else {
                v58 = (struct s_14175de70_33 *)sub_141760070(v57, (uint32_t)v49, (uint32_t)v51, (uint32_t)v46);
            }
            *(uint32_u *)local_138 = 2;
            *(uint32_u *)&local_138[4] = 3;
            v58->f0xc_64 = *(uint64_u *)local_138;
            v58->f0x14_32 = 1;
            v59 = *(ptr_u *)&g_1425578d0;
            v60 = (struct s_141760070_0 *)VCALL(v59, 2)(v59, 36, 261) /* likely */;
            *(ptr_u *)local_108 = v60;
            if (v60 == NULL) {
                v61 = NULL;
            } else {
                v61 = (struct s_14175de70_34 *)sub_141760070(v60, (uint32_t)v51, (uint32_t)v49, (uint32_t)v44);
            }
            *(uint32_u *)local_138 = 3;
            *(uint32_u *)&local_138[4] = 2;
            v61->f0xc_64 = *(uint64_u *)local_138;
            v61->f0x14_32 = 0;
            v62 = *(ptr_u *)&g_1425578d0;
            v63 = (struct s_141760070_0 *)VCALL(v62, 2)(v62, 36, 261) /* likely */;
            *(ptr_u *)local_108 = v63;
            if (v63 == NULL) {
                v64 = NULL;
            } else {
                v64 = (struct s_14175de70_35 *)sub_141760070(v63, (uint32_t)v44, (uint32_t)v46, (uint32_t)v51);
            }
            *(uint32_u *)local_138 = 0;
            *(uint32_u *)&local_138[4] = 1;
            v64->f0xc_64 = *(uint64_u *)local_138;
            v64->f0x14_32 = 3;
            v65 = *(ptr_u *)&g_1425578d0;
            v66 = (struct s_141760070_0 *)VCALL(v65, 2)(v65, 36, 261) /* likely */;
            *(ptr_u *)local_108 = v66;
            if (v66 == NULL) {
                v67 = NULL;
            } else {
                v67 = (struct s_14175de70_36 *)sub_141760070(v66, (uint32_t)v46, (uint32_t)v44, (uint32_t)v49);
            }
            *(uint64_u *)local_138 = 1;
            v67->f0xc_64 = *(uint64_u *)local_138;
            v67->f0x14_32 = 2;
            *(uint32_u *)(v4 + ((int64_t)v51 << 2)) = 1;
            *(uint32_u *)(v4 + ((int64_t)v49 << 2)) = 1;
            *(uint32_u *)(v4 + ((int64_t)v46 << 2)) = 1;
            *(uint32_u *)(v4 + ((int64_t)v44 << 2)) = 1;
            if (*(int32_u *)&g_1425578e8 >= 1) {
                v68 = shadow_1;
                v69 = 0;
                v70 = 0;
                do {
                    v71 = *(ptr_u *)(v69 + *(uint64_u *)&g_1425578e0);
                    sub_14175a440(local_138, (void *)a1 + (int64_t)(int32_t)v71->f0x0_32 * 12, (void *)a1 + (int64_t)(int32_t)v71->f0x4_32 * 12, (void *)a1 + (int64_t)(int32_t)v71->f0x8_32 * 12);
                    v72 = (uint32_t)sub_14175fc10(a1, v68, local_138, &local_e8);
                    v71->f0x1c_32 = v72;
                    v73 = (void *)a1 + (int64_t)v72 * 12;
                    v74 = (void *)a1 + (int64_t)(int32_t)v71->f0x0_32 * 12;
                    v71->f0x20_f32 = *(float_u *)&local_138[4] * (*(float_u *)(v73 + 4) - *(float_u *)(v74 + 4)) + *(float_u *)local_138 * (*(float_u *)v73 - *(float_u *)v74) + as_f32(local_130) * (*(float_u *)(v73 + 8) - *(float_u *)(v74 + 8));
                    v75 = v70 + 1;
                    v69 = v69 + 8;
                    v70 = v75;
                } while (v70 < *(int32_u *)&g_1425578e8);
            }
            v76 = shadow_3 - 4;
            shadow_3 = v76;
            if (v76 >= 1) {
                do {
                    v77 = (struct s_14175de70_38 *)sub_14175d520(v43);
                    if (v77 == NULL) break;
                    v78 = v77->f0x1c_32;
                    *(uint32_u *)(local_118 + ((int64_t)v78 << 2)) = 1;
                    v79 = *(uint32_u *)&g_1425578e8;
                    if (v79 == 0) {
                        v80 = v79;
                    } else {
                        v81 = v79;
                        for (;;) {
                            v82 = v81 - 1;
                            v83 = *(uint64_u *)&g_1425578e0 + (v82 << 3);
                            if (*(uint64_u *)v83 == 0) goto continue_b54;
                            v84 = *(ptr_u *)v83;
                            *(uint64_u *)local_d8 = v84->f0x0_64;
                            v85 = (void *)a1 + (int64_t)*(int32_u *)local_d8 * 12;
                            v86 = (void *)a1 + (int64_t)(int32_t)v84->f0x8_32 * 12;
                            sub_14175a440(local_108, v85, (void *)a1 + (int64_t)(int32_t)(uint32_t)(*(uint64_u *)local_d8 >> 32) * 12, v86);
                            v87 = (void *)a1 + (int64_t)v78 * 12;
                            if (*(float_u *)&local_108[4] * (*(float_u *)(v87 + 4) - *(float_u *)(v85 + 4)) + *(float_u *)local_108 * (*(float_u *)v87 - *(float_u *)v85) + as_f32(local_100) * (*(float_u *)(v87 + 8) - *(float_u *)(v85 + 8)) > v43 * 0.01f) {
                                sub_14175d2b0(v84, (uint32_t)v78, __noarg, v86) /* likely */;
                            }
                        continue_b54:
                            if (v81 != 1) {
                                v81 = v82;
                            } else {
                                break;
                            }
                        }
                        v80 = *(uint32_u *)&g_1425578e8;
                    }
                    v88 = v80;
                    v89 = v80;
                    for (; v88 != 0; v88 = v89) {
                        v90 = v89 - 1;
                        v91 = *(uint64_u *)&g_1425578e0 + ((int64_t)v90 << 3);
                        if (*(uint64_u *)v91 == 0) {
                            v89 = v90;
                            continue;
                        }
                        v92 = *(ptr_u *)v91;
                        if (v92->f0x0_32 != (uint32_t)v78 && v92->f0x4_32 != (uint32_t)v78 && v92->f0x8_32 != (uint32_t)v78) break;
                        *(uint64_u *)local_f8 = v92->f0x0_64;
                        v93 = (void *)a1 + (int64_t)(int32_t)v92->f0x8_32 * 12;
                        v94 = (void *)a1 + (int64_t)*(int32_u *)local_f8 * 12;
                        sub_14175a440(local_128, v94, (void *)a1 + (int64_t)(int32_t)(uint32_t)(*(uint64_u *)local_f8 >> 32) * 12, v93);
                        v95 = v94 + 8;
                        v96 = v94 + 4;
                        if (!(*(float_u *)&local_128[4] * (v54 - *(float_u *)v96) + *(float_u *)local_128 * (v55 - *(float_u *)v94) + as_f32(local_120) * (v53 - *(float_u *)v95) > v43 * 0.01f)) {
                            v97 = (void *)a1 + (int64_t)*(int32_u *)&local_f8[4] * 12;
                            v98 = v97 + 8;
                            v99 = *(float_u *)(v93 + 8) - *(float_u *)v98;
                            v100 = v97 + 4;
                            v101 = *(float_u *)(v93 + 4) - *(float_u *)v100;
                            v102 = *(float_u *)v93 - *(float_u *)v97;
                            v103 = *(float_u *)v98 - *(float_u *)v95;
                            v104 = *(float_u *)v100 - *(float_u *)v96;
                            v105 = *(float_u *)v97 - *(float_u *)v94;
                            v106 = v105 * v101 - v102 * v104;
                            v107 = v102 * v103 - v105 * v99;
                            v108 = v104 * v99 - v103 * v101;
                            if (f32_sqrt(v107 * v107 + v108 * v108 + v106 * v106) >= v43 * v43 * 0.1f) {
                                v89 = v90;
                                continue;
                            }
                        }
                        sub_14175d2b0(*(uint64_u *)(*(uint64_u *)&g_1425578e0 + ((int64_t)(int32_t)v92->f0xc_32 << 3)), (uint32_t)v78, __noarg, v93) /* likely */;
                        v89 = *(uint32_u *)&g_1425578e8;
                        v80 = v89;
                    }
                    if (v80 == 0) goto continue_b73;
                    v109 = v80;
                    for (;;) {
                        v110 = v109 - 1;
                        v111 = *(ptr_u *)(*(uint64_u *)&g_1425578e0 + (v110 << 3));
                        if (v111 == NULL) goto continue_b72;
                        if ((int32_t)v111->f0x1c_32 > -1) break;
                        sub_14175a440(local_138, (void *)a1 + (int64_t)(int32_t)v111->f0x0_32 * 12, (void *)a1 + (int64_t)(int32_t)v111->f0x4_32 * 12, (void *)a1 + (int64_t)(int32_t)v111->f0x8_32 * 12);
                        v112 = (uint32_t)sub_14175fc10(a1, shadow_1, local_138, &local_e8);
                        v111->f0x1c_32 = v112;
                        if (*(uint32_u *)(local_118 + ((int64_t)v112 << 2)) == 0) {
                            v113 = (void *)a1 + (int64_t)v112 * 12;
                            v114 = (void *)a1 + (int64_t)(int32_t)v111->f0x0_32 * 12;
                            v111->f0x20_f32 = *(float_u *)&local_138[4] * (*(float_u *)(v113 + 4) - *(float_u *)(v114 + 4)) + *(float_u *)local_138 * (*(float_u *)v113 - *(float_u *)v114) + as_f32(local_130) * (*(float_u *)(v113 + 8) - *(float_u *)(v114 + 8));
                        } else {
                            v111->f0x1c_32 = 0xffffffff;
                        }
                    continue_b72:
                        if (v109 != 1) {
                            v109 = v110;
                        } else {
                            break;
                        }
                    }
                continue_b73:
                    v115 = shadow_3 - 1;
                    shadow_3 = v115;
                } while (v115 > 0);
                v4 = local_118;
            }
            v45 = 1;
        }
        v116 = local_e8;
        if (v116 != 0) {
            v117 = *(ptr_u *)&g_1425578d0;
            VCALL(v117, 5)(v117, v116) /* likely */;
        }
        if (v4 != 0) {
            v118 = *(ptr_u *)&g_1425578d0;
            VCALL(v118, 5)(v118, v4) /* likely */;
        }
        v119 = v45;
    } else {
        v119 = 0;
    }
    return v119;
}
