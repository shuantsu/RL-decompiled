/* sub_140972bb0 @ 0x140972bb0
 * 3714 bytes, 130 blocks, 807 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140972cfd sub_1403963c0
 *   0x140972d07 sub_14038f5c0
 *   0x140972d1b sub_140960c00
 *   0x140972d39 sub_14038f5c0
 *   0x140972e2c malloc (import)
 *   0x140972e6c free (import)
 *   0x140972faf sub_1409bfce0
 *   0x140972fb9 sub_14038f5c0
 *   0x14097309e sub_14080ed00
 *   0x1409730ed malloc (import)
 *   0x14097312c free (import)
 *   0x140973250 sub_1409bfce0
 *   0x14097325a sub_14038f5c0
 *   0x14097337f sub_14080da20
 *   0x1409733ce malloc (import)
 *   0x14097340c free (import)
 *   0x14097353b sub_1409bfce0
 *   0x140973545 sub_14038f5c0
 *   0x14097364e sub_14080f280
 *   0x1409736a1 malloc (import)
 *   0x1409736dc free (import)
 *   0x14097375d sub_1409787e0
 *   0x1409737a8 (indirect)
 *   0x1409737f7 sub_140815510
 *   0x14097380d (indirect)
 *   0x140973820 sub_14038f5c0
 *   0x1409738c4 sub_14080e740
 *   0x140973913 malloc (import)
 *   0x14097394c free (import)
 *   0x1409739c0 free (import)
 *   0x1409739e0 sub_1417096b8
 *   0x1409739ef sub_1402d35a0
 * structure: 68 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141cef330 u"FKAggregateGeom::InstanceNovodexGeom: (%s) Cannot 3D-Scale r..."
 *   0x141cef400 u"FKAggregateGeom::InstanceNovodexGeom: (%s) No geometries in ..."
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x141cf49d8 g_141cf49d8 stored
 *   0x141cf49f0 g_141cf49f0 stored
 *   0x141cf4a08 g_141cf4a08 stored
 *   0x14206ed40 vtable_NxBoxShapeDesc stored
 *   0x14206ed80 vtable_NxConvexShapeDesc stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fff18 g_1424fff18 read 8
 *   0x1424fff38 g_1424fff38 read|write 4
 * interface:
 *   signature: i64@rax sub_140972bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140972bb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140972bb0_1) == 12, "");

struct s_140972bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140972bb0_0) == 73, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140960c00_0; /* likely: accessed elsewhere (types.h) */

struct s_140972bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140972bb0_32) == 144, "");

struct s_140972bb0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint64_t f0x2c_64;
            uint64_t f0x34_64;
            uint8_t _pad1_0x3c[76];
            uint64_t f0x88_64; /* struct s_140972bb0_34 * */
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[140];
            uint64_t f0x8c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140972bb0_33) == 152, "");

struct s_1409787e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140972bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140972bb0_34) == 12, "");

// 0x140972bb0 sub_140972bb0 (3714 bytes)
// likely: the result (heuristic)
void *sub_140972bb0(struct s_140972bb0_0 *a1, struct s_140972bb0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v8, v11, v12, v21, v22, v23, v24, v25, v26, v27, v28, v34, v45, v46, v47, v48, v49, v50,
        v51, v52, v61, v74, v75, v81, v100, v113, v115;
    float v2, v3, v4, v17, v54, v55, v56, v72, v73, v93;
    uint128_t v5, v6;
    bool v7;
    void *v9, *v10, *v36, *v37, *v38, *v39, *v63, *v64, *v65, *v66, *v83, *v84, *v85, *v86, *v91, *v94,
        *v102, *v103, *v104, *v105, *v117, *v118, *v119, *v120;
    uint64_t v13, v14, v18, v20, v30, v31, v32, v33, v35, v40, v42, v44, v57, v58, v59, v60, v62, v67,
        v69, v71, v77, v78, v79, v80, v82, v87, v89, v96, v97, v98, v99, v101, v106, v108, v110, v111,
        v112, v116, v121;
    struct s_140960c00_0 *v15;
    struct s_140972bb0_32 *v16;
    int32_t v19, v41, v43, v68, v70, v88, v90, v107;
    struct s_140972bb0_33 *v29, *v53, *v76, *v95, *v109;
    struct s_140972bb0_34 *v92;
    int64_t v114;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a4;
    v2 = a2->f0x8_f32 * 0.02f;
    v3 = a2->f0x4_f32 * 0.02f;
    v4 = a2->f0x0_f32 * 0.02f;
    local_108 = as_u32(v4);
    local_104 = as_u32(v3);
    local_100 = as_u32(v2);
    v5 = (uint128_t)as_u32(v4 - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = (uint128_t)as_u32(v3 - v2);
    v7 = !(0.0001f > as_f32((uint32_t)v5));
    if (v7) {
        local_118 = (uint64_t)a1 + 48;
        v8 = a1->f0x38_32;
        v9 = (void *)a1 + 40;
        v10 = (void *)a1 + 24;
        v11 = v8;
    } else if (!(0.0001f > as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        local_118 = (uint64_t)a1 + 48;
        v8 = a1->f0x38_32;
        v9 = (void *)a1 + 40;
        v10 = (void *)a1 + 24;
        v11 = v8;
    } else {
        local_118 = (uint64_t)a1 + 48;
        v12 = a1->f0x38_32;
        v8 = a1->f0x28_32 + a1->f0x18_32 + a1->f0x8_32 + v12;
        v9 = (void *)a1 + 40;
        v10 = (void *)a1 + 24;
        v11 = v12;
    }
    v13 = a5;
    if (v8 == 0 && (a1->f0x48_8 & 2) == 0) {
        if (!v7) {
            if (0.0001f > as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                v14 = (uint64_t)u"FKAggregateGeom::InstanceNovodexGeom: (%s) No geometries in FKAggregateGeom.";
                goto L_b10;
            }
        }
        if ((int32_t)(*(uint32_u *)v9 + *(uint32_u *)v10 + a1->f0x8_32 + v11) > 0) {
            v14 = (uint64_t)u"FKAggregateGeom::InstanceNovodexGeom: (%s) Cannot 3D-Scale rigid-body primitives (sphere, box, sphyl).";
        } else {
            v14 = (uint64_t)u"FKAggregateGeom::InstanceNovodexGeom: (%s) No geometries in FKAggregateGeom.";
        }
    L_b10:
        sub_1403963c0(*(uint64_u *)&g_1422b1420, v14, v13, v5) /* likely */;
    }
    v15 = (struct s_140960c00_0 *)sub_14038f5c0(144) /* likely */;
    local_110 = (uint64_t)v15;
    if (v15 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct s_140972bb0_32 *)sub_140960c00(v15);
    }
    if ((a1->f0x48_8 & 2) == 0) {
        v17 = as_f32(local_104);
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_108) - v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v17 - as_f32(local_100)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if ((int32_t)a1->f0x8_32 >= 1) {
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = v18 + a1->f0x0_64;
                        if ((*(uint8_t *)(v20 + 68) & 1) != 0) goto continue_b51;
                        v21 = *(uint32_u *)(v20 + 4);
                        v22 = *(uint32_u *)(v20 + 8);
                        v23 = *(uint32_u *)(v20 + 16);
                        v24 = *(uint32_u *)(v20 + 20);
                        v25 = *(uint32_u *)(v20 + 24);
                        v26 = *(uint32_u *)(v20 + 32);
                        v27 = *(uint32_u *)(v20 + 36);
                        v28 = *(uint32_u *)(v20 + 40);
                        *(uint32_u *)local_e8 = *(uint32_u *)v20;
                        *(uint32_u *)&local_e8[4] = v23;
                        *(uint32_u *)&local_e8[8] = v26;
                        *(uint32_u *)&local_e8[12] = v21;
                        *(uint32_u *)local_d8 = v24;
                        *(uint32_u *)&local_d8[4] = v27;
                        *(uint32_u *)&local_d8[8] = v22;
                        *(uint32_u *)&local_d8[12] = v25;
                        local_c8 = v28;
                        local_c4 = *(uint32_u *)(v20 + 48);
                        local_c0 = *(uint32_u *)(v20 + 52);
                        local_bc = *(uint32_u *)(v20 + 56);
                        sub_1409bfce0(local_e8, &local_108);
                        v29 = (struct s_140972bb0_33 *)sub_14038f5c0(144) /* likely */;
                        local_110 = (uint64_t)v29;
                        if (v29 != NULL) {
                            v29->f0x8_32 = 1;
                            v29->f0x0_64 = (uint64_t)&g_141cf4a08;
                            v29->f0xc_64 = 0x3f800000;
                            v29->f0x14_64 = 0;
                            v29->f0x1c_64 = 0x3f800000;
                            v29->f0x24_64 = 0;
                            v29->f0x2c_64 = 0x3f800000;
                            v29->f0x34_64 = 0;
                            v29->f0x3c_64 = 0x120008;
                            v29->f0x48_64 = 0;
                            v29->f0x58_32 = 0xbf800000;
                            v29->f0x50_32 = 0x3f800000;
                            v29->f0x54_32 = 0xbf800000;
                            v29->f0x60_64 = 0;
                            v29->f0x68_64 = 0;
                            v29->f0x70_64 = 0;
                            v29->f0x78_64 = 0;
                            v29->f0x80_32 = 0;
                            v29->f0x88_32 = 0x3f800000;
                        }
                        v29->f0x88_f32 = as_f32(local_108) * *(float_u *)(v20 + 64) + 0.025f;
                        *(uint128_u *)&v29->f0xc_64 = *(uint128_u *)local_e8;
                        *(uint128_u *)&v29->f0x1c_64 = *(uint128_u *)local_d8;
                        v29->f0x2c_32 = local_c8;
                        v29->f0x30_32 = local_c4;
                        v29->f0x34_32 = local_c0;
                        v29->f0x38_32 = local_bc;
                        if (shadow_3 != 0) {
                            sub_14080ed00(v29);
                        }
                        v30 = v16->f0x80_64;
                        v31 = v16->f0x88_64;
                        if (v31 <= v30) {
                            v32 = v16->f0x78_64;
                            if (v32 != 0) {
                                v33 = (int64_t)(v31 - v32) >> 3;
                            } else {
                                v33 = 0;
                            }
                            v34 = ((int64_t)(v30 - v32) >> 3 << 1) + 2;
                            if ((uint32_t)v33 < v34) {
                                v35 = (uint64_t)v34 << 3;
                                v36 = (void *)malloc(v35, v33, v32) /* likely */;
                                v37 = (void *)v16->f0x80_64;
                                v38 = (void *)v16->f0x78_64;
                                v39 = v36;
                                while (v38 != v37) {
                                    *(uint64_u *)v39 = *(uint64_u *)v38;
                                    v39 = v39 + 8;
                                    v38 = v38 + 8;
                                }
                                v40 = v16->f0x78_64;
                                if (v40 != 0) {
                                    free(v40, v38, v39, v37) /* likely */;
                                }
                                v16->f0x88_64 = (uint64_t)v36 + v35;
                                v30 = (uint64_t)v36 + ((uint64_t)(uint32_t)((v16->f0x80_64 - v16->f0x78_64) >> 3) << 3);
                                v16->f0x80_64 = v30;
                                v16->f0x78_64 = (uint64_t)v36;
                                a1 = (struct s_140972bb0_0 *)shadow_0;
                            }
                        }
                        *(ptr_u *)v30 = v29;
                        v16->f0x80_64 = v16->f0x80_64 + 8;
                    continue_b51:
                        v41 = v19 + 1;
                        v18 = v18 + 80;
                        v19 = v41;
                    } while (v19 < (int32_t)a1->f0x8_32);
                }
                if ((int32_t)a1->f0x18_32 >= 1) {
                    v42 = 0;
                    v43 = 0;
                    do {
                        v44 = a1->f0x10_64 + v42;
                        if ((*(uint8_t *)(v44 + 76) & 1) != 0) goto continue_b72;
                        v45 = *(uint32_u *)(v44 + 4);
                        v46 = *(uint32_u *)(v44 + 8);
                        v47 = *(uint32_u *)(v44 + 16);
                        v48 = *(uint32_u *)(v44 + 20);
                        v49 = *(uint32_u *)(v44 + 24);
                        v50 = *(uint32_u *)(v44 + 32);
                        v51 = *(uint32_u *)(v44 + 36);
                        v52 = *(uint32_u *)(v44 + 40);
                        *(uint32_u *)local_e8 = *(uint32_u *)v44;
                        *(uint32_u *)&local_e8[4] = v47;
                        *(uint32_u *)&local_e8[8] = v50;
                        *(uint32_u *)&local_e8[12] = v45;
                        *(uint32_u *)local_d8 = v48;
                        *(uint32_u *)&local_d8[4] = v51;
                        *(uint32_u *)&local_d8[8] = v46;
                        *(uint32_u *)&local_d8[12] = v49;
                        local_c8 = v52;
                        local_c4 = *(uint32_u *)(v44 + 48);
                        local_c0 = *(uint32_u *)(v44 + 52);
                        local_bc = *(uint32_u *)(v44 + 56);
                        sub_1409bfce0(local_e8, &local_108);
                        v53 = (struct s_140972bb0_33 *)sub_14038f5c0(152) /* likely */;
                        local_110 = (uint64_t)v53;
                        if (v53 != NULL) {
                            v53->f0x8_32 = 2;
                            v53->f0x0_64 = (uint64_t)&vtable_NxBoxShapeDesc;
                            v53->f0xc_64 = 0x3f800000;
                            v53->f0x14_64 = 0;
                            v53->f0x1c_64 = 0x3f800000;
                            v53->f0x24_64 = 0;
                            v53->f0x2c_64 = 0x3f800000;
                            v53->f0x34_64 = 0;
                            v53->f0x3c_64 = 0x120008;
                            v53->f0x48_64 = 0;
                            v53->f0x58_32 = 0xbf800000;
                            v53->f0x50_32 = 0x3f800000;
                            v53->f0x54_32 = 0xbf800000;
                            v53->f0x60_64 = 0;
                            v53->f0x68_64 = 0;
                            v53->f0x70_64 = 0;
                            v53->f0x78_64 = 0;
                            v53->f0x80_32 = 0;
                            v53->f0x8c_64 = 0;
                            v53->f0x88_32 = 0;
                        }
                        v54 = as_f32(local_108);
                        v55 = v54 * *(float_u *)(v44 + 68) * 0.5f + 0.025f;
                        v56 = v54 * *(float_u *)(v44 + 72) * 0.5f + 0.025f;
                        v53->f0x88_f32 = v54 * *(float_u *)(v44 + 64) * 0.5f + 0.025f;
                        v53->f0x8c_f32 = v55;
                        v53->f0x90_f32 = v56;
                        *(uint128_u *)&v53->f0xc_64 = *(uint128_u *)local_e8;
                        *(uint128_u *)&v53->f0x1c_64 = *(uint128_u *)local_d8;
                        v53->f0x2c_32 = local_c8;
                        v53->f0x30_32 = local_c4;
                        v53->f0x34_32 = local_c0;
                        v53->f0x38_32 = local_bc;
                        if (shadow_3 != 0) {
                            sub_14080da20(v53);
                        }
                        v57 = v16->f0x80_64;
                        v58 = v16->f0x88_64;
                        if (v58 <= v57) {
                            v59 = v16->f0x78_64;
                            if (v59 != 0) {
                                v60 = (int64_t)(v58 - v59) >> 3;
                            } else {
                                v60 = 0;
                            }
                            v61 = ((int64_t)(v57 - v59) >> 3 << 1) + 2;
                            if ((uint32_t)v60 < v61) {
                                v62 = (uint64_t)v61 << 3;
                                v63 = (void *)malloc(v62, v60, v59) /* likely */;
                                v64 = (void *)v16->f0x80_64;
                                v65 = (void *)v16->f0x78_64;
                                v66 = v63;
                                while (v65 != v64) {
                                    *(uint64_u *)v66 = *(uint64_u *)v65;
                                    v66 = v66 + 8;
                                    v65 = v65 + 8;
                                }
                                v67 = v16->f0x78_64;
                                if (v67 != 0) {
                                    free(v67, v65, v66, v64) /* likely */;
                                }
                                v16->f0x88_64 = (uint64_t)v63 + v62;
                                v57 = (uint64_t)v63 + ((uint64_t)(uint32_t)((v16->f0x80_64 - v16->f0x78_64) >> 3) << 3);
                                v16->f0x80_64 = v57;
                                v16->f0x78_64 = (uint64_t)v63;
                                a1 = (struct s_140972bb0_0 *)shadow_0;
                            }
                        }
                        *(ptr_u *)v57 = v53;
                        v16->f0x80_64 = v16->f0x80_64 + 8;
                    continue_b72:
                        v68 = v43 + 1;
                        v42 = v42 + 80;
                        v43 = v68;
                    } while (v43 < (int32_t)a1->f0x18_32);
                }
                if ((int32_t)a1->f0x28_32 >= 1) {
                    v69 = 0;
                    v70 = 0;
                    do {
                        v71 = a1->f0x20_64 + v69;
                        if ((*(uint8_t *)(v71 + 72) & 1) != 0) goto continue_b93;
                        v72 = *(float_u *)(v71 + 4) * -1.0f;
                        v73 = *(float_u *)(v71 + 8) * -1.0f;
                        v74 = *(uint32_u *)(v71 + 32);
                        v75 = *(uint32_u *)(v71 + 16);
                        *(float_u *)local_e8 = *(float_u *)v71 * -1.0f;
                        *(uint32_u *)&local_e8[4] = v74;
                        *(uint32_u *)&local_e8[8] = v75;
                        *(float_u *)&local_e8[12] = v72;
                        *(uint32_u *)local_d8 = *(uint32_u *)(v71 + 36);
                        *(uint32_u *)&local_d8[4] = *(uint32_u *)(v71 + 20);
                        *(float_u *)&local_d8[8] = v73;
                        *(uint32_u *)&local_d8[12] = *(uint32_u *)(v71 + 40);
                        local_c8 = *(uint32_u *)(v71 + 24);
                        local_c4 = *(uint32_u *)(v71 + 48);
                        local_c0 = *(uint32_u *)(v71 + 52);
                        local_bc = *(uint32_u *)(v71 + 56);
                        sub_1409bfce0(local_e8, &local_108);
                        v76 = (struct s_140972bb0_33 *)sub_14038f5c0(152) /* likely */;
                        local_110 = (uint64_t)v76;
                        if (v76 != NULL) {
                            v76->f0x8_32 = 3;
                            v76->f0x0_64 = (uint64_t)&g_141cf49d8;
                            v76->f0xc_64 = 0x3f800000;
                            v76->f0x14_64 = 0;
                            v76->f0x1c_64 = 0x3f800000;
                            v76->f0x24_64 = 0;
                            v76->f0x2c_64 = 0x3f800000;
                            v76->f0x34_64 = 0;
                            v76->f0x3c_64 = 0x120008;
                            v76->f0x48_64 = 0;
                            v76->f0x58_32 = 0xbf800000;
                            v76->f0x50_32 = 0x3f800000;
                            v76->f0x54_32 = 0xbf800000;
                            v76->f0x60_64 = 0;
                            v76->f0x68_64 = 0;
                            v76->f0x70_64 = 0;
                            v76->f0x78_64 = 0;
                            v76->f0x80_32 = 0;
                            v76->f0x88_32 = 0x3f800000;
                            v76->f0x8c_64 = 0x3f800000;
                        }
                        v76->f0x88_f32 = as_f32(local_108) * *(float_u *)(v71 + 64) + 0.025f;
                        v76->f0x8c_f32 = as_f32(local_108) * *(float_u *)(v71 + 68);
                        *(uint128_u *)&v76->f0xc_64 = *(uint128_u *)local_e8;
                        *(uint128_u *)&v76->f0x1c_64 = *(uint128_u *)local_d8;
                        v76->f0x2c_32 = local_c8;
                        v76->f0x30_32 = local_c4;
                        v76->f0x34_32 = local_c0;
                        v76->f0x38_32 = local_bc;
                        if (shadow_3 != 0) {
                            sub_14080f280(v76);
                        }
                        v77 = v16->f0x80_64;
                        v78 = v16->f0x88_64;
                        if (v78 <= v77) {
                            v79 = v16->f0x78_64;
                            if (v79 != 0) {
                                v80 = (int64_t)(v78 - v79) >> 3;
                            } else {
                                v80 = 0;
                            }
                            v81 = ((int64_t)(v77 - v79) >> 3 << 1) + 2;
                            if ((uint32_t)v80 < v81) {
                                v82 = (uint64_t)v81 << 3;
                                v83 = (void *)malloc(v82, v80, v79) /* likely */;
                                v84 = (void *)v16->f0x80_64;
                                v85 = (void *)v16->f0x78_64;
                                v86 = v83;
                                while (v85 != v84) {
                                    *(uint64_u *)v86 = *(uint64_u *)v85;
                                    v86 = v86 + 8;
                                    v85 = v85 + 8;
                                }
                                v87 = v16->f0x78_64;
                                if (v87 != 0) {
                                    free(v87, v85, v86, v84) /* likely */;
                                }
                                v16->f0x88_64 = (uint64_t)v83 + v82;
                                v77 = (uint64_t)v83 + ((uint64_t)(uint32_t)((v16->f0x80_64 - v16->f0x78_64) >> 3) << 3);
                                v16->f0x80_64 = v77;
                                v16->f0x78_64 = (uint64_t)v83;
                                a1 = (struct s_140972bb0_0 *)shadow_0;
                            }
                        }
                        *(ptr_u *)v77 = v76;
                        v16->f0x80_64 = v16->f0x80_64 + 8;
                    continue_b93:
                        v88 = v70 + 1;
                        v69 = v69 + 80;
                        v70 = v88;
                    } while (v70 < (int32_t)a1->f0x28_32);
                }
                a3 = shadow_2;
                v13 = a5;
                a2 = (struct s_140972bb0_1 *)shadow_1;
                v1 = shadow_3;
            }
        }
        local_f8 = 0;
        local_f0 = 0;
        if (a3 == 0) {
            sub_1409787e0(&local_f8, local_118, a2, v13);
            a3 = (uint64_t)&local_f8;
        }
        v89 = a3 + 8;
        if (*(int32_u *)v89 >= 1) {
            v90 = 0;
            do {
                *(ptr_u *)local_e8 = (void *)&g_141ce8208;
                *(uint32_u *)local_d8 = 0;
                *(uint64_u *)&local_e8[8] = ((int64_t)v90 << 4) + *(uint64_u *)a3;
                v91 = *(ptr_u *)&g_1424fff18;
                v92 = (struct s_140972bb0_34 *)VCALL(v91, 6)(v91, local_e8) /* likely */;
                if (v92 == NULL) goto continue_b121;
                v92->f0x8_32 = 2;
                *(uint32_u *)&g_1424fff38 = *(uint32_u *)&g_1424fff38 + 1;
                v93 = as_f32(local_104);
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_108) - v93) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v93 - as_f32(local_100)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        if ((uint32_t)sub_140815510(v16, v92, v1) != 0) {
                            v94 = *(ptr_u *)&g_1424fff18;
                            VCALL(v94, 7)(v94, v92) /* likely */;
                            *(uint32_u *)&g_1424fff38 = *(uint32_u *)&g_1424fff38 - 1;
                            goto continue_b121;
                        }
                    }
                }
                v95 = (struct s_140972bb0_33 *)sub_14038f5c0(152) /* likely */;
                shadow_0 = (uint64_t)v95;
                if (v95 != NULL) {
                    v95->f0x8_32 = 5;
                    v95->f0x0_64 = (uint64_t)&vtable_NxConvexShapeDesc;
                    v95->f0xc_64 = 0x3f800000;
                    v95->f0x14_64 = 0;
                    v95->f0x1c_64 = 0x3f800000;
                    v95->f0x24_64 = 0;
                    v95->f0x2c_64 = 0x3f800000;
                    v95->f0x34_64 = 0;
                    v95->f0x3c_64 = 0x120008;
                    v95->f0x48_64 = 0;
                    v95->f0x58_32 = 0xbf800000;
                    v95->f0x50_32 = 0x3f800000;
                    v95->f0x54_32 = 0xbf800000;
                    v95->f0x60_64 = 0;
                    v95->f0x68_64 = 0;
                    v95->f0x70_64 = 0;
                    v95->f0x78_64 = 0;
                    v95->f0x80_32 = 0;
                    v95->f0x88_64 = 0;
                    v95->f0x90_32 = 0;
                }
                v95->f0x88_64 = (uint64_t)v92;
                v95->f0x90_32 = 0;
                if (v1 != 0) {
                    sub_14080e740(v95);
                }
                v96 = v16->f0x80_64;
                v97 = v16->f0x88_64;
                if (v97 <= v96) {
                    v98 = v16->f0x78_64;
                    if (v98 != 0) {
                        v99 = (int64_t)(v97 - v98) >> 3;
                    } else {
                        v99 = 0;
                    }
                    v100 = ((int64_t)(v96 - v98) >> 3 << 1) + 2;
                    if ((uint32_t)v99 < v100) {
                        v101 = (uint64_t)v100 << 3;
                        v102 = (void *)malloc(v101, v99, v98) /* likely */;
                        v103 = (void *)v16->f0x80_64;
                        v104 = (void *)v16->f0x78_64;
                        v105 = v102;
                        while (v104 != v103) {
                            *(uint64_u *)v105 = *(uint64_u *)v104;
                            v105 = v105 + 8;
                            v104 = v104 + 8;
                        }
                        v106 = v16->f0x78_64;
                        if (v106 != 0) {
                            free(v106, v104, v105, v103) /* likely */;
                        }
                        v16->f0x88_64 = v101 + (uint64_t)v102;
                        v96 = (uint64_t)v102 + ((uint64_t)(uint32_t)((v16->f0x80_64 - v16->f0x78_64) >> 3) << 3);
                        v16->f0x80_64 = v96;
                        v16->f0x78_64 = (uint64_t)v102;
                        v1 = shadow_3;
                    }
                }
                *(ptr_u *)v96 = v95;
                v16->f0x80_64 = v16->f0x80_64 + 8;
            continue_b121:
                v107 = v90 + 1;
                v90 = v107;
            } while (v90 < *(int32_u *)v89);
        }
        v108 = v16->f0x78_64;
        if ((uint32_t)((v16->f0x80_64 - v108) >> 3) == 0) {
            if (v16 != NULL) {
                if (v108 != 0) {
                    free(v108) /* likely */;
                }
                v16->f0x78_64 = 0;
                v16->f0x80_64 = 0;
                v16->f0x88_64 = 0;
                sub_14038f780();
                v16 = NULL;
            }
        }
        sub_1402d35a0(&local_f8);
    } else {
        v109 = (struct s_140972bb0_33 *)sub_14038f5c0(152) /* likely */;
        shadow_0 = (uint64_t)v109;
        if (v109 != NULL) {
            v109->f0x8_32 = 0;
            v109->f0x0_64 = (uint64_t)&g_141cf49f0;
            v109->f0xc_64 = 0x3f800000;
            v109->f0x14_64 = 0;
            v109->f0x1c_64 = 0x3f800000;
            v109->f0x24_64 = 0;
            v109->f0x2c_64 = 0x3f800000;
            v109->f0x34_64 = 0;
            v109->f0x3c_64 = 0x120008;
            v109->f0x48_64 = 0;
            v109->f0x58_32 = 0xbf800000;
            v109->f0x50_32 = 0x3f800000;
            v109->f0x54_32 = 0xbf800000;
            v109->f0x60_64 = 0;
            v109->f0x68_64 = 0;
            v109->f0x70_64 = 0;
            v109->f0x78_64 = 0;
            v109->f0x80_32 = 0;
            v109->f0x88_32 = 0;
            v109->f0x8c_64 = 0x3f800000;
            v109->f0x94_32 = 0;
        }
        v109->f0x88_64 = 0;
        v109->f0x90_64 = 0x3f800000;
        v110 = v16->f0x80_64;
        v111 = v16->f0x88_64;
        if (v111 <= v110) {
            v112 = v16->f0x78_64;
            if (v112 == 0) {
                v113 = 0;
            } else {
                v114 = v111 - v112;
                v113 = (uint32_t)((uint64_t)v114 >> 3);
                v111 = v114 >> 3;
            }
            v115 = ((int64_t)(v110 - v112) >> 3 << 1) + 2;
            if (v113 < v115) {
                v116 = (uint64_t)v115 << 3;
                v117 = (void *)malloc(v116, v111, v112) /* likely */;
                v118 = (void *)v16->f0x80_64;
                v119 = (void *)v16->f0x78_64;
                v120 = v117;
                while (v119 != v118) {
                    *(uint64_u *)v120 = *(uint64_u *)v119;
                    v120 = v120 + 8;
                    v119 = v119 + 8;
                }
                v121 = v16->f0x78_64;
                if (v121 != 0) {
                    free(v121, v119, v120, v118) /* likely */;
                }
                v16->f0x88_64 = v116 + (uint64_t)v117;
                v110 = (uint64_t)v117 + ((uint64_t)(uint32_t)((v16->f0x80_64 - v16->f0x78_64) >> 3) << 3);
                v16->f0x80_64 = v110;
                v16->f0x78_64 = (uint64_t)v117;
            }
        }
        *(ptr_u *)v110 = v109;
        v16->f0x80_64 = v16->f0x80_64 + 8;
    }
    return (void *)v16;
}
