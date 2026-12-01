/* sub_140f8cfd0 @ 0x140f8cfd0
 * 3507 bytes, 96 blocks, 874 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa140, unwind sub_1419fa14c, unwind sub_1419fa158, unwind sub_1419fa164, unwind sub_1419fa170, unwind sub_1419fa17c, unwind sub_1419fa188
 * calls:
 *   0x140f8d03a _Query_perf_counter
 *   0x140f8d094 sub_14038f5c0
 *   0x140f8d0bb sub_14038f5c0
 *   0x140f8d0dd sub_14038f5c0
 *   0x140f8d0ff sub_14038f5c0
 *   0x140f8d13e sub_14038f5c0
 *   0x140f8d14f sub_140f80370
 *   0x140f8d160 sub_140f80370
 *   0x140f8d175 sub_140f802d0
 *   0x140f8d19c sub_14038f5c0
 *   0x140f8d1ad sub_140f80370
 *   0x140f8d1bb sub_140f80370
 *   0x140f8d360 sub_14038f5c0
 *   0x140f8d36e sub_140f80370
 *   0x140f8d37c sub_140f80370
 *   0x140f8d3b9 sub_14038f5c0
 *   0x140f8d3c6 sub_140f80370
 *   0x140f8d3da sub_140f80370
 *   0x140f8d42a sub_14038f5c0
 *   0x140f8d438 sub_140f80370
 *   0x140f8d446 sub_140f80370
 *   0x140f8d46c sub_14038f5c0
 *   0x140f8d47a sub_140f80370
 *   0x140f8d488 sub_140f80370
 *   0x140f8d780 sub_140f8c6a0
 *   0x140f8d7d7 sub_140f89e40
 *   0x140f8da18 sub_14038f5c0
 *   0x140f8da41 memcpy (import)
 *   0x140f8da4a sub_14038f780
 *   0x140f8daee sub_14038f5c0
 *   0x140f8db15 memcpy (import)
 *   0x140f8db1e sub_14038f780
 *   0x140f8dbce sub_140f8c230
 *   0x140f8dbe5 sub_140f8c230
 *   0x140f8dbfe sub_140f8c230
 *   0x140f8dc76 sub_140f80370
 *   0x140f8dc80 sub_140f80370
 *   0x140f8dc99 sub_140f80370
 *   0x140f8dca3 sub_140f80370
 *   0x140f8dcc4 sub_140f802d0
 *   0x140f8dcce _Query_perf_counter
 *   0x140f8dcd6 sub_140f80360
 *   0x140f8dce0 sub_140f80360
 *   0x140f8dcef sub_140f91220
 *   0x140f8dcfd sub_14038f780
 *   0x140f8dd06 sub_14038f780
 *   0x140f8dd10 sub_14038f780
 *   0x140f8dd1a sub_14038f780
 *   0x140f8dd24 sub_14038f780
 *   0x140f8dd2e sub_14038f780
 *   0x140f8dd38 sub_14038f780
 *   0x140f8dd4f __security_check_cookie
 * structure: 52 ifs, 0 switches, 10 loops, 15 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f166e8 "rcBuildPolyMeshDetail: Out of memory 'bounds' (%d)."
 *   0x141f16720 "rcBuildPolyMeshDetail: Out of memory 'poly' (%d)."
 *   0x141f16758 "rcBuildPolyMeshDetail: Out of memory 'hp.data' (%d)."
 *   0x141f16790 "rcBuildPolyMeshDetail: Out of memory 'dmesh.meshes' (%d)."
 *   0x141f167d0 "rcBuildPolyMeshDetail: Out of memory 'dmesh.verts' (%d)."
 *   0x141f16810 "rcBuildPolyMeshDetail: Out of memory 'dmesh.tris' (%d)."
 *   0x141f16848 "rcBuildPolyMeshDetail: Out of memory 'newv' (%d)."
 *   0x141f16880 "rcBuildPolyMeshDetail: Out of memory 'newt' (%d)."
 * interface:
 *   signature: i8@rax sub_140f8cfd0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8cfd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cfd0_0) == 84, "");

struct s_140f8cfd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[38];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cfd0_32) == 76, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f8cfd0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cfd0_33) == 48, "");

struct s_140f8cfd0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cfd0_34) == 8, "");

struct s_140f8cfd0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cfd0_35) == 12, "");

struct s_140f8c6a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f8cfd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cfd0_36) == 56, "");

// 0x140f8cfd0 sub_140f8cfd0 (3507 bytes)
// likely: the result (heuristic)
int8_t sub_140f8cfd0(struct s_140f8cfd0_0 *a1, uint64_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    struct s_140f8cfd0_32 *v1, *v118;
    uint64_t v2, v6, v22, v42, v44, v45, v48, v50, v53, v56, v62, v64, v66, v68, v74, v84, v85, v86, v87,
        v90, v92, v105, v109, v114, v115, v117, v120, v121, v127, v129, v130, v131, v134, v135, v136,
        v137, v139, v142;
    int32_t v3, v8, v10, v11, v12, v14, v15, v20, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v47, v49, v52, v55, v70, v75, v79, v108, v110, v111, v119,
        v124, v125, v128, v140;
    float v4, v5, v81, v82, v83;
    void *v7, *v16, *v17, *v18, *v19, *v25, *v54, *v60, *v71, *v72, *v91, *v93, *v94, *v95, *v96, *v97,
        *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v106, *v107, *v132, *v133;
    struct s_140f8cfd0_33 *v9, *v58;
    struct s_140f8cfd0_34 *v13;
    uint16_t v21, v61, v63, v65, v67, v73;
    uint32_t v43, v46, v57, v59, v69, v76, v77, v112, v113, v122, v123, v126, v141, v145;
    struct s_140f8cfd0_35 *v51;
    struct s_140f8c6a0_0 *v78;
    bool v80;
    int64_t v88, v89, v143;
    struct s_140f802d0_0 *v116;
    uint8_t v138, v144;
    uint32_t local_d58;
    uint32_t local_d54;
    uint32_t local_d50;
    uint32_t local_d4c;
    uint32_t local_d48;
    uint64_t local_d40;
    uint32_t local_d38;
    uint32_t local_d34;
    uint64_t local_d30;
    uint64_t local_d28;
    uint64_t local_d20;
    uint64_t local_d18;
    uint32_t local_d10;
    uint32_t local_d0c;
    uint64_t local_d08;
    uint8_t local_d00[16];
    uint64_t local_cf0;
    uint64_t local_ce8;
    uint32_t local_ce0;
    uint32_t local_cdc;
    uint64_t local_cd8;
    uint32_t local_cd0;
    uint32_t local_ccc;
    uint64_t local_cc8;
    uint32_t local_cc0;
    uint32_t local_cbc;
    uint64_t local_cb8;
    uint64_t local_cb0;
    uint64_t local_ca8;
    uint64_t local_ca0;
    uint64_t local_c98;
    uint8_t local_c88[4];
    uint8_t local_c84[3068];

    local_c98 = 0xfffffffffffffffe;
    local_d40 = a2;
    local_ca8 = (uint64_t)a1;
    v1 = (struct s_140f8cfd0_32 *)a5;
    local_cf0 = (uint64_t)v1;
    v2 = _Query_perf_counter();
    local_ca0 = v2;
    if (a1->f0x28_32 == 0) {
        return 1;
    }
    if (a1->f0x2c_32 == 0) {
        return 1;
    }
    v3 = a1->f0x30_32;
    local_d34 = v3;
    v4 = a1->f0x4c_f32;
    v5 = a1->f0x50_f32;
    local_cc8 = 0;
    local_cc0 = 0;
    local_cbc = 64;
    local_cc8 = sub_14038f5c0(256) /* likely */;
    local_d18 = 0;
    local_d10 = 0;
    local_d0c = 512;
    local_d18 = sub_14038f5c0(2048) /* likely */;
    local_cd8 = 0;
    local_cd0 = 0;
    local_ccc = 512;
    local_cd8 = sub_14038f5c0(2048) /* likely */;
    local_ce8 = 0;
    local_ce0 = 0;
    local_cdc = 512;
    local_ce8 = sub_14038f5c0(2048) /* likely */;
    local_d08 = 0;
    *(uint128_u *)local_d00 = 0;
    local_d58 = 0;
    v6 = (int32_t)(a1->f0x2c_32 << 2);
    v7 = (void *)sub_14038f5c0(mulhi_u64(v6, 4) != 0 ? 0xffffffffffffffff : v6 << 2) /* likely */;
    local_d30 = (uint64_t)v7;
    if (v7 != NULL) {
        v8 = v3 * 3;
        local_d4c = v8;
        v9 = (struct s_140f8cfd0_33 *)sub_14038f5c0(mulhi_u64((uint64_t)v8, 4) != 0 ? -1 : (int64_t)v8 << 2) /* likely */;
        local_cb8 = (uint64_t)v9;
        if (v9 != NULL) {
            local_d54 = 0;
            if ((int32_t)a1->f0x2c_32 < 1) {
                v10 = 0;
                v11 = 0;
            } else {
                v12 = 0;
                v13 = (struct s_140f8cfd0_34 *)local_d40;
                v11 = 0;
                v14 = 0;
                v10 = 0;
                v15 = 0;
                do {
                    v16 = (void *)(a1->f0x8_64 + ((int64_t)v12 << 1));
                    *(uint32_u *)v7 = v13->f0x0_32;
                    v17 = v7 + 4;
                    *(uint32_u *)v17 = 0;
                    v18 = v7 + 8;
                    *(uint32_u *)v18 = v13->f0x4_32;
                    v19 = v7 + 12;
                    *(uint32_u *)v19 = 0;
                    if (v3 >= 1) {
                        v20 = 0;
                        do {
                            v21 = *(uint16_u *)v16;
                            if (v21 == 0xffff) break;
                            v22 = a1->f0x0_64 + (uint64_t)v21 * 6;
                            v23 = *(uint16_u *)v22;
                            *(uint32_u *)v7 = *(int32_u *)v7 < v23 ? *(uint32_u *)v7 : (uint32_t)v23;
                            v24 = *(uint16_u *)v22;
                            *(uint32_u *)v17 = *(int32_u *)v17 > v24 ? *(uint32_u *)v17 : (uint32_t)v24;
                            v25 = (void *)(v22 + 4);
                            v26 = *(uint16_u *)v25;
                            *(uint32_u *)v18 = *(int32_u *)v18 < v26 ? *(uint32_u *)v18 : (uint32_t)v26;
                            v27 = *(uint16_u *)v25;
                            v28 = *(uint32_u *)v19;
                            *(uint32_u *)v19 = v28 > v27 ? v28 : v27;
                            v11 = v11 + 1;
                            v29 = v20 + 1;
                            v16 = v16 + 2;
                            v20 = v29;
                        } while (v20 < v3);
                        v13 = (struct s_140f8cfd0_34 *)local_d40;
                        v15 = local_d54;
                    }
                    v30 = *(uint32_u *)v7 - 1;
                    *(uint32_u *)v7 = v30 < 0 ? 0 : v30;
                    v31 = *(uint32_u *)v17 + 1;
                    *(uint32_u *)v17 = (int32_t)v13->f0x0_32 < v31 ? v13->f0x0_32 : (uint32_t)v31;
                    v32 = *(uint32_u *)v18 - 1;
                    *(uint32_u *)v18 = v32 < 0 ? 0 : v32;
                    v33 = *(uint32_u *)v19 + 1;
                    v34 = (int32_t)v13->f0x4_32 < v33 ? v13->f0x4_32 : (uint32_t)v33;
                    *(uint32_u *)v19 = v34;
                    v35 = *(uint32_u *)v17;
                    v36 = *(uint32_u *)v7;
                    if (v36 >= v35) goto continue_b20;
                    v37 = *(uint32_u *)v18;
                    if (v37 < v34) {
                        v38 = v35 - v36;
                        v39 = v34 - v37;
                        v14 = v14 > v38 ? v14 : v38;
                        v10 = v10 > v39 ? v10 : v39;
                    }
                    v13 = (struct s_140f8cfd0_34 *)local_d40;
                continue_b20:
                    v40 = v15 + 1;
                    local_d54 = v40;
                    v12 = v12 + (v3 << 1);
                    v7 = v7 + 16;
                    v15 = v40;
                } while (v15 < (int32_t)a1->f0x2c_32);
                local_d58 = v14;
                v1 = (struct s_140f8cfd0_32 *)local_cf0;
                v7 = (void *)local_d30;
                v9 = (struct s_140f8cfd0_33 *)local_cb8;
            }
            v41 = v10 * local_d58;
            v42 = sub_14038f5c0(mulhi_u64((uint64_t)v41, 2) != 0 ? -1 : (int64_t)v41 << 1) /* likely */;
            local_d08 = v42;
            if (v42 != 0) {
                v43 = a1->f0x2c_32;
                v1->f0x18_32 = v43;
                v1->f0x1c_64 = 0;
                v44 = (int32_t)(v43 << 2);
                v45 = sub_14038f5c0(mulhi_u64(v44, 2) != 0 ? 0xffffffffffffffff : v44 << 1) /* likely */;
                v1->f0x0_64 = v45;
                if (v45 != 0) {
                    v46 = ((v11 - (v11 >> 31)) >> 1) + v11;
                    local_d48 = v46;
                    local_d54 = v46 << 1;
                    v1->f0x1c_32 = 0;
                    v47 = v46 * 3;
                    v48 = sub_14038f5c0(mulhi_u64((uint64_t)v47, 4) != 0 ? -1 : (int64_t)v47 << 2) /* likely */;
                    v1->f0x8_64 = v48;
                    if (v48 != 0) {
                        v1->f0x20_32 = 0;
                        v49 = v46 << 3;
                        v50 = sub_14038f5c0((uint32_t)v49) /* likely */;
                        v1->f0x10_64 = v50;
                        if (v50 != 0) {
                            local_d38 = 0;
                            if ((int32_t)a1->f0x2c_32 >= 1) {
                                local_d20 = 0;
                                local_d4c = 0;
                                v51 = v7 + 4;
                                local_d28 = (uint64_t)v51;
                                v52 = 0;
                                v53 = (uint32_t)v3;
                                for (;;) {
                                    v54 = (void *)(a1->f0x8_64 + ((int64_t)v52 << 1));
                                    local_d58 = 0;
                                    if ((int32_t)v53 < 4) {
                                        v55 = 0;
                                        v56 = 0;
                                        v57 = 0;
                                    } else {
                                        v56 = 0;
                                        v58 = v9;
                                        v57 = 0;
                                        v59 = 0;
                                        for (;;) {
                                            v60 = v54 + (v56 << 1);
                                            v61 = *(uint16_u *)v60;
                                            if (v61 == 0xffff) goto L_b53;
                                            v62 = a1->f0x0_64 + (uint64_t)v61 * 6;
                                            v58->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v62)) * v4;
                                            v58->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v62 + 2))) * v5;
                                            v58->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v62 + 4))) * v4;
                                            v63 = *(uint16_u *)(v60 + 2);
                                            if (v63 == 0xffff) {
                                                v57 = v57 + 1;
                                                goto L_b52;
                                            }
                                            v64 = a1->f0x0_64 + (uint64_t)v63 * 6;
                                            v58->f0xc_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v64)) * v4;
                                            v58->f0x10_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v64 + 2))) * v5;
                                            v58->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v64 + 4))) * v4;
                                            v65 = *(uint16_u *)(v60 + 4);
                                            if (v65 == 0xffff) {
                                                v57 = v57 + 2;
                                                goto L_b52;
                                            }
                                            v66 = a1->f0x0_64 + (uint64_t)v65 * 6;
                                            v58->f0x18_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v66)) * v4;
                                            v58->f0x1c_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v66 + 2))) * v5;
                                            v58->f0x20_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v66 + 4))) * v4;
                                            v67 = *(uint16_u *)(v60 + 6);
                                            if (v67 == 0xffff) {
                                                v57 = v57 + 3;
                                                goto L_b52;
                                            }
                                            v68 = a1->f0x0_64 + (uint64_t)v67 * 6;
                                            v58->f0x24_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v68)) * v4;
                                            v58->f0x28_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v68 + 2))) * v5;
                                            v58->f0x2c_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v68 + 4))) * v4;
                                            v56 = v56 + 4;
                                            v69 = v57 + 4;
                                            local_d58 = v69;
                                            v70 = v59 + 4;
                                            if (v70 >= (int32_t)(v53 - 3)) {
                                                v55 = v70;
                                                v57 = v69;
                                                break;
                                            }
                                            v58 = (void *)v58 + 48;
                                            v57 = v69;
                                            v59 = v70;
                                        }
                                    }
                                    if (v55 < (int32_t)v53) {
                                        v71 = v54 + (v56 << 1);
                                        v72 = (void *)v9 + ((v56 * 3 + 2) << 2);
                                        do {
                                            v73 = *(uint16_u *)v71;
                                            if (v73 == 0xffff) break;
                                            v74 = a1->f0x0_64 + (uint64_t)v73 * 6;
                                            *(float_u *)(v72 - 8) = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v74)) * v4;
                                            *(float_u *)(v72 - 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v74 + 2))) * v5;
                                            *(float_u *)v72 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v74 + 4))) * v4;
                                            v57 = v57 + 1;
                                            v75 = v55 + 1;
                                            v71 = v71 + 2;
                                            v72 = v72 + 12;
                                            v55 = v75;
                                        } while (v55 < (int32_t)v53);
                                        v51 = (struct s_140f8cfd0_35 *)local_d28;
                                    L_b52:
                                        local_d58 = v57;
                                    }
                                L_b53:
                                    v76 = *(uint32_u *)((void *)v51 - 4);
                                    *(uint32_u *)local_d00 = v76;
                                    v77 = v51->f0x4_32;
                                    *(uint32_u *)&local_d00[4] = v77;
                                    *(uint32_u *)&local_d00[8] = v51->f0x0_32 - v76;
                                    *(uint32_u *)&local_d00[12] = v51->f0x8_32 - v77;
                                    v78 = (struct s_140f8c6a0_0 *)local_d40;
                                    sub_140f8c6a0(v78, v54, v57, a1->f0x0_64, &local_d08, &local_cd8);
                                    local_d50 = 0;
                                    if ((uint8_t)sub_140f89e40(v9, v57, a3, a4, v78, &local_d08, local_c88, &local_d50, &local_d18, &local_cc8, &local_ce8) == 0) goto L_b88;
                                    v79 = local_d50;
                                    v80 = v79 < 1;
                                    if (!v80) {
                                        v81 = a1->f0x34_f32;
                                        v82 = a1->f0x3c_f32;
                                        v83 = *(float_u *)(local_d40 + 52) + a1->f0x38_f32;
                                        v84 = (uint64_t)local_c84;
                                        v85 = (uint32_t)v79;
                                        do {
                                            v86 = v84 - 4;
                                            *(float_u *)v86 = v81 + *(float_u *)v86;
                                            *(float_u *)v84 = v83 + *(float_u *)v84;
                                            v87 = v84 + 4;
                                            *(float_u *)v87 = v82 + *(float_u *)v87;
                                            v84 = v84 + 12;
                                            v85 = v85 - 1;
                                        } while (v85 != 0);
                                    }
                                    v88 = (int32_t)v57;
                                    if ((int32_t)v57 < 4) {
                                        v89 = 0;
                                    } else {
                                        v90 = ((uint64_t)(v88 - 4) >> 2) + 1;
                                        v91 = (void *)v9 + 8;
                                        v92 = v90;
                                        do {
                                            v93 = v91 - 8;
                                            *(float_u *)v93 = a1->f0x34_f32 + *(float_u *)v93;
                                            v94 = v91 - 4;
                                            *(float_u *)v94 = *(float_u *)v94 + a1->f0x38_f32;
                                            *(float_u *)v91 = a1->f0x3c_f32 + *(float_u *)v91;
                                            v95 = v91 + 4;
                                            *(float_u *)v95 = *(float_u *)v95 + a1->f0x34_f32;
                                            v96 = v91 + 8;
                                            *(float_u *)v96 = a1->f0x38_f32 + *(float_u *)v96;
                                            v97 = v91 + 12;
                                            *(float_u *)v97 = a1->f0x3c_f32 + *(float_u *)v97;
                                            v98 = v91 + 16;
                                            *(float_u *)v98 = *(float_u *)v98 + a1->f0x34_f32;
                                            v99 = v91 + 20;
                                            *(float_u *)v99 = *(float_u *)v99 + a1->f0x38_f32;
                                            v100 = v91 + 24;
                                            *(float_u *)v100 = a1->f0x3c_f32 + *(float_u *)v100;
                                            v101 = v91 + 28;
                                            *(float_u *)v101 = a1->f0x34_f32 + *(float_u *)v101;
                                            v102 = v91 + 32;
                                            *(float_u *)v102 = *(float_u *)v102 + a1->f0x38_f32;
                                            v103 = v91 + 36;
                                            *(float_u *)v103 = *(float_u *)v103 + a1->f0x3c_f32;
                                            v91 = v91 + 48;
                                            v92 = v92 - 1;
                                        } while (v92 != 0);
                                        v89 = v90 << 2;
                                    }
                                    if (v89 < v88) {
                                        v104 = (void *)v9 + ((v89 + ((v89 + 1) << 1)) << 2);
                                        v105 = v88 - v89;
                                        do {
                                            v106 = v104 - 8;
                                            *(float_u *)v106 = *(float_u *)v106 + a1->f0x34_f32;
                                            v107 = v104 - 4;
                                            *(float_u *)v107 = *(float_u *)v107 + a1->f0x38_f32;
                                            *(float_u *)v104 = a1->f0x3c_f32 + *(float_u *)v104;
                                            v104 = v104 + 12;
                                            v105 = v105 - 1;
                                        } while (v105 != 0);
                                    }
                                    v108 = (int32_t)local_d10 / 4;
                                    local_d50 = v108;
                                    v109 = local_d20;
                                    *(uint16_u *)(v109 + v1->f0x0_64) = v1->f0x1c_16;
                                    *(uint16_u *)(v109 + v1->f0x0_64 + 2) = v79;
                                    *(uint16_u *)(v109 + v1->f0x0_64 + 4) = v1->f0x20_16;
                                    *(uint16_u *)(v109 + v1->f0x0_64 + 6) = v108;
                                    v110 = v1->f0x1c_32 + v79;
                                    v111 = local_d48;
                                    if (v110 <= v111) {
                                        v112 = v108;
                                    } else {
                                        v113 = v111 + 256 + ((uint32_t)(v110 - v111 - 1) & 0xffffff00);
                                        local_d48 = v113;
                                        v114 = (int32_t)(v113 * 3);
                                        v115 = sub_14038f5c0(mulhi_u64(v114, 4) != 0 ? 0xffffffffffffffff : v114 << 2) /* likely */;
                                        local_cb0 = v115;
                                        if (v115 == 0) {
                                            if (sub_140f80370() == 0) goto L_b88;
                                            v116 = (struct s_140f802d0_0 *)sub_140f80370();
                                            v117 = (uint64_t)"rcBuildPolyMeshDetail: Out of memory 'newv' (%d).";
                                            v118 = (struct s_140f8cfd0_32 *)(uint64_t)(local_d48 * 3);
                                            goto L_b87;
                                        }
                                        v119 = v1->f0x1c_32;
                                        if (v119 != 0) {
                                            memcpy(v115, v1->f0x8_64, (int64_t)v119 * 12) /* likely */;
                                        }
                                        sub_14038f780();
                                        v1->f0x8_64 = local_cb0;
                                        v112 = local_d50;
                                    }
                                    if (!v80) {
                                        v120 = (uint64_t)local_c84;
                                        v121 = (uint32_t)v79;
                                        do {
                                            *(uint32_u *)(v1->f0x8_64 + ((int64_t)(int32_t)(v1->f0x1c_32 * 3) << 2)) = *(uint32_u *)(v120 - 4);
                                            v122 = v1->f0x1c_32;
                                            *(uint32_u *)(v1->f0x8_64 + ((int64_t)(int32_t)((uint32_t)(((uint64_t)v122 << 1) + 1) + v122) << 2)) = *(uint32_u *)v120;
                                            v123 = v1->f0x1c_32;
                                            *(uint32_u *)(v1->f0x8_64 + ((int64_t)(int32_t)(v123 + ((uint64_t)(v123 + 1) << 1)) << 2)) = *(uint32_u *)(v120 + 4);
                                            v1->f0x1c_32 = v1->f0x1c_32 + 1;
                                            v120 = v120 + 12;
                                            v121 = v121 - 1;
                                        } while (v121 != 0);
                                    }
                                    v124 = v1->f0x20_32 + v112;
                                    v125 = local_d54;
                                    if (v124 > v125) {
                                        v126 = v125 + 256 + ((uint32_t)(v124 - v125 - 1) & 0xffffff00);
                                        local_d54 = v126;
                                        v127 = sub_14038f5c0(v126 << 2) /* likely */;
                                        if (v127 == 0) {
                                            if (sub_140f80370() == 0) goto L_b88;
                                            v116 = (struct s_140f802d0_0 *)sub_140f80370();
                                            v117 = (uint64_t)"rcBuildPolyMeshDetail: Out of memory 'newt' (%d).";
                                            v118 = (struct s_140f8cfd0_32 *)(uint64_t)(local_d54 << 2);
                                            goto L_b86;
                                        }
                                        v128 = v1->f0x20_32;
                                        if (v128 != 0) {
                                            memcpy(v127, v1->f0x10_64, (int64_t)v128 << 2) /* likely */;
                                        }
                                        sub_14038f780();
                                        v1->f0x10_64 = v127;
                                        v112 = local_d50;
                                    }
                                    if ((int32_t)v112 >= 1) {
                                        v129 = 0;
                                        v130 = v112;
                                        do {
                                            v131 = v129 + local_d18;
                                            *(uint8_t *)((int32_t)(v1->f0x20_32 << 2) + v1->f0x10_64) = *(uint8_t *)v131;
                                            v132 = (void *)(v131 + 4);
                                            *(uint8_t *)((int32_t)(((uint64_t)v1->f0x20_32 << 2) + 1) + v1->f0x10_64) = *(uint8_t *)v132;
                                            v133 = (void *)(v131 + 8);
                                            *(uint8_t *)((int32_t)(((uint64_t)v1->f0x20_32 << 2) + 2) + v1->f0x10_64) = *(uint8_t *)v133;
                                            v134 = (uint64_t)local_c88 + ((int64_t)(int32_t)(*(uint32_u *)v133 * 3) << 2);
                                            v135 = (uint64_t)local_c88 + ((int64_t)(int32_t)(*(uint32_u *)v132 * 3) << 2);
                                            v136 = (uint64_t)local_c88 + ((int64_t)(int32_t)(*(uint32_u *)v131 * 3) << 2);
                                            v137 = sub_140f8c230(v136, v135, v9, v57);
                                            v138 = (uint8_t)v137 | ((uint8_t)sub_140f8c230(v135, v134, v9, local_d58) << 2);
                                            v139 = sub_140f8c230(v134, v136, v9, local_d58);
                                            v1 = (struct s_140f8cfd0_32 *)local_cf0;
                                            *(uint8_t *)((int32_t)(((uint64_t)v1->f0x20_32 << 2) + 3) + v1->f0x10_64) = v138 | ((uint8_t)v139 << 4);
                                            v1->f0x20_32 = v1->f0x20_32 + 1;
                                            v129 = v129 + 16;
                                            v57 = local_d58;
                                            v130 = v130 - 1;
                                        } while (v130 != 0);
                                        v53 = local_d34;
                                        a1 = (struct s_140f8cfd0_0 *)local_ca8;
                                    }
                                    v140 = local_d38 + 1;
                                    local_d38 = v140;
                                    v141 = local_d4c + (v53 << 1);
                                    local_d4c = v141;
                                    v51 = (struct s_140f8cfd0_35 *)(local_d28 + 16);
                                    local_d28 = (uint64_t)v51;
                                    local_d20 = local_d20 + 8;
                                    if (v140 >= (int32_t)a1->f0x2c_32) break;
                                    v52 = v141;
                                }
                            }
                            v142 = _Query_perf_counter();
                            if (sub_140f80360() != 0) {
                                v1 = (struct s_140f8cfd0_32 *)sub_140f80360();
                                v143 = sub_140f91220(local_ca0, v142);
                                v1->f0x48_32 = v1->f0x48_32 + (uint32_t)v143;
                            }
                            v144 = 1;
                            goto L_b92;
                        }
                        if (sub_140f80370() == 0) goto L_b88;
                        v116 = (struct s_140f802d0_0 *)sub_140f80370();
                        v117 = (uint64_t)"rcBuildPolyMeshDetail: Out of memory 'dmesh.tris' (%d).";
                        v118 = (struct s_140f8cfd0_32 *)(uint64_t)(uint32_t)v49;
                    } else {
                        if (sub_140f80370() == 0) goto L_b88;
                        v116 = (struct s_140f802d0_0 *)sub_140f80370();
                        v117 = (uint64_t)"rcBuildPolyMeshDetail: Out of memory 'dmesh.verts' (%d).";
                        v118 = (struct s_140f8cfd0_32 *)(uint64_t)(uint32_t)v47;
                    }
                } else {
                    if (sub_140f80370() == 0) goto L_b88;
                    v118 = (struct s_140f8cfd0_32 *)(uint64_t)(v1->f0x18_32 << 2);
                    v116 = (struct s_140f802d0_0 *)sub_140f80370();
                    v117 = (uint64_t)"rcBuildPolyMeshDetail: Out of memory 'dmesh.meshes' (%d).";
                    v1 = v118;
                }
            } else {
                if (sub_140f80370() == 0) goto L_b88;
                v116 = (struct s_140f802d0_0 *)sub_140f80370();
                v117 = (uint64_t)"rcBuildPolyMeshDetail: Out of memory 'hp.data' (%d).";
                v118 = (struct s_140f8cfd0_32 *)(uint64_t)(uint32_t)v41;
            }
        } else {
            if (sub_140f80370() == 0) goto L_b88;
            v116 = (struct s_140f802d0_0 *)sub_140f80370();
            v117 = (uint64_t)"rcBuildPolyMeshDetail: Out of memory 'poly' (%d).";
            v118 = (struct s_140f8cfd0_32 *)(uint64_t)local_d4c;
        }
    L_b86:
    L_b87:
        sub_140f802d0(v116, 3, v117, v118) /* likely */;
    L_b88:
        v144 = 0;
    L_b92:
        sub_14038f780();
    } else {
        if (sub_140f80370() != 0) {
            v145 = a1->f0x2c_32 << 2;
            sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v7 + 3), "rcBuildPolyMeshDetail: Out of memory 'bounds' (%d).", v145) /* likely */;
        }
        v144 = 0;
    }
    sub_14038f780();
    sub_14038f780();
    sub_14038f780();
    sub_14038f780();
    sub_14038f780();
    sub_14038f780();
    return v144;
}
