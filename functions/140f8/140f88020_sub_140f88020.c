/* sub_140f88020 @ 0x140f88020
 * 2985 bytes, 129 blocks, 726 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa070, unwind sub_1419fa07c, unwind sub_1419fa088, unwind sub_1419fa094, unwind sub_1419fa0a0, unwind sub_1419fa0ac
 * calls:
 *   0x140f88052 _Query_perf_counter
 *   0x140f880f4 sub_140f80370
 *   0x140f880fe sub_140f80370
 *   0x140f88115 sub_140f802d0
 *   0x140f88127 sub_14038f5c0
 *   0x140f8813c sub_140f80370
 *   0x140f8814a sub_140f80370
 *   0x140f88166 memset (import)
 *   0x140f88187 sub_14038f5c0
 *   0x140f881b9 sub_14038f5c0
 *   0x140f881c7 sub_140f80370
 *   0x140f881d9 sub_140f80370
 *   0x140f88208 sub_14038f5c0
 *   0x140f88216 sub_140f80370
 *   0x140f88220 sub_140f80370
 *   0x140f88231 sub_14038f5c0
 *   0x140f8823f sub_140f80370
 *   0x140f88249 sub_140f80370
 *   0x140f88265 sub_140f802d0
 *   0x140f88294 memset (import)
 *   0x140f882ad memset (import)
 *   0x140f882bc memset (import)
 *   0x140f882ca memset (import)
 *   0x140f882e5 sub_14038f5c0
 *   0x140f882fa sub_140f80370
 *   0x140f88304 sub_140f80370
 *   0x140f8831a sub_140f802d0
 *   0x140f88334 memset (import)
 *   0x140f8833e sub_14038f5c0
 *   0x140f88353 sub_140f80370
 *   0x140f8835d sub_140f80370
 *   0x140f88375 sub_140f802d0
 *   0x140f883cb sub_14038f5c0
 *   0x140f883e0 sub_140f80370
 *   0x140f883ea sub_140f80370
 *   0x140f883ff sub_140f802d0
 *   0x140f88422 sub_14038f5c0
 *   0x140f88437 sub_140f80370
 *   0x140f88441 sub_140f80370
 *   0x140f88457 sub_140f802d0
 *   0x140f88486 sub_14038f5c0
 *   0x140f8849b sub_140f80370
 *   0x140f884ad sub_140f80370
 *   0x140f88543 sub_140f89b10
 *   0x140f885ab sub_140f87390
 *   0x140f8860c memset (import)
 *   0x140f8879a sub_140f87940
 *   0x140f88852 sub_140f87ee0
 *   0x140f88867 memcpy (import)
 *   0x140f8899d sub_140f80370
 *   0x140f889ab sub_140f80370
 *   0x140f889cf sub_140f802d0
 *   0x140f88a15 sub_140f88bd0
 *   0x140f88a77 sub_140f80370
 *   0x140f88a85 sub_140f80370
 *   0x140f88ab3 sub_140f87510
 *   0x140f88abc sub_140f80370
 *   0x140f88ac6 sub_140f80370
 *   0x140f88ada sub_140f802d0
 *   0x140f88afc sub_14038f5c0
 *   0x140f88b0b sub_140f80370
 *   0x140f88b15 sub_140f80370
 *   0x140f88b2e sub_140f802d0
 *   0x140f88b45 memset (import)
 *   0x140f88b4a _Query_perf_counter
 *   0x140f88b52 sub_140f80360
 *   0x140f88b5c sub_140f80360
 *   0x140f88b6f sub_140f91220
 *   0x140f88b7f sub_14038f780
 *   0x140f88b88 sub_14038f780
 *   0x140f88b91 sub_14038f780
 *   0x140f88b9a sub_14038f780
 *   0x140f88ba3 sub_14038f780
 *   0x140f88bac sub_14038f780
 * structure: 65 ifs, 0 switches, 13 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f162f8 "rcBuildPolyMesh: Too many vertices %d."
 *   0x141f16320 "rcBuildPolyMesh: Out of memory 'mesh.verts' (%d)."
 *   0x141f16358 "rcBuildPolyMesh: Out of memory 'mesh.polys' (%d)."
 *   0x141f16390 "rcBuildPolyMesh: Out of memory 'mesh.regs' (%d)."
 *   0x141f163c8 "rcBuildPolyMesh: Out of memory 'mesh.areas' (%d)."
 *   0x141f16400 "rcBuildPolyMesh: Out of memory 'nextVert' (%d)."
 *   0x141f16430 "rcBuildPolyMesh: Out of memory 'firstVert' (%d)."
 *   0x141f16468 "rcBuildPolyMesh: Out of memory 'indices' (%d)."
 *   0x141f16498 "rcBuildPolyMesh: Out of memory 'tris' (%d)."
 *   0x141f164c8 "rcBuildPolyMesh: Out of memory 'polys' (%d)."
 *   0x141f164f8 "rcBuildPolyMesh: Too many polygons %d (max:%d)."
 *   0x141f16528 "rcBuildPolyMesh: Failed to remove edge vertex %d."
 *   0x141f16560 "rcBuildPolyMesh: Adjacency failed."
 *   0x141f16588 "rcBuildPolyMesh: Out of memory 'mesh.flags' (%d)."
 * interface:
 *   signature: i8@rax sub_140f88020(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f88020_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88020_2) == 84, "");

struct s_140f88020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88020_0) == 44, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f88020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f88020_32) == 12, "");

struct s_140f88bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f88020 sub_140f88020 (2985 bytes)
// likely: the result (heuristic)
int8_t sub_140f88020(struct s_140f88020_0 *a1, int32_t a2, struct s_140f88020_2 *a3)
{
    uint64_t v1, v5, v7, v9, v10, v12, v13, v15, v16, v19, v20, v22, v23, v24, v25, v26, v29, v30, v34,
        v37, v39, v44, v46, v48, v49, v51, v57, v58, v59, v68, v74, v78, v93, v95, v105, v112, v114, v115,
        v116, v120, v124, v126, v127, v129, v130;
    int32_t v2, v8, v21, v32, v40, v41, v43, v45, v50, v53, v54, v62, v64, v65, v66, v67, v69, v75, v79,
        v81, v82, v85, v88, v90, v91, v97, v98, v100, v107, v108, v110, v111;
    int64_t v3, v117;
    uint32_t v4, v14, v55, v61, v63, v70, v71, v72, v73, v76, v77, v83, v84, v86, v102, v103;
    void *v6, *v11, *v27, *v28, *v31, *v33, *v35, *v38, *v42, *v47, *v56, *v60, *v80, *v87, *v89, *v92,
        *v94, *v99, *v101, *v106, *v109, *v113, *v118, *v121, *v122;
    uint8_t v17;
    struct s_140f802d0_0 *v18, *v125, *v128;
    struct s_140f88020_32 *v36;
    uint16_t v52;
    struct s_140f802d0_0 *v96;
    struct s_140f802d0_0 *v104, *v119, *v123;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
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
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_50 = 0xfffffffffffffffe;
    v1 = a2;
    local_58 = _Query_perf_counter();
    a3->f0x34_32 = a1->f0xc_32;
    a3->f0x38_32 = a1->f0x10_32;
    a3->f0x3c_32 = a1->f0x14_32;
    a3->f0x40_32 = a1->f0x18_32;
    a3->f0x44_32 = a1->f0x1c_32;
    a3->f0x48_32 = a1->f0x20_32;
    a3->f0x4c_32 = a1->f0x24_32;
    a3->f0x50_32 = a1->f0x28_32;
    *(uint64_u *)local_e0 = 0;
    shadow_3 = 0;
    v2 = a1->f0x8_32;
    if (v2 < 1) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (void *)(a1->f0x0_64 + 8);
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v7 = (uint32_t)v2;
        do {
            v8 = *(uint32_u *)v6;
            if (v8 >= 3) {
                v3 = (uint32_t)v3 + v8;
                v4 = v4 - 2 + v8;
                v5 = (int32_t)v5 > v8 ? (uint32_t)v5 : (uint32_t)v8;
            }
            v6 = v6 + 28;
            v7 = v7 - 1;
        } while (v7 != 0);
        shadow_3 = v4;
        if ((int32_t)v3 >= 65534) {
            v9 = sub_140f80370();
            if (v9 != 0) {
                sub_140f802d0(sub_140f80370(), 3, "rcBuildPolyMesh: Too many vertices %d.", (uint32_t)v3, /*out rax*/ &v9) /* likely */;
            }
            return 0;
        }
    }
    v10 = (int32_t)v3;
    v11 = (void *)sub_14038f5c0((uint32_t)v3) /* likely */;
    local_80 = (uint64_t)v11;
    if (v11 != NULL) {
        memset(v11, 0, v10) /* likely */;
        v12 = (int32_t)(v3 * 3);
        v13 = sub_14038f5c0(mulhi_u64(v12, 2) != 0 ? 0xffffffffffffffff : v12 << 1) /* likely */;
        a3->f0x0_64 = v13;
        if (v13 != 0) {
            v14 = v4 * a2;
            v15 = (int32_t)(v14 << 2);
            v16 = sub_14038f5c0(mulhi_u64(v15, 2) != 0 ? 0xffffffffffffffff : v15 << 1) /* likely */;
            a3->f0x8_64 = v16;
            if (v16 == 0) {
                if (sub_140f80370() == 0) {
                    v17 = 0;
                    sub_14038f780();
                    return v17;
                }
                v18 = (struct s_140f802d0_0 *)sub_140f80370();
                v19 = (uint64_t)"rcBuildPolyMesh: Out of memory 'mesh.polys' (%d).";
                v20 = v14 << 1;
                sub_140f802d0(v18, 3, v19, v20) /* likely */;
                v17 = 0;
                sub_14038f780();
                return v17;
            }
            v21 = shadow_3;
            v22 = (int64_t)v21 << 1;
            v23 = sub_14038f5c0(mulhi_u64((uint64_t)v21, 2) != 0 ? 0xffffffffffffffff : v22) /* likely */;
            a3->f0x10_64 = v23;
            if (v23 != 0) {
                v24 = sub_14038f5c0((uint32_t)v21) /* likely */;
                a3->f0x20_64 = v24;
                if (v24 != 0) {
                    local_a0 = (uint64_t)&a3->f0x28_32;
                    a3->f0x28_32 = 0;
                    a3->f0x2c_32 = 0;
                    a3->f0x30_32 = a2;
                    memset(a3->f0x0_64, 0, v10 * 6) /* likely */;
                    memset(a3->f0x8_64, 255, (v1 * v21) << 2) /* likely */;
                    memset(a3->f0x10_64, 0, v22) /* likely */;
                    memset(a3->f0x20_64, 0, (int64_t)v21) /* likely */;
                    v25 = v10 << 2;
                    v26 = sub_14038f5c0(mulhi_u64(v10, 4) != 0 ? 0xffffffffffffffff : v25) /* likely */;
                    local_60 = v26;
                    if (v26 != 0) {
                        memset(v26, 0, v25) /* likely */;
                        v27 = (void *)sub_14038f5c0(0x4000) /* likely */;
                        local_68 = (uint64_t)v27;
                        if (v27 != NULL) {
                            v28 = v27;
                            v29 = 256;
                            do {
                                *(uint64_u *)v28 = 0xffffffffffffffff;
                                *(uint64_u *)(v28 + 8) = 0xffffffffffffffff;
                                *(uint64_u *)(v28 + 16) = 0xffffffffffffffff;
                                *(uint64_u *)(v28 + 24) = 0xffffffffffffffff;
                                *(uint64_u *)(v28 + 32) = 0xffffffffffffffff;
                                *(uint64_u *)(v28 + 40) = 0xffffffffffffffff;
                                *(uint64_u *)(v28 + 48) = 0xffffffffffffffff;
                                *(uint64_u *)(v28 + 56) = 0xffffffffffffffff;
                                v28 = v28 + 64;
                                v29 = v29 - 1;
                            } while (v29 != 0);
                            v30 = (int32_t)v5;
                            v31 = (void *)sub_14038f5c0(mulhi_u64(v30, 4) != 0 ? 0xffffffffffffffff : v30 << 2) /* likely */;
                            local_88 = (uint64_t)v31;
                            if (v31 != NULL) {
                                v32 = v5 * 3;
                                v33 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)v32, 4) != 0 ? -1 : (int64_t)v32 << 2) /* likely */;
                                local_78 = (uint64_t)v33;
                                if (v33 != NULL) {
                                    v34 = (int32_t)((uint32_t)(v5 + 1) * a2);
                                    v35 = (void *)sub_14038f5c0(mulhi_u64(v34, 2) != 0 ? 0xffffffffffffffff : v34 << 1) /* likely */;
                                    local_98 = (uint64_t)v35;
                                    if (v35 != NULL) {
                                        local_90 = (int64_t)(int32_t)((uint32_t)v5 * a2) << 1;
                                        local_c4 = 0;
                                        v36 = (struct s_140f88020_32 *)shadow_0;
                                        if ((int32_t)v36->f0x8_32 >= 1) {
                                            local_e8 = 0;
                                            v37 = 0;
                                            for (;;) {
                                                v38 = (void *)v36->f0x0_64;
                                                local_c0 = (uint64_t)v38;
                                                v39 = v37 + (uint64_t)v38 + 8;
                                                v40 = *(uint32_u *)v39;
                                                if (v40 >= 3) {
                                                    if (v40 >= 1) {
                                                        v41 = 0;
                                                        v42 = v31;
                                                        do {
                                                            *(uint32_u *)v42 = v41;
                                                            v43 = v41 + 1;
                                                            v41 = v43;
                                                            v42 = v42 + 4;
                                                        } while (v41 < *(int32_u *)v39);
                                                    }
                                                    v44 = local_e8 + (uint64_t)v38;
                                                    v45 = (uint32_t)sub_140f89b10(*(uint32_u *)(v44 + 8), *(uint64_u *)v44, v31, v33);
                                                    local_f8 = v45;
                                                    if (v45 <= 0) {
                                                        local_f8 = -v45;
                                                    }
                                                    v46 = local_e8;
                                                    if (*(int32_u *)(v38 + v46 + 8) >= 1) {
                                                        v47 = (void *)shadow_2;
                                                        v48 = local_c0;
                                                        v49 = 0;
                                                        v50 = 0;
                                                        do {
                                                            v51 = *(uint64_u *)(v46 + v48) + v49;
                                                            v52 = (uint16_t)sub_140f87390(*(uint16_u *)v51, *(uint16_u *)(v51 + 4), *(uint16_u *)(v51 + 8), *(uint64_u *)v47, v27, v26, v47 + 40);
                                                            *(uint32_u *)v31 = v52;
                                                            if ((*(uint32_u *)(v51 + 12) & 0x10000) != 0) {
                                                                *(uint8_t *)(v11 + v52) = 1;
                                                            }
                                                            v53 = v50 + 1;
                                                            v46 = local_e8;
                                                            v48 = local_c0;
                                                            v49 = v49 + 16;
                                                            v31 = v31 + 4;
                                                            v50 = v53;
                                                        } while (v50 < *(int32_u *)(v46 + v48 + 8));
                                                        v35 = (void *)local_98;
                                                        v33 = (void *)local_78;
                                                        v31 = (void *)local_88;
                                                    }
                                                    memset(v35, 255, local_90) /* likely */;
                                                    v54 = local_f8;
                                                    if (v54 < 1) {
                                                        v37 = local_e8;
                                                    } else {
                                                        v55 = shadow_1;
                                                        v56 = v33 + 8;
                                                        v57 = 2;
                                                        v58 = 0;
                                                        v59 = v54;
                                                        do {
                                                            v60 = v56 - 4;
                                                            v61 = *(uint32_u *)v60;
                                                            v62 = *(uint32_u *)(v56 - 8);
                                                            if ((uint32_t)v62 == v61) goto continue_b66;
                                                            v63 = *(uint32_u *)v56;
                                                            if ((uint32_t)v62 != v63 && v61 != v63) {
                                                                *(uint16_u *)(v35 + ((int64_t)(int32_t)(v57 - 2) << 1)) = *(uint16_u *)(v31 + ((int64_t)v62 << 2));
                                                                *(uint16_u *)(v35 + ((int64_t)(int32_t)(v57 - 1) << 1)) = *(uint16_u *)(v31 + ((int64_t)*(int32_u *)v60 << 2));
                                                                *(uint16_u *)(v35 + ((int64_t)(int32_t)v57 << 1)) = *(uint16_u *)(v31 + ((int64_t)*(int32_u *)v56 << 2));
                                                                v57 = (uint32_t)v57 + v55;
                                                                v58 = (uint32_t)v58 + 1;
                                                            }
                                                        continue_b66:
                                                            v56 = v56 + 12;
                                                            v59 = v59 - 1;
                                                        } while (v59 != 0);
                                                        local_f4 = v58;
                                                        v11 = (void *)local_80;
                                                        if ((uint32_t)v58 == 0) {
                                                            v37 = local_e8;
                                                        } else {
                                                            v64 = shadow_1;
                                                            if (v64 < 4) {
                                                                v65 = v64;
                                                            } else {
                                                                local_a8 = -v64;
                                                                local_f0 = (uint32_t)(v58 - 1) * v64;
                                                                for (;;) {
                                                                    local_f8 = 0;
                                                                    local_d8 = 0;
                                                                    local_d4 = 0;
                                                                    local_d0 = 0;
                                                                    local_cc = 0;
                                                                    v66 = v58 - 1;
                                                                    local_ac = v66;
                                                                    if (v66 < 1) break;
                                                                    local_c8 = 0;
                                                                    v67 = 0;
                                                                    v68 = 0;
                                                                    v69 = 0;
                                                                    v70 = v66;
                                                                    v71 = 0;
                                                                    v72 = 0;
                                                                    v73 = 0;
                                                                    v74 = 0;
                                                                    do {
                                                                        v75 = v68 + 1;
                                                                        local_b0 = v75;
                                                                        if (v75 >= (int32_t)v58) {
                                                                            v76 = v75;
                                                                            goto continue_b79;
                                                                        }
                                                                        local_70 = (int64_t)v64 << 1;
                                                                        v77 = local_cc;
                                                                        v78 = local_70;
                                                                        v79 = local_f4;
                                                                        v80 = v35 + ((int64_t)(v75 * v64) << 1);
                                                                        v81 = v75;
                                                                        do {
                                                                            v82 = (uint32_t)sub_140f87940(v35 + ((int64_t)v67 << 1), v80, *(uint64_u *)shadow_2, &local_b8, &local_b4, v64);
                                                                            if (v82 <= v69) {
                                                                                v71 = local_d8;
                                                                                v72 = local_f8;
                                                                                v73 = local_d4;
                                                                                v74 = local_d0;
                                                                            } else {
                                                                                local_f8 = v77;
                                                                                local_d8 = v81;
                                                                                v83 = local_b8;
                                                                                local_d4 = v83;
                                                                                v84 = local_b4;
                                                                                local_d0 = v84;
                                                                                v69 = v82;
                                                                                v71 = v81;
                                                                                v72 = v77;
                                                                                v73 = v83;
                                                                                v74 = v84;
                                                                            }
                                                                            v85 = v81 + 1;
                                                                            v80 = v80 + v78;
                                                                            v81 = v85;
                                                                        } while (v81 < v79);
                                                                        v76 = local_b0;
                                                                        v70 = local_ac;
                                                                        v35 = (void *)local_98;
                                                                        v58 = (uint32_t)v79;
                                                                    continue_b79:
                                                                        local_cc = v76;
                                                                        v86 = local_c8 + v64;
                                                                        local_c8 = v86;
                                                                        v67 = v86;
                                                                        v68 = v76;
                                                                    } while ((int32_t)v76 < (int32_t)v70);
                                                                    if (v69 < 1) break;
                                                                    v87 = v35 + ((int64_t)(int32_t)(v71 * v64) << 1);
                                                                    sub_140f87ee0(v35 + ((int64_t)(int32_t)(v72 * v64) << 1), v87, v73, v74, v35 + local_90, v64);
                                                                    v88 = local_f0;
                                                                    memcpy(v87, v35 + ((int64_t)v88 << 1), (int64_t)v64 << 1) /* likely */;
                                                                    local_f4 = v70;
                                                                    local_f0 = v88 + local_a8;
                                                                    v58 = v70;
                                                                }
                                                                v65 = shadow_1;
                                                                v31 = (void *)local_88;
                                                                v33 = (void *)local_78;
                                                                v26 = local_60;
                                                                v27 = (void *)local_68;
                                                                v11 = (void *)local_80;
                                                            }
                                                            if ((int32_t)v58 < 1) {
                                                                v37 = local_e8;
                                                            } else {
                                                                v89 = (void *)shadow_2;
                                                                v90 = 0;
                                                                v91 = 0;
                                                                do {
                                                                    v92 = v89 + 44;
                                                                    v93 = *(uint64_u *)(v89 + 8) + ((int64_t)(int32_t)((*(uint32_u *)v92 * v65) << 1) << 1);
                                                                    if (v65 >= 1) {
                                                                        v94 = (void *)v93;
                                                                        v95 = v65;
                                                                        do {
                                                                            *(uint16_u *)v94 = *(uint16_u *)(v35 + ((int64_t)v90 << 1) - v93 + (uint64_t)v94);
                                                                            v94 = v94 + 2;
                                                                            v95 = v95 - 1;
                                                                        } while (v95 != 0);
                                                                    }
                                                                    v37 = local_e8;
                                                                    *(uint16_u *)(*(uint64_u *)(v89 + 16) + ((int64_t)*(int32_u *)v92 << 1)) = *(uint16_u *)(v37 + local_c0 + 24);
                                                                    *(uint8_t *)(*(int32_u *)v92 + *(uint64_u *)(v89 + 32)) = *(uint8_t *)(v37 + local_c0 + 26);
                                                                    *(uint32_u *)v92 = *(uint32_u *)v92 + 1;
                                                                    if (*(int32_u *)v92 <= (int32_t)shadow_3) goto continue_140f8895b;
                                                                    if (sub_140f80370() == 0) {
                                                                        v17 = 0;
                                                                        sub_14038f780();
                                                                        goto L_b123;
                                                                    }
                                                                    v96 = (struct s_140f802d0_0 *)sub_140f80370();
                                                                    sub_140f802d0(v96, 3, "rcBuildPolyMesh: Too many polygons %d (max:%d).", *(uint32_u *)v92, shadow_3) /* likely */;
                                                                    v17 = 0;
                                                                    sub_14038f780();
                                                                    goto L_b123;
                                                                continue_140f8895b:
                                                                    v97 = v91 + 1;
                                                                    v90 = v90 + v65;
                                                                    v91 = v97;
                                                                } while (v91 < (int32_t)v58);
                                                            }
                                                        }
                                                    }
                                                }
                                                v98 = local_c4 + 1;
                                                local_c4 = v98;
                                                v37 = v37 + 28;
                                                local_e8 = v37;
                                                v36 = (struct s_140f88020_32 *)shadow_0;
                                                if (v98 >= (int32_t)v36->f0x8_32) break;
                                            }
                                            v1 = shadow_1;
                                        }
                                        v99 = (void *)local_a0;
                                        if (*(int32_u *)v99 >= 1) {
                                            v100 = 0;
                                            for (;;) {
                                                v101 = v11 + v100;
                                                if (*(uint8_t *)v101 == 0) {
                                                    v102 = *(uint64_u *)local_e0;
                                                } else {
                                                    v103 = (uint32_t)sub_140f88bd0(shadow_2, *(uint16_u *)local_e0, shadow_3);
                                                    if (v103 == 0) {
                                                        if (sub_140f80370() == 0) {
                                                            v17 = 0;
                                                            sub_14038f780();
                                                            goto L_b123;
                                                        }
                                                        v104 = (struct s_140f802d0_0 *)sub_140f80370();
                                                        v105 = (uint64_t)"rcBuildPolyMesh: Failed to remove edge vertex %d.";
                                                        v106 = (void *)(uint64_t)*(uint32_u *)local_e0;
                                                        sub_140f802d0(v104, 3, v105, v106) /* likely */;
                                                        v17 = 0;
                                                        goto L_b122;
                                                    }
                                                    v99 = (void *)local_a0;
                                                    if (v103 == -1) {
                                                        v102 = *(uint64_u *)local_e0;
                                                    } else {
                                                        v107 = *(uint64_u *)local_e0;
                                                        v108 = v107;
                                                        while (v108 < *(int32_u *)v99) {
                                                            v109 = v101 + 1;
                                                            *(uint8_t *)v101 = *(uint8_t *)v109;
                                                            v110 = v108 + 1;
                                                            v101 = v109;
                                                            v108 = v110;
                                                        }
                                                        v102 = (uint32_t)*(uint64_u *)local_e0 - 1;
                                                    }
                                                }
                                                v111 = v102 + 1;
                                                *(uint64_u *)local_e0 = (uint32_t)v111;
                                                if (v111 >= *(int32_u *)v99) break;
                                                v100 = v111;
                                            }
                                        }
                                        v112 = shadow_2;
                                        v113 = (void *)(v112 + 44);
                                        if ((uint8_t)sub_140f87510(*(uint64_u *)(v112 + 8), *(uint32_u *)v113, *(uint32_u *)v99, (uint32_t)v1) == 0) {
                                            if (sub_140f80370() == 0) {
                                                v17 = 0;
                                                sub_14038f780();
                                                goto L_b123;
                                            }
                                            sub_140f802d0(sub_140f80370(), 3, "rcBuildPolyMesh: Adjacency failed.") /* likely */;
                                            v17 = 0;
                                            sub_14038f780();
                                            goto L_b123;
                                        }
                                        v114 = *(int32_u *)v113;
                                        v115 = sub_14038f5c0(mulhi_u64(v114, 2) != 0 ? 0xffffffffffffffff : v114 << 1) /* likely */;
                                        *(uint64_u *)(v112 + 24) = v115;
                                        if (v115 != 0) {
                                            memset(v115, 0, (int64_t)*(int32_u *)v113 << 1) /* likely */;
                                            v116 = _Query_perf_counter();
                                            if (sub_140f80360() != 0) {
                                                v112 = sub_140f80360();
                                                v117 = sub_140f91220(local_58, v116);
                                                v118 = (void *)(v112 + 32);
                                                *(uint32_u *)v118 = *(uint32_u *)v118 + (uint32_t)v117;
                                            }
                                            v17 = 1;
                                            sub_14038f780();
                                            goto L_b123;
                                        }
                                        if (sub_140f80370() == 0) {
                                            v17 = 0;
                                            sub_14038f780();
                                            goto L_b123;
                                        }
                                        v119 = (struct s_140f802d0_0 *)sub_140f80370();
                                        v120 = (uint64_t)"rcBuildPolyMesh: Out of memory 'mesh.flags' (%d).";
                                        v121 = (void *)(uint64_t)*(uint32_u *)v113;
                                        sub_140f802d0(v119, 3, v120, v121) /* likely */;
                                        v17 = 0;
                                    } else {
                                        if (sub_140f80370() != 0) {
                                            v122 = (void *)(uint64_t)((uint32_t)v5 * a2);
                                            v123 = (struct s_140f802d0_0 *)sub_140f80370();
                                            v124 = (uint64_t)"rcBuildPolyMesh: Out of memory 'polys' (%d).";
                                            sub_140f802d0(v123, 3, v124, v122) /* likely */;
                                            v17 = 0;
                                            sub_14038f780();
                                            goto L_b123;
                                        }
                                        v17 = 0;
                                    }
                                L_b122:
                                    sub_14038f780();
                                } else if (sub_140f80370() == 0) {
                                    v17 = 0;
                                } else {
                                    sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v33 + 3), "rcBuildPolyMesh: Out of memory 'tris' (%d).", (uint32_t)v32) /* likely */;
                                    v17 = 0;
                                }
                            L_b123:
                                sub_14038f780();
                            } else {
                                if (sub_140f80370() != 0) {
                                    sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v31 + 3), "rcBuildPolyMesh: Out of memory 'indices' (%d).", (uint32_t)v5) /* likely */;
                                }
                                v17 = 0;
                            }
                            sub_14038f780();
                        } else {
                            if (sub_140f80370() != 0) {
                                sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v27 + 3), "rcBuildPolyMesh: Out of memory 'firstVert' (%d).", 4096) /* likely */;
                            }
                            v17 = 0;
                        }
                        sub_14038f780();
                    } else {
                        if (sub_140f80370() != 0) {
                            sub_140f802d0(sub_140f80370(), 3, "rcBuildPolyMesh: Out of memory 'nextVert' (%d).", (uint32_t)v3) /* likely */;
                        }
                        v17 = 0;
                    }
                    sub_14038f780();
                    sub_14038f780();
                    return v17;
                }
                if (sub_140f80370() == 0) {
                    v17 = 0;
                    sub_14038f780();
                    return v17;
                }
                v125 = (struct s_140f802d0_0 *)sub_140f80370();
                v126 = (uint64_t)"rcBuildPolyMesh: Out of memory 'mesh.areas' (%d).";
            } else {
                if (sub_140f80370() == 0) {
                    v17 = 0;
                    sub_14038f780();
                    return v17;
                }
                v125 = (struct s_140f802d0_0 *)sub_140f80370();
                v126 = (uint64_t)"rcBuildPolyMesh: Out of memory 'mesh.regs' (%d).";
            }
            v127 = shadow_3;
            sub_140f802d0(v125, 3, v126, v127) /* likely */;
            v17 = 0;
            sub_14038f780();
            return v17;
        }
    }
    if (sub_140f80370() == 0) {
        v17 = 0;
        sub_14038f780();
        return v17;
    }
    v128 = (struct s_140f802d0_0 *)sub_140f80370();
    v129 = (uint64_t)"rcBuildPolyMesh: Out of memory 'mesh.verts' (%d).";
    v130 = (uint32_t)v3;
    sub_140f802d0(v128, 3, v129, v130) /* likely */;
    v17 = 0;
    sub_14038f780();
    return v17;
}
