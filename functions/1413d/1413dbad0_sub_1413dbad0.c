/* sub_1413dbad0 @ 0x1413dbad0
 * 2439 bytes, 112 blocks, 598 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413dbae0 __chkstk
 *   0x1413dbba0 (indirect)
 *   0x1413dbbb2 (indirect)
 *   0x1413dbbe8 (indirect)
 *   0x1413dbc34 (indirect)
 *   0x1413dbc52 (indirect)
 *   0x1413dbc9c (indirect)
 *   0x1413dbcd1 (indirect)
 *   0x1413dbd21 sub_1413da010
 *   0x1413dbd43 sub_1413646c0
 *   0x1413dbd53 (indirect)
 *   0x1413dbd83 (indirect)
 *   0x1413dbd8f (indirect)
 *   0x1413dbdbd (indirect)
 *   0x1413dbdc9 (indirect)
 *   0x1413dbdda (indirect)
 *   0x1413dbe35 sub_1413da5d0
 *   0x1413dbe46 (indirect)
 *   0x1413dbe83 sub_141376750
 *   0x1413dbe8d sub_1413766e0
 *   0x1413dbea1 sub_1413da4d0
 *   0x1413dbecf (indirect)
 *   0x1413dbf4e (indirect)
 *   0x1413dbf6f (indirect)
 *   0x1413dbfb6 floorf (import)
 *   0x1413dbfd9 floorf (import)
 *   0x1413dc02c (indirect)
 *   0x1413dc055 (indirect)
 *   0x1413dc081 sub_14144bf90
 *   0x1413dc095 sub_14135f700
 *   0x1413dc0b5 (indirect)
 *   0x1413dc0dd (indirect)
 *   0x1413dc108 sub_14144bf90
 *   0x1413dc11c sub_14135f700
 *   0x1413dc15c (indirect)
 *   0x1413dc184 (indirect)
 *   0x1413dc1af sub_14144bf90
 *   0x1413dc1c3 sub_14135f700
 *   0x1413dc247 (indirect)
 *   0x1413dc268 (indirect)
 *   0x1413dc28a (indirect)
 *   0x1413dc2de (indirect)
 *   0x1413dc2fc (indirect)
 *   0x1413dc349 (indirect)
 *   0x1413dc358 sub_14135f700
 *   0x1413dc367 sub_14135f700
 *   0x1413dc382 sub_1413defe0
 *   0x1413dc3d1 (indirect)
 *   0x1413dc3ff (indirect)
 *   0x1413dc428 sub_14135f700
 *   0x1413dc436 sub_14135f700
 *   0x1413dc448 __security_check_cookie
 * structure: 56 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x1420117e0 "Render_ShapeMeshProvider: More than 65535 vertices, the shap..."
 * globals:
 *   0x14200e6d4 g_14200e6d4 read|addr|indexed 1
 *   0x1423a0f38 g_1423a0f38 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413dbad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413da010_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1413646c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413dbad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* struct s_1413dbad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dbad0_0) == 104, "");

struct s_1413dbad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dbad0_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413dbad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dbad0_33) == 32, "");

struct s_1413dbad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dbad0_34) == 32, "");

// 0x1413dbad0 sub_1413dbad0 (2439 bytes)
// likely: the result (heuristic)
int8_t sub_1413dbad0(struct s_1413dbad0_0 *a1, void *a2, struct s_1413646c0_1 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v6, v7, v10, v11, v12, v14, v17, v19, v22, v26, v27, v33, v35, v40, v45, v46, v47, v55,
        v68, v83, v84, v94, v96;
    void *v2, *v8, *v13, *v15, *v16, *v28, *v30, *v34, *v39, *v41, *v58, *v60, *v64, *v66, *v70, *v72,
        *v75, *v76, *v82, *v89, *v90, *v91, *v92, *v93, *v95, *v97;
    uint8_t v3;
    uint32_t v4, v9, v20, v21, v23, v24, v25, v29, v31, v32, v36, v37, v38, v42, v43, v44, v54, v62, v77,
        v78, v79, v80, v85, v86;
    float v5, v48, v51;
    uint128_t v18, v49, v50, v52, v53;
    int16_t v56;
    uint16_t v57, v63, v69, v74;
    struct s_1413dbad0_32 *v59, *v65, *v71;
    struct s_14135f700_0 *v61;
    struct s_14135f700_0 *v67;
    struct s_14135f700_0 *v73;
    struct s_1413dbad0_34 *v81;
    struct s_14135f700_0 *v87;
    struct s_14135f700_0 *v88;
    struct s_14135f700_0 *v98;
    struct s_14135f700_0 *v99;
    uint32_t local_2a18;
    uint32_t local_2a14;
    uint32_t local_2a10;
    uint64_t local_2a08;
    uint32_t local_2a00;
    uint32_t local_29fc;
    uint32_t local_29f8;
    uint64_t local_29f0;
    uint32_t local_29e8;
    uint64_t local_29e0;
    uint64_t local_29d8;
    uint32_t local_29d0;
    uint64_t local_29c8;
    uint32_t local_29c0;
    uint64_t local_29b8;
    uint8_t local_29b0[4];
    uint8_t local_29ac[4];
    uint8_t local_29a8[8];
    uint64_t local_29a0;
    uint64_t local_2998;
    uint8_t local_2990[16];
    uint32_t local_2980;
    uint8_t local_2978[16];
    uint8_t local_2968[4];
    uint32_t local_2964;
    uint32_t local_2960;
    uint32_t local_295c;
    uint32_t local_2950;
    uint8_t local_2948[16];
    uint8_t local_2938[16];
    uint64_t local_2928;
    uint64_t local_2920;
    uint64_t local_2918;
    uint128_t local_2910;
    uint128_t local_2900;
    uint128_t local_28f0;
    uint128_t local_28e0;
    uint64_t local_28d0;
    uint8_t local_28c8[32];
    uint64_t local_28a8;
    uint64_t local_28a0;
    uint64_t local_2898;
    uint8_t local_2890[512];
    uint64_t local_2690;
    uint8_t local_2688[4];
    uint8_t local_2684[3068];
    uint8_t local_1a88[12];
    uint8_t local_1a7c[5108];
    uint8_t local_688[1536];

    __chkstk();
    v1 = *(uint64_u *)&g_14251f348;
    local_28a8 = v1;
    local_2928 = v1;
    local_2998 = (uint64_t)a1;
    local_28d0 = (uint64_t)&local_2910;
    v2 = *(ptr_u *)a2;
    local_2690 = (uint64_t)local_2890;
    local_2a08 = (uint64_t)a4;
    local_29a0 = (uint64_t)a2;
    *(uint128_u *)local_2978 = 0;
    local_28a0 = 0;
    local_2898 = 16;
    local_2920 = 0;
    local_2918 = 16;
    if ((uint32_t)VTCALL(v2, 10)(a2) /* likely */ == 0) {
        v3 = (uint8_t)sub_1413defe0(a1, a4);
    } else if ((uint32_t)VCALL(a2, 9)(a2) /* likely */ == 0) {
        v3 = (uint8_t)sub_1413defe0(a1, a4);
    } else {
        v4 = a6;
        v5 = as_f32(a8);
        v6 = a7;
        v7 = a5;
        if (v4 != 0) {
            sub_1413da010(a1, v4, local_2990, v5);
        } else {
            v8 = (void *)a1->f0x58_64;
            v9 = (uint32_t)VCALL(v8, 2)(v8) /* likely */;
            if (v9 != -1) {
                v10 = local_2920;
                v11 = v9 + 1;
                do {
                    if (v10 > 15) {
                        v12 = local_2918;
                        if (v10 != 16) {
                            if (v10 >= v12) {
                                v13 = *(ptr_u *)&g_14251f348;
                                v14 = local_28d0;
                                local_2918 = v12 << 1;
                                local_28d0 = VCALL(v13, 11)(v13, v14, v12 << 3) /* likely */;
                                v10 = local_2920;
                            }
                            *(uint32_u *)(local_28d0 + (v10 << 2)) = 0;
                        } else {
                            v15 = (void *)local_2928;
                            local_2918 = v12 << 1;
                            if (v15 == NULL) {
                                v16 = *(ptr_u *)&g_14251f348;
                                v17 = VCALL(v16, 14)(v16, &local_2928, v12 << 3, 0) /* likely */;
                            } else {
                                v17 = VCALL(v15, 10)(v15, v12 << 3, 0) /* likely */;
                            }
                            v18 = local_2910;
                            local_28d0 = v17;
                            *(uint128_u *)v17 = v18;
                            *(uint128_u *)(v17 + 16) = local_2900;
                            *(uint128_u *)(v17 + 32) = local_28f0;
                            *(uint128_u *)(v17 + 48) = local_28e0;
                            v19 = local_2920;
                            *(uint32_u *)(local_28d0 + (v19 << 2)) = 0;
                        }
                    } else {
                        *(uint32_u *)(local_2948 + (v10 << 2) + 56) = 0;
                    }
                    v10 = local_2920 + 1;
                    local_2920 = v10;
                    v11 = v11 - 1;
                } while (v11 != 0);
            }
            v20 = (uint32_t)VCALL(&a1->f0x10_64, 10)((void *)a1 + 16, v7, v6) /* likely */;
            if (v20 != 0) {
                v21 = 0;
                do {
                    v22 = local_28d0 + ((uint64_t)*(uint32_u *)(a1->f0x40_64 + ((uint64_t)(*(uint32_u *)(a1->f0x28_64 + v7 * 20 + 4) + v21) << 2)) << 2);
                    *(uint32_u *)v22 = v21;
                    v23 = v21 + 1;
                    v21 = v23;
                } while (v21 < v20);
            }
        }
        *(uint64_u *)local_2948 = 0x3f800000;
        *(uint64_u *)&local_2948[8] = 0;
        *(uint64_u *)local_2938 = 0x3f80000000000000;
        *(uint64_u *)&local_2938[8] = 0;
        sub_1413646c0(local_2948, a3);
        VCALL(a2, 7)(a2, local_2948) /* likely */;
        VCALL(a2, 8)(a2, local_28c8, -32764.0f, -32764.0f, 0x46fff800, 0x46fff800) /* likely */;
        if ((uint32_t)VCALL(a2, 10)(a2) /* likely */ == 0) {
            v24 = 0;
        } else {
            v25 = 0;
            v24 = 0;
            for (;;) {
                v26 = v25;
                VCALL(a2, 13)(a2, v26, local_2968) /* likely */;
                v27 = VCALL(a2, 11)(a2, v26) /* likely */;
                v28 = *(ptr_u *)a2;
                *(uint32_u *)local_2948 = v27;
                v29 = VTCALL(v28, 12)(a2, v26) /* likely */ * 3;
                *(uint32_u *)&local_2948[4] = v29;
                if ((uint32_t)v27 == 0 || v29 == 0) goto continue_b29;
                *(ptr_u *)&local_2948[8] = (void *)&g_1423a0f38;
                *(uint64_u *)local_2938 = 0;
                if (a6 == 0) {
                    v30 = (void *)local_28d0;
                    *(uint32_u *)local_2938 = *(uint32_u *)(v30 + ((uint64_t)local_2964 << 2));
                    *(uint32_u *)&local_2938[4] = *(uint32_u *)(v30 + ((uint64_t)local_2960 << 2));
                }
                v31 = local_295c & 0x8000;
                *(uint32_u *)&local_2938[12] = v25;
                *(uint32_u *)&local_2938[8] = v31 != 0 ? (uint32_t)3 : 1;
                sub_1413da5d0(&local_28a8, local_2948);
                v24 = v24 + local_2950;
            continue_b29:
                v32 = v25 + 1;
                if (v32 < (uint32_t)VCALL(a2, 10)(a2) /* likely */) {
                    v25 = v32;
                } else {
                    break;
                }
            }
        }
        v33 = local_28a0;
        if (v33 != 0) {
            if (v24 < 0x10000) {
                v34 = (void *)local_2a08;
                if ((uint8_t)VCALL(v34, 1)(v34, local_2690, v33, local_28c8) /* likely */ != 0) {
                    local_2a18 = 0;
                    local_2a14 = 0;
                    local_29f0 = 0;
                    local_29e0 = 0;
                    local_2a10 = 0;
                    if (local_28a0 != 0) {
                        v35 = 0;
                        v36 = 0;
                        v37 = 0;
                        v38 = 0;
                        do {
                            v39 = *(ptr_u *)a2;
                            v40 = (v35 << 5) + local_2690;
                            local_29d8 = v40;
                            VTCALL(v39, 13)(a2, *(uint32_u *)(v40 + 28), local_2968) /* likely */;
                            v41 = *(ptr_u *)a2;
                            local_2a00 = 0;
                            v42 = (uint32_t)VTCALL(v41, 14)(a2, local_2968, local_1a88, 256) /* likely */;
                            local_29fc = v42;
                            v43 = v42;
                            v44 = 0;
                            while (v43 != 0) {
                                if (v43 == 0) goto continue_b87;
                                v45 = (uint64_t)local_1a7c;
                                v46 = (uint64_t)local_2684;
                                v47 = v43;
                                do {
                                    v48 = *(float_u *)(v45 - 12);
                                    if (!(0.0f > v48)) {
                                        v49 = (uint128_t)as_u32(v48 + 0.5f);
                                    } else {
                                        v49 = (uint128_t)as_u32(v48 - 0.5f);
                                    }
                                    v50 = floorf(v49) /* likely */;
                                    v51 = *(float_u *)(v45 - 8);
                                    *(uint16_u *)(v46 - 4) = f32_to_i32_trunc(as_f32((uint32_t)v50));
                                    if (!(0.0f > v51)) {
                                        v52 = (uint128_t)as_u32(v51 + 0.5f);
                                    } else {
                                        v52 = (uint128_t)as_u32(v51 - 0.5f);
                                    }
                                    v53 = floorf(v52) /* likely */;
                                    v54 = a6;
                                    *(uint16_u *)(v46 - 2) = f32_to_i32_trunc(as_f32((uint32_t)v53));
                                    if (v54 == 0) {
                                        v55 = v45 + 4;
                                        v56 = *(uint16_u *)v55;
                                        *(uint32_u *)v46 = 0;
                                        if (v56 < 0) goto continue_b85;
                                        if (((uint8_t)v56 & 0x10) == 0) {
                                            v57 = *(uint16_u *)(v45 + ((uint64_t)((uint32_t)((uint64_t)(uint16_t)v56 >> 5) & 1) << 1));
                                            if (v36 != v57) {
                                                v58 = (void *)a1->f0x58_64;
                                                VCALL(v58, 4)(v58, v57, &local_29f8) /* likely */;
                                                v59 = (struct s_1413dbad0_32 *)a1->f0x60_64;
                                                if (v59 != NULL) {
                                                    if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
                                                        *(uint64_u *)&local_2948[8] = 0;
                                                        v60 = (void *)v59->f0x10_64;
                                                        VCALL(v60, 4)(v60, v57, local_2948) /* likely */;
                                                        if (local_29f0 == 0) {
                                                            local_2a14 = *(uint32_u *)local_2948;
                                                            local_2a18 = local_29f8;
                                                            local_29f8 = *(uint32_u *)sub_14144bf90(local_29a8, &local_2a18, &local_2a14, v5);
                                                        }
                                                        v61 = *(ptr_u *)&local_2948[8];
                                                        if (v61 != NULL) {
                                                            sub_14135f700(v61);
                                                        }
                                                    }
                                                }
                                                v36 = *(uint16_u *)(v45 + ((uint64_t)((uint32_t)((uint64_t)*(uint16_u *)v55 >> 5) & 1) << 1));
                                            }
                                            v62 = local_29f8;
                                        } else {
                                            v63 = *(uint16_u *)v45;
                                            if (v36 != v63) {
                                                v64 = (void *)a1->f0x58_64;
                                                VCALL(v64, 4)(v64, v63, &local_29f8) /* likely */;
                                                v65 = (struct s_1413dbad0_32 *)a1->f0x60_64;
                                                if (v65 != NULL) {
                                                    if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
                                                        local_29c8 = 0;
                                                        v66 = (void *)v65->f0x10_64;
                                                        VCALL(v66, 4)(v66, v63, &local_29d0) /* likely */;
                                                        if (local_29f0 == 0) {
                                                            local_2a14 = local_29d0;
                                                            local_2a18 = local_29f8;
                                                            local_29f8 = *(uint32_u *)sub_14144bf90(local_29b0, &local_2a18, &local_2a14, v5);
                                                        }
                                                        v67 = (struct s_14135f700_0 *)local_29c8;
                                                        if (v67 != NULL) {
                                                            sub_14135f700(v67);
                                                        }
                                                    }
                                                }
                                                v36 = *(uint16_u *)v45;
                                            }
                                            v68 = v45 + 2;
                                            v69 = *(uint16_u *)v68;
                                            if (v37 != v69) {
                                                v70 = (void *)a1->f0x58_64;
                                                VCALL(v70, 4)(v70, v69, &local_29e8) /* likely */;
                                                v71 = (struct s_1413dbad0_32 *)a1->f0x60_64;
                                                if (v71 != NULL) {
                                                    if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
                                                        local_29b8 = 0;
                                                        v72 = (void *)v71->f0x10_64;
                                                        VCALL(v72, 4)(v72, v69, &local_29c0) /* likely */;
                                                        if (local_29e0 == 0) {
                                                            local_2a14 = local_29c0;
                                                            local_2a18 = local_29e8;
                                                            local_29e8 = *(uint32_u *)sub_14144bf90(local_29ac, &local_2a18, &local_2a14, v5);
                                                        }
                                                        v73 = (struct s_14135f700_0 *)local_29b8;
                                                        if (v73 != NULL) {
                                                            sub_14135f700(v73);
                                                        }
                                                    }
                                                }
                                                v37 = *(uint16_u *)v68;
                                            }
                                            v62 = ((local_29e8 | local_29f8) >> 1) & 0x7f7f7f7f;
                                        }
                                    } else {
                                        v62 = local_2980;
                                    }
                                    *(uint32_u *)v46 = v62;
                                continue_b85:
                                    v74 = *(uint16_u *)(v45 + 4);
                                    *(uint8_t *)(v46 + 4) = *(uint8_t *)(g_14200e6d4 + ((uint32_t)v74 & 3));
                                    *(uint8_t *)(v46 + 5) = *(uint8_t *)(g_14200e6d4 + ((uint32_t)((uint64_t)v74 >> 2) & 3));
                                    v45 = v45 + 20;
                                    v46 = v46 + 12;
                                    v47 = v47 - 1;
                                } while (v47 != 0);
                                v43 = local_29fc;
                                a2 = (void *)local_29a0;
                                v44 = local_2a00;
                                v38 = local_2a10;
                                local_2a14 = v37;
                                local_2a18 = v36;
                            continue_b87:
                                v75 = (void *)local_2a08;
                                VCALL(v75, 3)(v75, v38, v44, local_2688, v43) /* likely */;
                                v76 = *(ptr_u *)a2;
                                v77 = v44 + v43;
                                local_2a00 = v77;
                                v78 = (uint32_t)VTCALL(v76, 14)(a2, local_2968, local_1a88, 256) /* likely */;
                                local_29fc = v78;
                                v43 = v78;
                                v44 = v77;
                            }
                            v79 = (uint32_t)VCALL(a2, 12)(a2, *(uint32_u *)(local_29d8 + 28)) /* likely */;
                            if (v79 == 0) goto continue_b94;
                            v80 = local_2a10;
                            v81 = (struct s_1413dbad0_34 *)local_29d8;
                            v82 = (void *)local_2a08;
                            v83 = 0;
                            do {
                                if ((uint32_t)(v83 + 256) <= v79) {
                                    v84 = 256;
                                } else {
                                    if (v79 == (uint32_t)v83) break;
                                    v84 = v79 - (uint32_t)v83;
                                }
                                VCALL(a2, 15)(a2, v81->f0x1c_32, local_688, (uint32_t)v83, (uint32_t)v84) /* likely */;
                                VCALL(v82, 4)(v82, v80, (uint32_t)(v83 * 3), local_688, (uint32_t)(v84 * 3)) /* likely */;
                                v85 = (uint32_t)v83 + (uint32_t)v84;
                                v83 = v85;
                            } while (v85 < v79);
                            v36 = local_2a18;
                            a1 = (struct s_1413dbad0_0 *)local_2998;
                            v37 = local_2a14;
                        continue_b94:
                            v86 = local_2a10 + 1;
                            local_2a10 = v86;
                            v35 = v86;
                            v38 = v86;
                        } while (v38 < local_28a0);
                        v34 = (void *)local_2a08;
                    }
                    VCALL(v34, 2)(v34) /* likely */;
                    v87 = (struct s_14135f700_0 *)local_29e0;
                    v3 = 1;
                    if (v87 != NULL) {
                        sub_14135f700(v87);
                    }
                    v88 = (struct s_14135f700_0 *)local_29f0;
                    if (v88 != NULL) {
                        sub_14135f700(v88);
                    }
                } else {
                    v3 = 0;
                }
            } else {
                v89 = (void *)sub_141376750();
                if (v89 != NULL) {
                    sub_1413da4d0(v89, "Render_ShapeMeshProvider: More than 65535 vertices, the shape cannot be displayed") /* likely */;
                    v90 = (void *)local_2a08;
                    v3 = (uint8_t)sub_1413defe0(a1, v90);
                } else {
                    v91 = (void *)sub_1413766e0();
                    if (v91 != NULL) {
                        sub_1413da4d0(v91, "Render_ShapeMeshProvider: More than 65535 vertices, the shape cannot be displayed") /* likely */;
                    }
                    v92 = (void *)local_2a08;
                    v3 = (uint8_t)sub_1413defe0(a1, v92);
                }
            }
        } else {
            v93 = (void *)local_2a08;
            v3 = (uint8_t)sub_1413defe0(a1, v93);
        }
    }
    v94 = local_28d0;
    if (v94 != (uint64_t)&local_2910) {
        v95 = *(ptr_u *)&g_14251f348;
        VCALL(v95, 12)(v95, v94) /* likely */;
    }
    v96 = local_2690;
    local_28d0 = (uint64_t)&local_2910;
    local_2920 = 0;
    if (v96 != (uint64_t)local_2890) {
        v97 = *(ptr_u *)&g_14251f348;
        VCALL(v97, 12)(v97, v96) /* likely */;
    }
    v98 = *(ptr_u *)&local_2978[8];
    local_28a0 = 0;
    local_2690 = (uint64_t)local_2890;
    if (v98 != NULL) {
        sub_14135f700(v98);
    }
    v99 = *(ptr_u *)local_2978;
    if (v99 != NULL) {
        sub_14135f700(v99);
    }
    return v3;
}
