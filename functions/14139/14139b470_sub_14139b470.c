/* sub_14139b470 @ 0x14139b470
 * 2881 bytes, 101 blocks, 754 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139b4e6 sub_1413b3f00
 *   0x14139b548 sub_1413b3f00
 *   0x14139b576 sub_1413741b0
 *   0x14139b583 sub_1413b4e50
 *   0x14139b59f sub_1413b3f00
 *   0x14139b5df sub_1413b3f00
 *   0x14139b61a sub_1413b3ef0
 *   0x14139b64e sub_1413b3f00
 *   0x14139b67c sub_1413b3c80
 *   0x14139b6bc sub_14137f310
 *   0x14139b70a sub_14139cf00
 *   0x14139b739 sub_1413b3f00
 *   0x14139b763 sub_1413b3c80
 *   0x14139b781 sub_14137f310
 *   0x14139b7f7 sub_1413b3f00
 *   0x14139b858 sub_1413b3f00
 *   0x14139b8b9 sub_1413b3f00
 *   0x14139b91a sub_1413b3f00
 *   0x14139b97b sub_1413b3f00
 *   0x14139b9dc sub_1413b3f00
 *   0x14139ba29 sub_1413b3c80
 *   0x14139ba8b sub_14137f310
 *   0x14139baac sub_14137f310
 *   0x14139baf9 (indirect)
 *   0x14139bb23 (indirect)
 *   0x14139bb32 (indirect)
 *   0x14139bb6c sub_14139d690
 *   0x14139bba7 (indirect)
 *   0x14139bbf4 (indirect)
 *   0x14139bbfb class_141dfa7f0::~class_141dfa7f0
 *   0x14139bc51 sub_1413b3f00
 *   0x14139bc78 sub_1413b3c80
 *   0x14139bc8e sub_14137f310
 *   0x14139bcc7 sub_1413b3f00
 *   0x14139bcfa sub_1413bbe70
 *   0x14139bd11 (indirect)
 *   0x14139bd36 (indirect)
 *   0x14139bd47 (indirect)
 *   0x14139bd8c sub_141394f40
 *   0x14139bda8 (indirect)
 *   0x14139bdbe sub_1413fe8f0
 *   0x14139bdda sub_1413b3f00
 *   0x14139be27 sub_1413b3f00
 *   0x14139be66 sub_1413b3f00
 *   0x14139bea6 sub_1413fea10
 *   0x14139bec4 sub_14135f720
 *   0x14139bedd sub_14137f310
 *   0x14139bf2a (indirect)
 *   0x14139bf58 (indirect)
 *   0x14139bf74 sub_14137b5a0
 *   0x14139bf99 (indirect)
 *   0x14139bfa3 __security_check_cookie
 * structure: 51 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200e2c0 "                uvOrigin.x = %f, uvOrigin.y = %f\n"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141f45ceb g_141f45ceb stored
 *   0x14200d560 g_14200d560 stored
 *   0x14200d568 g_14200d568 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139b470(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139b470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139b470_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_14139b470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b470_0) == 1056, "");

struct s_14139b470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b470_32) == 104, "");

struct s_14139b470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b470_33) == 64, "");

struct s_14139cf00_1; /* likely: accessed elsewhere (types.h) */

struct s_14139b470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b470_34) == 32, "");

struct s_14139b470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bbe70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b470_35) == 64, "");

struct s_1413bbe70_0; /* likely: accessed elsewhere (types.h) */

struct class_14200d568; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14139b470 sub_14139b470 (2881 bytes)
// likely: that there is no result (heuristic)
void sub_14139b470(struct s_14139b470_0 *a1)
{
    struct s_14139b470_32 *v1;
    int32_t v2, v7, v11, v16, v21, v25, v35, v42, v47, v52, v57, v62, v67, v90, v96, v105, v110, v115;
    uint32_t v3, v5, v6, v9, v13, v14, v15, v18, v19, v20, v22, v23, v24, v27, v28, v29, v37, v38, v40,
        v43, v45, v46, v48, v50, v51, v53, v55, v56, v58, v60, v61, v63, v65, v66, v68, v70, v72, v73,
        v74, v75, v76, v77, v80, v87, v89, v92, v93, v98, v99, v107, v108, v112, v113, v114, v118, v126;
    void *v4, *v8, *v12, *v17, *v26, *v33, *v36, *v39, *v44, *v49, *v54, *v59, *v64, *v69, *v81, *v82,
        *v83, *v86, *v88, *v91, *v97, *v101, *v103, *v106, *v111, *v116, *v121, *v122, *v124, *v125, *v127;
    uint16_t v10, v31, v34;
    uint64_t v30, v41, v71, v78, v79, v84, v85, v95, v104, v109, v119, v120;
    struct s_14139cf00_1 *v32;
    uint128_t v94;
    struct s_14139b470_35 *v100;
    struct class_14200d568 *v102;
    uint8_t v117;
    struct s_14137b5a0_0 *v123;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[16];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = (struct s_14139b470_32 *)a1->f0x418_64;
    local_118 = (uint64_t)a1;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    local_f8 = *(uint64_u *)(a1->f0x38_64 + 56);
    v1->f0x29_8 = 0;
    if (v2 <= 3) {
        sub_1413b3f00(v1, 4);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = v3 + 4;
    v6 = ((((((uint32_t)*(uint8_t *)(v4 + (v3 + 3)) << 8) | *(uint8_t *)(v4 + (v3 + 2))) << 8) | *(uint8_t *)(v4 + (v3 + 1))) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v5;
    v7 = v1->f0x50_32 - v5;
    local_178 = v6;
    v1->f0x29_8 = 0;
    if (v7 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v8 = (void *)v1->f0x60_64;
    v9 = v1->f0x4c_32;
    v10 = ((uint16_t)*(uint8_t *)(v8 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v8 + v9);
    v1->f0x4c_32 = v9 + 2;
    sub_1413741b0(&local_168);
    sub_1413b4e50(v1, &local_168);
    v11 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v11 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v12 = (void *)v1->f0x60_64;
    v13 = v1->f0x4c_32;
    v14 = v13 + 2;
    v15 = ((uint32_t)*(uint8_t *)(v12 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v12 + v13);
    v16 = v1->f0x50_32 - v14;
    v1->f0x4c_32 = v14;
    *(uint32_u *)&local_128[8] = v15;
    v1->f0x29_8 = 0;
    if (v16 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v17 = (void *)v1->f0x60_64;
    v18 = v1->f0x4c_32;
    v19 = v18 + 2;
    v20 = ((uint32_t)*(uint8_t *)(v17 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v17 + v18);
    v21 = v1->f0x50_32 - v19;
    v1->f0x4c_32 = v19;
    *(uint32_u *)&local_128[12] = v20;
    v1->f0x29_8 = 0;
    if (v21 <= 0) {
        sub_1413b3ef0(v1);
    }
    v22 = v1->f0x4c_32;
    v23 = v22 + 1;
    v24 = *(uint8_t *)(v22 + v1->f0x60_64);
    v25 = v1->f0x50_32 - v23;
    v1->f0x4c_32 = v23;
    *(uint32_u *)&local_128[4] = v24;
    v1->f0x29_8 = 0;
    if (v25 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v26 = (void *)v1->f0x60_64;
    v27 = v1->f0x4c_32;
    v28 = ((uint32_t)*(uint8_t *)(v26 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v26 + v27);
    v1->f0x4c_32 = v27 + 2;
    *(uint32_u *)local_128 = v28;
    if ((uint8_t)sub_1413b3c80(v1) == 0) {
        v29 = local_178;
    } else {
        v30 = (local_168 & 0xfffffffffffffffc) + 12;
        local_180 = v20;
        *(uint32_u *)local_188 = v15;
        v29 = local_178;
        local_190 = v30;
        *(uint32_u *)local_198 = v10;
        sub_14137f310();
    }
    v31 = *(uint16_u *)&local_128[12];
    v32 = (struct s_14139cf00_1 *)local_118;
    v33 = (void *)((local_168 & 0xfffffffffffffffc) + 12);
    v34 = *(uint16_u *)&local_128[8];
    local_150 = v29;
    sub_14139cf00(&local_160, v32, &local_150, v33, &g_141f45ceb, v10, v34, v31);
    v35 = v1->f0x50_32 - v1->f0x4c_32;
    local_110 = 0;
    local_170 = 0;
    local_108 = 0;
    local_100 = 0;
    v1->f0x29_8 = 0;
    if (v35 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v36 = (void *)v1->f0x60_64;
    v37 = v1->f0x4c_32;
    v38 = ((uint32_t)*(uint8_t *)(v36 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v36 + v37);
    v1->f0x4c_32 = v37 + 2;
    if ((uint8_t)sub_1413b3c80(v1) != 0) {
        *(uint32_u *)local_198 = v38;
        sub_14137f310();
    }
    if (v38 == 0) {
        v39 = NULL;
    } else {
        v40 = 0;
        v41 = 0;
        do {
            v42 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v42 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v43 = v1->f0x4c_32;
            v44 = (void *)v1->f0x60_64;
            v45 = v43 + 4;
            v46 = *(uint8_t *)(v44 + v43) | ((((((uint32_t)*(uint8_t *)(v44 + (v43 + 3)) << 8) | *(uint8_t *)(v44 + (v43 + 2))) << 8) | *(uint8_t *)(v44 + (v43 + 1))) << 8);
            v1->f0x4c_32 = v45;
            local_14c = v46;
            v47 = v1->f0x50_32 - v45;
            v1->f0x29_8 = 0;
            if (v47 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v48 = v1->f0x4c_32;
            v49 = (void *)v1->f0x60_64;
            v50 = v48 + 4;
            v51 = *(uint8_t *)(v49 + v48) | ((((((uint32_t)*(uint8_t *)(v49 + (v48 + 3)) << 8) | *(uint8_t *)(v49 + (v48 + 2))) << 8) | *(uint8_t *)(v49 + (v48 + 1))) << 8);
            v1->f0x4c_32 = v50;
            local_148 = v51;
            v52 = v1->f0x50_32 - v50;
            v1->f0x29_8 = 0;
            if (v52 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v53 = v1->f0x4c_32;
            v54 = (void *)v1->f0x60_64;
            v55 = v53 + 4;
            v56 = *(uint8_t *)(v54 + v53) | ((((((uint32_t)*(uint8_t *)(v54 + (v53 + 3)) << 8) | *(uint8_t *)(v54 + (v53 + 2))) << 8) | *(uint8_t *)(v54 + (v53 + 1))) << 8);
            v1->f0x4c_32 = v55;
            local_144 = v56;
            v57 = v1->f0x50_32 - v55;
            v1->f0x29_8 = 0;
            if (v57 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v58 = v1->f0x4c_32;
            v59 = (void *)v1->f0x60_64;
            v60 = v58 + 4;
            v61 = *(uint8_t *)(v59 + v58) | ((((((uint32_t)*(uint8_t *)(v59 + (v58 + 3)) << 8) | *(uint8_t *)(v59 + (v58 + 2))) << 8) | *(uint8_t *)(v59 + (v58 + 1))) << 8);
            v1->f0x4c_32 = v60;
            local_140 = v61;
            v62 = v1->f0x50_32 - v60;
            v1->f0x29_8 = 0;
            if (v62 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v63 = v1->f0x4c_32;
            v64 = (void *)v1->f0x60_64;
            v65 = v63 + 4;
            v66 = *(uint8_t *)(v64 + v63) | ((((((uint32_t)*(uint8_t *)(v64 + (v63 + 3)) << 8) | *(uint8_t *)(v64 + (v63 + 2))) << 8) | *(uint8_t *)(v64 + (v63 + 1))) << 8);
            v1->f0x4c_32 = v65;
            local_13c = v66;
            v67 = v1->f0x50_32 - v65;
            v1->f0x29_8 = 0;
            if (v67 <= 3) {
                sub_1413b3f00(v1, 4);
            }
            v68 = v1->f0x4c_32;
            v69 = (void *)v1->f0x60_64;
            v70 = (((((uint32_t)*(uint8_t *)(v69 + (v68 + 3)) << 8) | *(uint8_t *)(v69 + (v68 + 2))) << 8) | *(uint8_t *)(v69 + (v68 + 1))) << 8;
            local_138 = *(uint8_t *)(v69 + v68) | v70;
            v1->f0x4c_32 = v68 + 4;
            v71 = sub_1413b3c80(v1);
            v72 = local_14c;
            v73 = local_148;
            v74 = local_144;
            v75 = local_140;
            v76 = local_13c;
            v77 = local_138;
            if ((uint8_t)v71 == 0) {
                v78 = v68;
                v79 = v70;
            } else {
                *(uint64_u *)local_188 = v_fconvert32to64x2((uint64_t)v75);
                local_190 = v_fconvert32to64x2((uint64_t)v74);
                *(uint64_u *)local_198 = v_fconvert32to64x2((uint64_t)v73);
                sub_14137f310();
                sub_14137f310();
                v78 = (uint64_t)"                uvOrigin.x = %f, uvOrigin.y = %f\n";
                v79 = v_fconvert32to64x2((uint64_t)v76);
                v69 = (void *)(uint64_t)v_fconvert32to64x2((uint64_t)v77);
            }
            v80 = local_160;
            local_e8 = (uint64_t)&g_141dfa7f0;
            *(uint128_u *)local_c8 = 0;
            local_e0 = 1;
            local_e8 = (uint64_t)&g_14200d560;
            local_d8 = 0;
            local_b0 = 0xffffffff;
            if (v80 != 1) {
                if (v80 == 0) {
                    v81 = *(ptr_u *)local_158;
                    if (v81 != NULL) {
                        if (((uint32_t)VCALL(v81, 2)(v81, v78, v79, v69) /* likely */ & 0xff00) == 256) {
                            v82 = *(ptr_u *)((local_160 == 0 ? *(uint64_u *)local_158 : 0) + 24);
                            if (v82 != NULL) {
                                VCALL(v82, 1)(v82) /* likely */;
                            }
                            v83 = (void *)local_d8;
                            if (v83 != NULL) {
                                VCALL(v83, 2)(v83) /* likely */;
                            }
                            local_d8 = (uint64_t)v82;
                            v41 = local_170;
                        }
                    }
                }
            } else {
                local_b0 = *(uint32_u *)local_158;
            }
            *(uint32_u *)local_c8 = v72;
            *(uint32_u *)&local_c8[4] = v73;
            *(uint32_u *)&local_c8[8] = v74;
            *(uint32_u *)&local_c8[12] = v75;
            local_b8 = v76;
            local_b4 = v77;
            sub_14139d690(&local_110, &local_110, v41 + 1);
            v84 = local_108;
            v39 = (void *)local_110;
            local_170 = v84;
            v85 = (uint64_t)v39 - 64 + (v84 << 6);
            if (v85 == 0) {
                v41 = local_170;
            } else {
                *(ptr_u *)v85 = (void *)&g_141dfa7f0;
                *(uint32_u *)(v85 + 8) = local_e0;
                *(ptr_u *)v85 = (void *)&g_14200d560;
                v86 = (void *)local_d8;
                if (v86 != NULL) {
                    VCALL(v86, 1)(v86, v84) /* likely */;
                    v86 = (void *)local_d8;
                }
                v39 = (void *)local_110;
                *(ptr_u *)(v85 + 16) = v86;
                *(uint128_u *)(v85 + 32) = *(uint128_u *)local_c8;
                v87 = local_b4;
                *(uint32_u *)(v85 + 48) = local_b8;
                *(uint32_u *)(v85 + 52) = v87;
                *(uint32_u *)(v85 + 56) = local_b0;
                v41 = local_108;
                local_170 = v41;
            }
            v88 = (void *)local_d8;
            if (v88 != NULL) {
                VCALL(v88, 2)(v88) /* likely */;
            }
            class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_e8);
            v89 = v40 + 1;
            v40 = v89;
        } while (v40 < v38);
    }
    v90 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v90 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v91 = (void *)v1->f0x60_64;
    v92 = v1->f0x4c_32;
    v93 = ((uint32_t)*(uint8_t *)(v91 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v91 + v92);
    v1->f0x4c_32 = v92 + 2;
    if ((uint8_t)sub_1413b3c80(v1) != 0) {
        sub_14137f310();
    }
    if (v93 != 0) {
        v94 = *(uint128_u *)local_128;
        v95 = v93;
        do {
            v96 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v96 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v97 = (void *)v1->f0x60_64;
            v98 = v1->f0x4c_32;
            v99 = ((uint32_t)*(uint8_t *)(v97 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v97 + v98);
            v1->f0x4c_32 = v98 + 2;
            v100 = (struct s_14139b470_35 *)local_118;
            local_134 = v99;
            v101 = (void *)sub_1413bbe70(v100->f0x38_64, &local_134);
            if (v101 == NULL) goto continue_b87;
            v102 = (struct class_14200d568 *)VCALL(v101, 11)(v101) /* likely */;
            if (v102 != NULL) {
                v102->f0x8_32 = v102->f0x8_32 + 1;
                if (v102 != NULL) goto L_b72;
            }
            v103 = (void *)local_f8;
            v102 = (struct class_14200d568 *)VCALL(v103, 10)(v103, 72, 0) /* likely */;
            if (v102 != NULL) {
                v104 = VCALL(v101, 18)(v101) /* likely */;
                v102->f0x8_32 = 1;
                v102->vt = (void *)&g_14200d568;
                v102->f0x10_32 = 48;
                v102->f0x14_32 = 3;
                v102->f0x18_32 = 1024;
                v102->f0x1c_32 = 1024;
                v102->f0x20_64 = 0;
                v102->f0x28_64 = 0;
                v102->f0x30_64 = 0;
                v102->f0x38_64 = 0;
                v102->f0x40_8 = 1;
                sub_141394f40((void *)v102 + 32, (uint32_t)v104);
            }
            if (v102 != NULL) {
                *(uint128_u *)&v102->f0x10_32 = v94;
                VCALL(v101, 12)(v101, v102) /* likely */;
            L_b72:
                local_130 = local_178;
                sub_1413fe8f0(v102, &local_130, &local_160);
            }
            v105 = v1->f0x50_32 - v1->f0x4c_32;
            v1->f0x29_8 = 0;
            if (v105 <= 1) {
                sub_1413b3f00(v1, 2);
            }
            v106 = (void *)v1->f0x60_64;
            v107 = v1->f0x4c_32;
            v108 = ((uint32_t)*(uint8_t *)(v106 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v106 + v107);
            v1->f0x4c_32 = v107 + 2;
            if (v108 != 0) {
                v109 = v108;
                do {
                    v110 = v1->f0x50_32 - v1->f0x4c_32;
                    v1->f0x29_8 = 0;
                    if (v110 <= 1) {
                        sub_1413b3f00(v1, 2);
                    }
                    v111 = (void *)v1->f0x60_64;
                    v112 = v1->f0x4c_32;
                    v113 = v112 + 2;
                    v114 = ((uint32_t)*(uint8_t *)(v111 + (v1->f0x4c_32 + 1)) << 8) | *(uint8_t *)(v111 + v112);
                    v115 = v1->f0x50_32 - v113;
                    v1->f0x4c_32 = v113;
                    v1->f0x29_8 = 0;
                    if (v115 <= 1) {
                        sub_1413b3f00(v1, 2);
                    }
                    v116 = (void *)v1->f0x60_64;
                    v117 = *(uint8_t *)(v116 + (v1->f0x4c_32 + 1));
                    v118 = v1->f0x4c_32;
                    v119 = *(uint8_t *)(v116 + v118);
                    v1->f0x4c_32 = v118 + 2;
                    if (v102 != NULL) {
                        sub_1413fea10(v102, v114, v39 + ((((uint64_t)v117 << 8) | v119) << 6));
                    }
                    v109 = v109 - 1;
                } while (v109 != 0);
            }
            if (v102 != NULL) {
                sub_14135f720(v102);
            }
        continue_b87:
            v95 = v95 - 1;
        } while (v95 != 0);
    }
    sub_14137f310();
    v120 = local_170;
    v121 = v39 + ((v120 << 6) - 64);
    while (v120 != 0) {
        VCALL(v121, 0)(v121, 0) /* likely */;
        v121 = v121 - 64;
        v120 = v120 - 1;
    }
    if (v39 != NULL) {
        v122 = *(ptr_u *)&g_14251f348;
        VCALL(v122, 12)(v122, v39) /* likely */;
    }
    if (local_160 == 0) {
        v123 = *(ptr_u *)local_158;
        if (v123 != NULL) {
            sub_14137b5a0(v123);
        }
    }
    v124 = (void *)(local_168 & 0xfffffffffffffffc);
    v125 = v124 + 8;
    v126 = *(uint32_u *)v125;
    *(uint32_u *)v125 = v126 - 1;
    if (v126 == 1) {
        v127 = *(ptr_u *)&g_14251f348;
        VCALL(v127, 12)(v127, v124) /* likely */;
    }
    return;
}
