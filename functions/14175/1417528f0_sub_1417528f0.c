/* sub_1417528f0 @ 0x1417528f0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\ClothMesh.cpp
 * 2313 bytes, 74 blocks, 534 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb468
 * calls:
 *   0x1417529cb sub_14174ef10
 *   0x141752aad (indirect)
 *   0x141752b04 (indirect)
 *   0x141752bb0 sub_141753ad0
 *   0x141752c01 sub_141753840
 *   0x141752c3d (indirect)
 *   0x141752c7c (indirect)
 *   0x141752f19 sub_141748260
 *   0x1417531af (indirect)
 *   0x1417531ba __security_check_cookie
 * structure: 37 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420721b0 "Soft body mesh tetrahedron %d has illegal winding order."
 *   0x1420721f0 "..\\..\\Core\\Common\\src\\cloth\\ClothMesh.cpp"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417528f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417528f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[784];
    uint64_t f0x370_64; /* pointer */
    uint8_t _pad_0x378[16];
    uint64_t f0x388_64; /* pointer */
    uint8_t _pad_0x390[16];
    uint64_t f0x3a0_64;
    uint64_t f0x3a8_64;
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417528f0_0) == 952, "");

struct s_1417528f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417528f0_32) == 12, "");

struct s_1417528f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417528f0_33) == 12, "");

struct s_1417528f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417528f0_34) == 12, "");

// 0x1417528f0 sub_1417528f0 (2313 bytes)
// likely: that there is no result (heuristic)
void sub_1417528f0(struct s_1417528f0_0 *a1)
{
    uint32_t v1, v5, v9, v10, v13, v14, v22, v23, v26, v36, v43, v44, v45, v46, v49, v53, v54, v118;
    void *v2, *v8, *v16, *v18, *v21, *v24, *v28, *v32, *v35, *v37, *v50, *v51, *v52, *v56, *v58, *v60,
        *v62, *v64, *v65, *v66, *v67, *v69, *v72, *v76, *v78, *v79, *v80, *v81, *v83, *v84, *v86, *v87,
        *v90, *v92, *v94, *v97, *v99, *v101, *v120;
    struct s_1417528f0_32 *v3;
    bool v4;
    uint64_t v6, v7, v11, v12, v15, v25, v27, v29, v30, v33, v34, v38, v40, v41, v42, v47, v48, v55, v57,
        v59, v61, v63, v116, v117, v119;
    struct s_1417528f0_33 *v17, *v20;
    struct s_1417528f0_34 *v19;
    int64_t v31, v39;
    float v68, v70, v71, v73, v74, v75, v77, v82, v85, v88, v89, v91, v93, v95, v96, v98, v100, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115;
    uint8_t local_178;
    uint8_t local_170[16];
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint64_t local_e4;
    uint64_t local_dc;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    local_138 = 0xfffffffffffffffe;
    local_148 = (uint64_t)a1;
    local_e8 = 0;
    local_e4 = 1;
    local_dc = 2;
    local_d4 = 3;
    local_d0 = 1;
    local_cc = 2;
    local_c8 = 1;
    local_c4 = 3;
    local_c0 = 2;
    local_bc = 3;
    v1 = (uint32_t)((a1->f0x58_64 - a1->f0x50_64) >> 2) >> 2;
    *(uint64_u *)local_140 = v1;
    *(uint128_u *)local_170 = 0;
    local_160 = 0;
    sub_14174ef10(local_170, v1 * 6);
    v2 = (void *)a1->f0x50_64;
    v3 = *(ptr_u *)&local_170[8];
    v4 = v1 == 0;
    if (!v4) {
        v5 = 0;
        do {
            v6 = (uint64_t)&local_e4;
            v7 = 6;
            do {
                v8 = (void *)a1->f0x370_64;
                v9 = *(uint32_u *)(v8 + ((uint64_t)*(uint32_u *)(v2 + ((uint64_t)*(uint32_u *)(v6 - 4) << 2)) << 2));
                v10 = *(uint32_u *)(v8 + ((uint64_t)*(uint32_u *)(v2 + ((uint64_t)*(uint32_u *)v6 << 2)) << 2));
                if (v9 >= v10) {
                    *(uint32_u *)local_158 = v10;
                    *(uint32_u *)&local_158[4] = v9;
                } else {
                    *(uint32_u *)local_158 = v9;
                    *(uint32_u *)&local_158[4] = v10;
                }
                v11 = local_160;
                if (v11 > (uint64_t)v3) goto continue_b18;
                v12 = *(uint64_u *)local_170;
                v13 = (((int64_t)((uint64_t)v3 - v12) / 12) << 1) + 2;
                if (v12 != 0) {
                    v11 = v11 - v12;
                    v14 = (int64_t)v11 / 12;
                } else {
                    v14 = 0;
                }
                if (v14 >= v13) goto continue_b18;
                v15 = (uint64_t)v13 * 12;
                v16 = *(ptr_u *)&g_1425578d0;
                v17 = (struct s_1417528f0_33 *)VCALL(v16, 2)(v16, v15, 289, v11) /* likely */;
                v18 = *(ptr_u *)&local_170[8];
                v19 = *(ptr_u *)local_170;
                if (v19 != v18) {
                    v20 = v17;
                    do {
                        v20->f0x0_64 = v19->f0x0_64;
                        v20->f0x8_32 = v19->f0x8_32;
                        v19 = (void *)v19 + 12;
                        v20 = (void *)v20 + 12;
                    } while (v19 != v18);
                    v19 = *(ptr_u *)local_170;
                    v18 = *(ptr_u *)&local_170[8];
                }
                if (v19 != NULL) {
                    v21 = *(ptr_u *)&g_1425578d0;
                    VCALL(v21, 5)(v21, v19, v18) /* likely */;
                    v18 = *(ptr_u *)&local_170[8];
                    v19 = *(ptr_u *)local_170;
                }
                local_160 = v15 + (uint64_t)v17;
                v3 = (void *)v17 + (uint64_t)(uint32_t)((int64_t)((uint64_t)v18 - (uint64_t)v19) / 12) * 12;
                *(ptr_u *)&local_170[8] = v3;
                *(ptr_u *)local_170 = v17;
                a1 = (struct s_1417528f0_0 *)local_148;
            continue_b18:
                v3->f0x0_64 = *(uint64_u *)local_158;
                v3->f0x8_32 = v5;
                v3 = (struct s_1417528f0_32 *)(*(uint64_u *)&local_170[8] + 12);
                *(ptr_u *)&local_170[8] = v3;
                v6 = v6 + 8;
                v7 = v7 - 1;
            } while (v7 != 0);
            v22 = v5 + 1;
            v2 = v2 + 16;
            v5 = v22;
        } while (v5 < v1);
    }
    v23 = (uint32_t)((int64_t)((uint64_t)v3 - *(uint64_u *)local_170) / 12) - 1;
    sub_141753ad0(local_170, 0, v23);
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    v24 = (void *)a1->f0x3a8_64;
    v25 = a1->f0x3a0_64;
    v26 = (uint32_t)(((uint64_t)v24 - v25) >> 6);
    if (v1 <= v26) {
        if (v1 < v26) {
            a1->f0x3a8_64 = (uint64_t)v24 - (((uint64_t)v24 - (((uint64_t)v1 << 6) + v25)) & 0xffffffffffffffc0);
        }
    } else {
        sub_141753840((void *)a1 + 928, v24, v1 - v26, local_128);
    }
    v27 = a1->f0x3a0_64;
    if (v27 == a1->f0x3a8_64) {
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1425578d0;
            VCALL(v28, 5)(v28, v27) /* likely */;
        }
        a1->f0x3a0_64 = 0;
        a1->f0x3a8_64 = 0;
        a1->f0x3b0_64 = 0;
    }
    v29 = a1->f0x3a8_64;
    if (a1->f0x3b0_64 > v29) {
        v30 = a1->f0x3a0_64;
        v31 = v29 - v30;
        v32 = *(ptr_u *)&g_1425578d0;
        v33 = VCALL(v32, 4)(v32, v30, (uint64_t)(uint32_t)((uint64_t)v31 >> 6) << 6) /* likely */;
        a1->f0x3a0_64 = v33;
        v34 = v33 + (v31 >> 6 << 6);
        a1->f0x3a8_64 = v34;
        a1->f0x3b0_64 = v34;
    }
    v35 = (void *)a1->f0x50_64;
    local_178 = 0;
    if (!v4) {
        *(uint64_u *)local_158 = 0;
        v36 = 0;
        do {
            v37 = (void *)a1->f0x370_64;
            v38 = *(uint64_u *)local_170;
            v39 = (int64_t)(*(uint64_u *)&local_170[8] - v38) / 12;
            v40 = 0;
            v41 = 6;
            for (;;) {
                v42 = (uint64_t)&local_a8 + v40;
                v43 = *(uint32_u *)(v37 + ((uint64_t)*(uint32_u *)(v35 + ((uint64_t)*(uint32_u *)(v42 - 64) << 2)) << 2));
                v44 = *(uint32_u *)(v37 + ((uint64_t)*(uint32_u *)(v35 + ((uint64_t)*(uint32_u *)(v42 - 60) << 2)) << 2));
                if (v43 >= v44) {
                    v45 = v44;
                    v46 = v43;
                } else {
                    v45 = v43;
                    v46 = v44;
                }
                v47 = 0;
                v48 = (uint32_t)(v39 - 1);
                for (;;) {
                    v49 = (uint32_t)(v47 + v48) >> 1;
                    v50 = (void *)(v38 + (uint64_t)v49 * 12);
                    if (*(uint32_u *)v50 == v45) {
                        v51 = v50 + 4;
                        if (*(uint32_u *)v51 == v46 && *(uint32_u *)(v50 + 8) == v36) {
                            if (v49 != 0) {
                                v52 = (void *)(v38 + (uint64_t)(v49 - 1) * 12);
                                if (*(uint32_u *)v52 == *(uint32_u *)v50 && *(uint32_u *)(v52 + 4) == *(uint32_u *)v51) {
                                    v50 = NULL;
                                    break;
                                }
                            }
                            break;
                        }
                    }
                    v53 = *(uint32_u *)v50;
                    if (v45 < v53) {
                        v48 = v49 - 1;
                    } else if (v45 > v53) {
                        v47 = v49 + 1;
                    } else {
                        v54 = *(uint32_u *)(v50 + 4);
                        if (v46 < v54) {
                            v48 = v49 - 1;
                        } else if (v46 > v54) {
                            v47 = v49 + 1;
                        } else if (v36 < *(uint32_u *)(v50 + 8)) {
                            v48 = v49 - 1;
                        } else {
                            v47 = v49 + 1;
                        }
                    }
                    if ((uint32_t)v47 > (uint32_t)v48) {
                        v50 = NULL;
                        break;
                    }
                }
                *(ptr_u *)(v42 - 16) = v50;
                v55 = v41 - 1;
                if (v41 != 1) {
                    v40 = v40 + 8;
                    v41 = v55;
                } else {
                    break;
                }
            }
            a1 = (struct s_1417528f0_0 *)local_148;
            v56 = (void *)a1->f0x370_64;
            v57 = *(uint32_u *)v35;
            *(uint32_u *)local_128 = *(uint32_u *)(v56 + (v57 << 2));
            v58 = v35 + 4;
            v59 = *(uint32_u *)v58;
            *(uint32_u *)&local_128[4] = *(uint32_u *)(v56 + (v59 << 2));
            v60 = v35 + 8;
            v61 = *(uint32_u *)v60;
            *(uint32_u *)&local_128[8] = *(uint32_u *)(v56 + (v61 << 2));
            v62 = v35 + 12;
            v63 = *(uint32_u *)v62;
            *(uint32_u *)&local_128[12] = *(uint32_u *)(v56 + (v63 << 2));
            v64 = (void *)a1->f0x388_64;
            v65 = v64 + v61 * 12;
            v66 = v64 + v57 * 12;
            v67 = v66 + 8;
            v68 = *(float_u *)(v65 + 8) - *(float_u *)v67;
            v69 = v66 + 4;
            v70 = *(float_u *)(v65 + 4) - *(float_u *)v69;
            v71 = *(float_u *)v65 - *(float_u *)v66;
            v72 = v64 + v59 * 12;
            v73 = *(float_u *)(v72 + 8) - *(float_u *)v67;
            v74 = *(float_u *)(v72 + 4) - *(float_u *)v69;
            v75 = *(float_u *)v72 - *(float_u *)v66;
            v76 = v64 + v63 * 12;
            v77 = (*(float_u *)(v76 + 4) - *(float_u *)v69) * (v71 * v73 - v75 * v68) + (*(float_u *)v76 - *(float_u *)v66) * (v74 * v68 - v73 * v70) + (*(float_u *)(v76 + 8) - *(float_u *)v67) * (v75 * v70 - v71 * v74);
            *(float_u *)&local_f8[8] = v77;
            if (local_178 == (uint8_t)v55 && !(v77 >= 0.0f)) {
                sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\ClothMesh.cpp", 946, 0, "Soft body mesh tetrahedron %d has illegal winding order.", v36) /* likely */;
                local_178 = 1;
            }
            *(uint32_u *)&local_118[8] = 0;
            v78 = (void *)a1->f0x370_64;
            v79 = (void *)a1->f0x388_64;
            v80 = v79 + (uint64_t)*(uint32_u *)(v78 + ((uint64_t)*(uint32_u *)v58 << 2)) * 12;
            v81 = v79 + (uint64_t)*(uint32_u *)(v78 + ((uint64_t)*(uint32_u *)v35 << 2)) * 12;
            v82 = *(float_u *)v80 - *(float_u *)v81;
            v83 = v80 + 4;
            v84 = v81 + 4;
            v85 = *(float_u *)v83 - *(float_u *)v84;
            v86 = v80 + 8;
            v87 = v81 + 8;
            v88 = *(float_u *)v86 - *(float_u *)v87;
            v89 = f32_sqrt(v85 * v85 + v82 * v82 + v88 * v88);
            if (local_b8 == 0) {
                v89 = as_f32(as_u32(v89) ^ 0x80000000);
            }
            *(float_u *)local_108 = v89;
            v90 = v79 + (uint64_t)*(uint32_u *)(v78 + ((uint64_t)*(uint32_u *)v60 << 2)) * 12;
            v91 = *(float_u *)v90 - *(float_u *)v81;
            v92 = v90 + 4;
            v93 = *(float_u *)v92 - *(float_u *)v84;
            v94 = v90 + 8;
            v95 = *(float_u *)v94 - *(float_u *)v87;
            v96 = f32_sqrt(v93 * v93 + v91 * v91 + v95 * v95);
            if (local_b0 == 0) {
                v96 = as_f32(as_u32(v96) ^ 0x80000000);
            }
            *(float_u *)&local_108[4] = v96;
            v97 = v79 + (uint64_t)*(uint32_u *)(v78 + ((uint64_t)*(uint32_u *)v62 << 2)) * 12;
            v98 = *(float_u *)v97 - *(float_u *)v81;
            v99 = v97 + 4;
            v100 = *(float_u *)v99 - *(float_u *)v84;
            v101 = v97 + 8;
            v102 = *(float_u *)v101 - *(float_u *)v87;
            v103 = f32_sqrt(v100 * v100 + v98 * v98 + v102 * v102);
            if (local_a8 == 0) {
                v103 = as_f32(as_u32(v103) ^ 0x80000000);
            }
            *(float_u *)&local_108[8] = v103;
            v104 = *(float_u *)v90 - *(float_u *)v80;
            v105 = *(float_u *)v92 - *(float_u *)v83;
            v106 = *(float_u *)v94 - *(float_u *)v86;
            v107 = f32_sqrt(v105 * v105 + v104 * v104 + v106 * v106);
            if (local_a0 == 0) {
                v107 = as_f32(as_u32(v107) ^ 0x80000000);
            }
            *(float_u *)&local_108[12] = v107;
            v108 = *(float_u *)v97 - *(float_u *)v80;
            v109 = *(float_u *)v99 - *(float_u *)v83;
            v110 = *(float_u *)v101 - *(float_u *)v86;
            v111 = f32_sqrt(v109 * v109 + v108 * v108 + v110 * v110);
            if (local_98 == 0) {
                v111 = as_f32(as_u32(v111) ^ 0x80000000);
            }
            *(float_u *)local_f8 = v111;
            v112 = *(float_u *)v101 - *(float_u *)v94;
            v113 = *(float_u *)v99 - *(float_u *)v92;
            v114 = *(float_u *)v97 - *(float_u *)v90;
            v115 = f32_sqrt(v114 * v114 + v113 * v113 + v112 * v112);
            if (local_90 == 0) {
                v115 = as_f32(as_u32(v115) ^ 0x80000000);
            }
            *(float_u *)&local_f8[4] = v115;
            v116 = *(uint64_u *)local_158;
            v117 = a1->f0x3a0_64 + v116;
            *(uint128_u *)v117 = *(uint128_u *)local_128;
            *(uint128_u *)(v117 + 16) = *(uint128_u *)local_118;
            *(uint128_u *)(v117 + 32) = *(uint128_u *)local_108;
            *(uint128_u *)(v117 + 48) = *(uint128_u *)local_f8;
            v118 = v36 + 1;
            *(uint64_u *)local_158 = v116 + 64;
            v35 = v35 + 16;
            v36 = v118;
        } while (v36 < *(uint32_u *)local_140);
    }
    v119 = *(uint64_u *)local_170;
    if (v119 != 0) {
        v120 = *(ptr_u *)&g_1425578d0;
        VCALL(v120, 5)(v120, v119) /* likely */;
    }
    return;
}
