/* sub_1405e1c10 @ 0x1405e1c10
 * 3594 bytes, 125 blocks, 817 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca790, unwind sub_1419ca7b0
 * calls:
 *   0x1405e1cd0 sub_1405b0510
 *   0x1405e1d30 sub_140324c10
 *   0x1405e1d53 memcpy (import)
 *   0x1405e1d82 sub_140324c10
 *   0x1405e1da5 memcpy (import)
 *   0x1405e1db5 sub_1403c4d50
 *   0x1405e1e07 sub_140324c10
 *   0x1405e1e2a memcpy (import)
 *   0x1405e1e59 sub_140324c10
 *   0x1405e1e7c memcpy (import)
 *   0x1405e1e8c sub_1403c4d50
 *   0x1405e1eac sub_1403c4d50
 *   0x1405e1ef2 sub_1403963c0
 *   0x1405e1f05 sub_140324820
 *   0x1405e1f1d sub_140324820
 *   0x1405e1f36 sub_140324820
 *   0x1405e2279 sub_1403ee320
 *   0x1405e229b sub_1408be7e0
 *   0x1405e22ca (indirect)
 *   0x1405e23a9 sub_1403ee2a0
 *   0x1405e24af sub_1408be130
 *   0x1405e25a3 sub_1408be130
 *   0x1405e25d2 (indirect)
 *   0x1405e2752 sub_1408bcca0
 *   0x1405e29e2 sub_1405e0b90
 *   0x1405e29ee __security_check_cookie
 * structure: 56 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c2e960 u"AnimLinkup->BoneToTrackTable.Num() != NumBones, BoneToTrackT..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa140 g_1424fa140 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa160 g_1424fa160 read 16
 *   0x1424fa170 g_1424fa170 read 16
 *   0x1424fa180 g_1424fa180 read 16
 *   0x1424fa190 g_1424fa190 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   0x1424fa250 g_1424fa250 write|addr|indexed 4
 *   (6 more)
 * class: class_141c36140 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405e1c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e1c10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[107];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1c10_1) == 276, "");

struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x13c_8, f0x13c_32, f0x140_32, f0x190_8, f0x191_8, f0x192_8, f0x193_8, f0x194_8, f0x195_8 */

struct s_1405e0b90_1; /* likely: accessed elsewhere (types.h) */

struct s_1405e1c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405e1c10_35 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_1405e1c10_33 * */
    uint8_t _pad_0x288[608];
    uint32_t f0x4e8_32;
    uint8_t _pad_0x4ec[577];
    uint8_t f0x72d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1c10_32) == 1838, "");

struct s_1405e1c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[140];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1c10_33) == 212, "");

struct s_1405e1c10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[116];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[88];
    uint64_t f0x138_64; /* pointer */
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1c10_34) == 336, "");

struct s_1405e1c10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1c10_35) == 60, "");

struct s_1405e1c10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1c10_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405e1c10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1c10_37) == 12, "");

struct s_1408be7e0_3; /* likely: accessed elsewhere (types.h) */

// 0x1405e1c10 sub_1405e1c10 (3594 bytes)
// likely: that there is no result (heuristic)
void sub_1405e1c10(struct class_141c36140 *this, struct s_1405e1c10_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3, *v7, *v43, *v53, *v59, *v70, *v82, *v102, *v110, *v127, *v145, *v169;
    struct s_1405e0b90_1 *v2;
    struct s_1405e1c10_33 *v4, *v8;
    struct s_1405e1c10_34 *v5;
    uint64_t v6, v10, v12, v16, v18, v21, v22, v23, v24, v54, v55, v56, v57, v58, v60, v64, v69, v71,
        v75, v80, v90, v96, v97, v98, v107, v108, v109, v111, v112, v116, v125, v132, v141, v150, v155,
        v162, v170, v174;
    uint32_t v9, v15, v27, v28, v29, v30, v32, v35, v36, v37, v40, v44, v45, v46, v47, v48, v61, v62,
        v63, v72, v73, v74, v83, v85, v86, v87, v88, v89, v99, v100, v101, v113, v114, v115, v133, v134,
        v135, v136, v138, v142, v143, v144, v151, v152, v171, v172, v173;
    int32_t v11, v13, v17, v19, v31, v33, v34, v42, v123;
    struct s_1405e1c10_35 *v14;
    struct s_1405e1c10_36 *v20;
    struct s_1405e1c10_32 *v25;
    uint8_t v26, v41, v84, v122;
    int64_t v38, v39, v81, v121;
    uint128_t v49, v50, v51, v52, v65, v66, v67, v68, v76, v77, v78, v79, v91, v92, v93, v94, v95, v103,
        v104, v105, v106, v117, v118, v119, v120, v126, v128, v129, v130, v131, v137, v146, v147, v148,
        v149, v156, v157, v158, v159, v160, v161, v163, v164, v165, v166, v167, v168, v175, v176, v177,
        v178;
    bool v124;
    float v139, v140, v153, v154;
    uint32_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;

    v1 = (void *)a6;
    *(ptr_u *)local_d8 = v1;
    v2 = (struct s_1405e0b90_1 *)a5;
    local_f0 = (uint64_t)v2;
    v3 = (void *)a7;
    local_c8 = (uint64_t)v3;
    local_b8 = a8;
    *(uint128_u *)v1 = *(uint128_u *)&g_1424fa150;
    *(uint128_u *)(v1 + 16) = *(uint128_u *)&g_1424fa150;
    *(uint32_u *)v3 = 0;
    if (a2 == NULL) {
        sub_1405e0b90(a4, v2, *(uint64_u *)(this->f0x88_64 + 640) + 200);
        return;
    }
    if (*(uint32_u *)a3 == -1) {
        sub_1405e0b90(a4, v2, *(uint64_u *)(this->f0x88_64 + 640) + 200);
        return;
    }
    v4 = *(ptr_u *)(this->f0x88_64 + 640);
    local_e0 = (uint64_t)&v4->f0xc8_64;
    local_128 = v4->f0xd0_32;
    v5 = (struct s_1405e1c10_34 *)sub_1405b0510(a2);
    v6 = (int64_t)*(int32_u *)a3 << 4;
    local_108 = v6;
    v7 = (void *)v5->f0xd8_64;
    local_e8 = (uint64_t)v7;
    if (*(uint32_u *)(v7 + v6 + 8) != local_128) {
        v8 = *(ptr_u *)(this->f0x88_64 + 640);
        if (v8 != NULL) {
            if (v8->f0x38_32 != -1) {
                sub_1403c4d50((void *)v8 + 72, local_148);
                v9 = *(uint32_u *)&local_148[8];
            } else {
                *(uint64_u *)local_148 = 0;
                *(uint32_u *)&local_148[8] = 16;
                *(uint32_u *)&local_148[12] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_148 = v10;
                v11 = *(uint32_u *)&local_148[8];
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)&local_148[8];
                }
            }
        } else {
            *(uint64_u *)local_148 = 0;
            *(uint32_u *)&local_148[8] = 5;
            *(uint32_u *)&local_148[12] = 5;
            v12 = sub_140324c10(v8, 10, 8) /* likely */;
            *(uint64_u *)local_148 = v12;
            v13 = *(uint32_u *)&local_148[8];
            if (v13 == 0) {
                v9 = v13;
            } else {
                memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                v9 = *(uint32_u *)&local_148[8];
            }
        }
        local_100 = v9 != 0 ? *(uint64_u *)local_148 : (uint64_t)&g_141a682c0;
        v14 = *(ptr_u *)(this->f0x88_64 + 144);
        if (v14 != NULL) {
            if (v14->f0x38_32 != -1) {
                sub_1403c4d50((void *)v14 + 72, local_138);
                v15 = *(uint32_u *)&local_138[8];
            } else {
                *(uint64_u *)local_138 = 0;
                *(uint32_u *)&local_138[8] = 16;
                *(uint32_u *)&local_138[12] = 16;
                v16 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_138 = v16;
                v17 = *(uint32_u *)&local_138[8];
                if (v17 == 0) {
                    v15 = v17;
                } else {
                    memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                    v15 = *(uint32_u *)&local_138[8];
                }
            }
        } else {
            *(uint64_u *)local_138 = 0;
            *(uint32_u *)&local_138[8] = 5;
            *(uint32_u *)&local_138[12] = 5;
            v18 = sub_140324c10(v14, 10, 8) /* likely */;
            *(uint64_u *)local_138 = v18;
            v19 = *(uint32_u *)&local_138[8];
            if (v19 == 0) {
                v15 = v19;
            } else {
                memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                v15 = *(uint32_u *)&local_138[8];
            }
        }
        local_f8 = v15 != 0 ? *(uint64_u *)local_138 : (uint64_t)&g_141a682c0;
        v20 = (struct s_1405e1c10_36 *)sub_1403c4d50((void *)a2 + 96, local_118);
        if (v20->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v20->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AnimLinkup->BoneToTrackTable.Num() != NumBones, BoneToTrackTable.Num(): %d, NumBones: %d, AnimName: %s, Owner: %s, Mesh: %s", *(uint32_u *)(local_108 + local_e8 + 8), local_128, v21, local_f8, local_100) /* likely */;
        *(uint64_u *)&local_118[8] = 0;
        v22 = *(uint64_u *)local_118;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            *(uint64_u *)local_118 = 0;
        }
        *(uint64_u *)&local_138[8] = 0;
        v23 = *(uint64_u *)local_138;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            *(uint64_u *)local_138 = 0;
        }
        *(uint64_u *)&local_148[8] = 0;
        v24 = *(uint64_u *)local_148;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        v6 = local_108;
    }
    v25 = (struct s_1405e1c10_32 *)this->f0x88_64;
    v26 = v25->f0x72d_8;
    if (v26 != 0) {
        v27 = v26 == 1;
    } else {
        v27 = v5->f0x60_32 & 1;
    }
    local_128 = v27;
    if (this->f0x190_8 != 0 || this->f0x191_8 != 0 || this->f0x192_8 != 0) {
        v28 = 1;
    } else {
        v28 = 0;
    }
    if (this->f0x193_8 != 0 || this->f0x194_8 != 0 || this->f0x195_8 != 0) {
        v29 = 1;
    } else {
        v29 = 0;
    }
    if (v28 != 0 || v29 != 0) {
        v30 = 1;
    } else {
        v30 = 0;
    }
    local_120 = v30;
    v31 = v25->f0x4e8_32 >> 31;
    local_158 = v31;
    if ((this->f0x13c_8 & 2) == 0) {
        v32 = 0;
    } else if ((a2->f0xa4_8 & 1) == 0) {
        v32 = 1;
    } else {
        v32 = 0;
    }
    local_11c = v32;
    v33 = *(uint32_u *)(local_f0 + 8);
    v34 = v33 > 255 ? 256 : v33;
    local_f8 = v34;
    if (v31 == 0) {
        if (v33 >= 1 && (int32_t)a2->f0x110_32 > v31) {
            v35 = *(uint32_u *)&g_1424faa54;
            if (((uint8_t)v35 & 1) != 0) {
                v36 = v35;
            } else {
                v37 = v35 | 1;
                *(uint32_u *)&g_1424faa54 = v37;
                v36 = v37;
            }
            if (((uint8_t)v36 & 2) == 0) {
                *(uint32_u *)&g_1424faa54 = v36 | 2;
            }
            *(uint32_u *)&g_1424faa50 = 0;
            *(uint32_u *)&g_1424fb260 = 0;
            local_158 = 0;
            if (v34 < 1) {
                v38 = v34;
                goto L_b105;
            }
            local_100 = 0;
            v39 = 0;
            v40 = 0;
            for (;;) {
                v41 = *(uint8_t *)(*(uint64_u *)local_f0 + v39);
                v42 = *(uint32_u *)(*(uint64_u *)(local_108 + local_e8) + ((uint64_t)v41 << 2));
                local_124 = v42;
                if (v42 != -1) {
                    if (v41 == 0) {
                        v43 = *(ptr_u *)a4;
                        if (v32 == 0) {
                            v44 = 0;
                        } else if (v30 == 0) {
                            v44 = 1;
                        } else {
                            v44 = 0;
                        }
                        sub_1403ee320(v43, a2, (uint32_t)v42, this->f0x140_32, v44);
                        sub_1408be7e0(a2, this->f0x140_32, (this->f0x13c_32 >> 1) & 1, local_b8);
                        if (local_120 != 0) {
                            this->vt->vf119(this, a2, &local_124, v43, *(uint64_u *)local_d8, local_c8) /* likely */;
                        }
                        if ((this->f0x13c_8 & 0x10) != 0) {
                            *(uint128_u *)v43 = *(uint128_u *)&g_1422b4be0;
                        }
                        v45 = local_158;
                        if ((this->f0x13c_8 & 0x20) != 0) {
                            v46 = *(uint32_u *)&g_1423e7980;
                            v47 = *(uint32_u *)&g_1423e7984;
                            v48 = *(uint32_u *)&g_1423e7988;
                            *(uint32_u *)&local_138[12] = 0x3f800000;
                            v49 = insert128(*(uint128_u *)local_138, v46, 0, 32);
                            v50 = insert128(v_shuffle32x4(v49, v49, 1, 0, 6, 7), v47, 0, 32);
                            v51 = insert128(v_shuffle32x4(v50, v50, 2, 1, 4, 7), v48, 0, 32);
                            v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                            *(uint128_u *)local_138 = v52;
                            v53 = v43 + 16;
                            *(uint128_u *)v53 = ((v52 ^ *(uint128_u *)v53) & *(uint128_u *)&g_1424fa140) ^ *(uint128_u *)v53;
                        }
                    } else {
                        local_158 = 1;
                        v54 = (uint64_t)v40 << 3;
                        *(uint32_u *)(g_1424fa250 + v54) = v41;
                        *(uint32_u *)(g_1424fa254 + v54) = v42;
                        *(uint32_u *)&g_1424faa50 = *(uint32_u *)&g_1424faa50 + 1;
                        if ((a2->f0xa4_8 & 2) != 0 || ((v27 == 0 || *(uint8_t *)(v42 + v5->f0x138_64) != 0) && *(uint8_t *)(v42 + v5->f0x148_64) == 0)) {
                            v55 = ((uint64_t)v41 << 5) + *(uint64_u *)a4;
                            *(uint128_u *)v55 = *(uint128_u *)&g_1424fa150;
                            *(uint128_u *)(v55 + 16) = *(uint128_u *)&g_1424fa150;
                            v56 = (uint64_t)*(uint32_u *)&g_1424fb260 << 3;
                            *(uint32_u *)(g_1424faa60 + v56) = v41;
                            *(uint32_u *)(g_1424faa64 + v56) = local_124;
                            *(uint32_u *)&g_1424fb260 = *(uint32_u *)&g_1424fb260 + 1;
                            v45 = 1;
                            v57 = (uint64_t)g_1424faa60;
                            v58 = (uint64_t)g_1424fa250;
                            goto L_b76;
                        }
                        v59 = *(ptr_u *)a4;
                        v60 = v4->f0xc8_64 + (uint64_t)v41 * 80;
                        v61 = *(uint32_u *)(v60 + 32);
                        v62 = *(uint32_u *)(v60 + 36);
                        v63 = *(uint32_u *)(v60 + 40);
                        *(uint32_u *)&local_148[12] = 0x3f800000;
                        v64 = ((uint64_t)v41 << 5) + (uint64_t)v59;
                        *(uint128_u *)v64 = *(uint128_u *)&g_1422b4be0;
                        v65 = insert128(*(uint128_u *)local_148, v61, 0, 32);
                        v66 = insert128(v_shuffle32x4(v65, v65, 1, 0, 6, 7), v62, 0, 32);
                        v67 = insert128(v_shuffle32x4(v66, v66, 2, 1, 4, 7), v63, 0, 32);
                        v68 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
                        *(uint128_u *)local_148 = v68;
                        *(uint128_u *)(v64 + 16) = v68;
                        v45 = 1;
                    }
                    v57 = (uint64_t)g_1424faa60;
                    v58 = (uint64_t)g_1424fa250;
                } else {
                    v69 = (uint64_t)v41 << 5;
                    v70 = *(ptr_u *)a4;
                    v45 = local_158;
                    if ((a2->f0xa4_8 & 2) == 0) {
                        v71 = v4->f0xc8_64 + (uint64_t)v41 * 80;
                        v72 = *(uint32_u *)(v71 + 32);
                        v73 = *(uint32_u *)(v71 + 36);
                        v74 = *(uint32_u *)(v71 + 40);
                        *(uint32_u *)&local_118[12] = 0x3f800000;
                        v75 = v69 + (uint64_t)v70;
                        *(uint128_u *)v75 = *(uint128_u *)(v71 + 16);
                        v76 = insert128(*(uint128_u *)local_118, v72, 0, 32);
                        v77 = insert128(v_shuffle32x4(v76, v76, 1, 0, 6, 7), v73, 0, 32);
                        v78 = insert128(v_shuffle32x4(v77, v77, 2, 1, 4, 7), v74, 0, 32);
                        v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                        *(uint128_u *)local_118 = v79;
                        *(uint128_u *)(v75 + 16) = v79;
                        v57 = (uint64_t)g_1424faa60;
                        v58 = (uint64_t)g_1424fa250;
                    } else {
                        v80 = v69 + (uint64_t)v70;
                        *(uint128_u *)v80 = *(uint128_u *)&g_1424fa150;
                        *(uint128_u *)(v80 + 16) = *(uint128_u *)&g_1424fa150;
                        v57 = (uint64_t)g_1424faa60;
                        v58 = (uint64_t)g_1424fa250;
                    }
                }
            L_b76:
                v39 = local_100 + 1;
                local_100 = v39;
                v38 = local_f8;
                if (v39 >= v38) break;
                v40 = *(uint32_u *)&g_1424faa50;
                v27 = local_128;
                v32 = local_11c;
                v30 = local_120;
            }
            if (v45 == 0) goto L_b105;
            sub_1403ee2a0(a4, v58, v57, a2, this->f0x140_32, local_11c);
            v38 = local_f8;
            goto L_b105;
        }
    }
    if (v34 < 1) {
        v38 = v34;
    } else {
        local_100 = 0;
        v81 = 0;
        v82 = (void *)v4 + 200;
        v83 = v31;
        do {
            v84 = *(uint8_t *)(v81 + *(uint64_u *)local_f0);
            v85 = *(uint32_u *)(*(uint64_u *)(v6 + local_e8) + ((uint64_t)v84 << 2));
            local_124 = v85;
            if (v85 != -1) {
                if (v84 == 0) {
                    if (v32 == 0) {
                        v86 = 0;
                    } else if (v30 == 0) {
                        v86 = 1;
                    } else {
                        v86 = 0;
                    }
                    sub_1408be130(a2, ((uint64_t)v84 << 5) + *(uint64_u *)a4, v85, this->f0x140_32, v86, v83, local_b8);
                    if (local_120 != 0) {
                        this->vt->vf119(this, a2, &local_124, *(uint64_u *)a4, *(uint64_u *)local_d8, local_c8) /* likely */;
                    }
                    if ((this->f0x13c_8 & 0x10) != 0) {
                        *(uint128_u *)*(uint64_u *)a4 = *(uint128_u *)&g_1422b4be0;
                    }
                    if ((this->f0x13c_8 & 0x20) != 0) {
                        v87 = *(uint32_u *)&g_1423e7980;
                        v88 = *(uint32_u *)&g_1423e7984;
                        v89 = *(uint32_u *)&g_1423e7988;
                        *(uint32_u *)&local_138[12] = 0x3f800000;
                        v90 = *(uint64_u *)a4 + 16;
                        v91 = *(uint128_u *)v90;
                        v92 = insert128(*(uint128_u *)local_138, v87, 0, 32);
                        v93 = insert128(v_shuffle32x4(v92, v92, 1, 0, 6, 7), v88, 0, 32);
                        v94 = insert128(v_shuffle32x4(v93, v93, 2, 1, 4, 7), v89, 0, 32);
                        v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 7);
                        *(uint128_u *)local_138 = v95;
                        *(uint128_u *)v90 = ((v91 ^ v95) & *(uint128_u *)&g_1424fa140) ^ *(uint128_u *)v90;
                    }
                } else {
                    v96 = (uint64_t)v84 << 5;
                    sub_1408be130(a2, *(uint64_u *)a4 + v96, v85, this->f0x140_32, v32, v83, 0);
                    if ((a2->f0xa4_8 & 2) == 0) {
                        v97 = (int32_t)local_124;
                        if ((local_128 != 0 && *(uint8_t *)(v97 + v5->f0x138_64) == 0) || *(uint8_t *)(v97 + v5->f0x148_64) != 0) {
                            v98 = *(uint64_u *)local_e0 + (uint64_t)v84 * 80;
                            v99 = *(uint32_u *)(v98 + 32);
                            v100 = *(uint32_u *)(v98 + 36);
                            v101 = *(uint32_u *)(v98 + 40);
                            *(uint32_u *)&local_148[12] = 0x3f800000;
                            v102 = *(ptr_u *)a4;
                            v103 = insert128(*(uint128_u *)local_148, v99, 0, 32);
                            v104 = insert128(v_shuffle32x4(v103, v103, 1, 0, 6, 7), v100, 0, 32);
                            v105 = insert128(v_shuffle32x4(v104, v104, 2, 1, 4, 7), v101, 0, 32);
                            v106 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
                            *(uint128_u *)local_148 = v106;
                            v107 = (uint64_t)v102 + v96 + 16;
                            *(uint128_u *)v107 = ((v106 ^ *(uint128_u *)v107) & *(uint128_u *)&g_1424fa140) ^ *(uint128_u *)v107;
                        }
                    }
                    v108 = *(uint64_u *)a4 + v96;
                    *(uint128_u *)v108 = v_fmul32x4(*(uint128_u *)&g_1424fa160, *(uint128_u *)v108);
                    v82 = (void *)local_e0;
                }
                v6 = local_108;
            } else {
                v109 = (uint64_t)v84 << 5;
                v110 = *(ptr_u *)a4;
                if ((a2->f0xa4_8 & 2) != 0) {
                    v111 = v109 + (uint64_t)v110;
                    *(uint128_u *)v111 = *(uint128_u *)&g_1424fa150;
                    *(uint128_u *)(v111 + 16) = *(uint128_u *)&g_1424fa150;
                    goto continue_b104;
                }
                v112 = *(uint64_u *)v82 + (uint64_t)v84 * 80;
                v113 = *(uint32_u *)(v112 + 32);
                v114 = *(uint32_u *)(v112 + 36);
                v115 = *(uint32_u *)(v112 + 40);
                *(uint32_u *)&local_118[12] = 0x3f800000;
                v116 = v109 + (uint64_t)v110;
                *(uint128_u *)v116 = *(uint128_u *)(v112 + 16);
                v117 = insert128(*(uint128_u *)local_118, v113, 0, 32);
                v118 = insert128(v_shuffle32x4(v117, v117, 1, 0, 6, 7), v114, 0, 32);
                v119 = insert128(v_shuffle32x4(v118, v118, 2, 1, 4, 7), v115, 0, 32);
                v120 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
                *(uint128_u *)local_118 = v120;
                *(uint128_u *)(v116 + 16) = v120;
            }
            v83 = local_158;
        continue_b104:
            v81 = local_100 + 1;
            local_100 = v81;
            v38 = local_f8;
            v32 = local_11c;
            v30 = local_120;
        } while (v81 < v38);
    }
L_b105:
    if ((this->f0x13c_32 & 0x10000) == 0 || (a2->f0xa4_8 & 2) == 0) {
        return;
    }
    if (v38 < 1) {
        return;
    }
    v121 = 0;
    do {
        v122 = *(uint8_t *)(v121 + *(uint64_u *)local_f0);
        v123 = *(uint32_u *)(*(uint64_u *)(local_108 + local_e8) + ((uint64_t)v122 << 2));
        if (v123 != -1) {
            sub_1408bcca0(a2, &local_a8, (uint32_t)v123, this->f0x140_32, local_11c);
            v124 = v122 == 0;
            if (v124 || ((local_128 == 0 || *(uint8_t *)(v123 + v5->f0x138_64) != 0) && *(uint8_t *)(v123 + v5->f0x148_64) == 0)) {
                v125 = (uint64_t)v122 << 5;
                v126 = local_98;
                *(uint32_u *)&local_d8[12] = 0x3f800000;
                v127 = *(ptr_u *)a4;
                v128 = insert128(*(uint128_u *)local_d8, (uint32_t)v126, 0, 32);
                v129 = insert128(v_shuffle32x4(v128, v128, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v126, v126, 1, 1, 5, 5), 0, 32);
                v130 = insert128(v_shuffle32x4(v129, v129, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v126, v126, 2, 2, 6, 6), 0, 32);
                v131 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                *(uint128_u *)local_d8 = v131;
                v132 = v125 + (uint64_t)v127 + 16;
                *(uint128_u *)v132 = v_fadd32x4(v131 & *(uint128_u *)&g_1424fa140, *(uint128_u *)v132);
                v133 = local_a8;
                *(uint32_u *)local_148 = v133;
                v134 = local_a4;
                *(uint32_u *)&local_148[4] = v134;
                v135 = local_a0;
                *(uint32_u *)&local_148[8] = v135;
                v136 = local_9c;
                *(uint32_u *)&local_148[12] = v136;
                if (v124) {
                    v137 = v133;
                    v138 = v136;
                } else {
                    v139 = as_f32(v136);
                    v137 = v133;
                    v140 = v139 * -1.0f;
                    *(float_u *)&local_148[12] = v140;
                    v138 = as_u32(v140);
                }
            } else {
                v125 = (uint64_t)v122 << 5;
                v141 = *(uint64_u *)local_e0 + (uint64_t)v122 * 80;
                v142 = *(uint32_u *)(v141 + 32);
                v143 = *(uint32_u *)(v141 + 36);
                v144 = *(uint32_u *)(v141 + 40);
                *(uint32_u *)&local_138[12] = 0x3f800000;
                v145 = *(ptr_u *)a4;
                v146 = insert128(*(uint128_u *)local_138, v142, 0, 32);
                v147 = insert128(v_shuffle32x4(v146, v146, 1, 0, 6, 7), v143, 0, 32);
                v148 = insert128(v_shuffle32x4(v147, v147, 2, 1, 4, 7), v144, 0, 32);
                v149 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
                *(uint128_u *)local_138 = v149;
                v150 = v125 + (uint64_t)v145 + 16;
                *(uint128_u *)v150 = v_fadd32x4(v149 & *(uint128_u *)&g_1424fa140, *(uint128_u *)v150);
                v151 = local_a8;
                *(uint32_u *)local_148 = v151;
                v134 = local_a4;
                *(uint32_u *)&local_148[4] = v134;
                v135 = local_a0;
                *(uint32_u *)&local_148[8] = v135;
                v152 = local_9c;
                *(uint32_u *)&local_148[12] = v152;
                v153 = as_f32(v152);
                v137 = v151;
                v154 = v153 * -1.0f;
                *(float_u *)&local_148[12] = v154;
                v138 = as_u32(v154);
            }
            v155 = *(uint64_u *)a4 + v125;
            v156 = *(uint128_u *)v155;
            v157 = v_shuffle32x4(v156, v156, 3, 3, 7, 7);
            if (!(1.0f > as_f32((uint32_t)v157) * as_f32((uint32_t)v157))) {
                *(uint128_u *)v155 = *(uint128_u *)local_148;
            } else {
                v158 = insert128(v_shuffle32x4(v137, v137, 1, 0, 6, 7), v134, 0, 32);
                v159 = insert128(v_shuffle32x4(v158, v158, 2, 1, 4, 7), v135, 0, 32);
                v160 = insert128(v_shuffle32x4(v159, v159, 3, 1, 6, 4), v138, 0, 32);
                v161 = v_shuffle32x4(v160, v160, 1, 2, 7, 4);
                *(uint128_u *)v155 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 4, 4), v_shuffle32x4(v161, v161, 3, 2, 5, 4)), *(uint128_u *)&g_1424fa190), v_fmul32x4(v157, v161)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_shuffle32x4(v161, v161, 2, 3, 4, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_shuffle32x4(v161, v161, 1, 0, 7, 6)), *(uint128_u *)&g_1424fa170));
                v162 = *(uint64_u *)a4 + v125;
                v163 = *(uint128_u *)v162;
                v164 = v_fmul32x4(v163, v163);
                v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 2, 3, 4, 5), v164);
                v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 1, 2, 7, 4), v165);
                v167 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v166));
                v168 = *(uint128_u *)&g_1424fa1a0;
                *(uint128_u *)v162 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v168, v_fmul32x4(v_fmul32x4(v166, v168), v_fmul32x4(v167, v167))), v167), v167), v163) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v166)) ^ *(uint128_u *)&g_1424fa150;
            }
        } else {
            v169 = *(ptr_u *)a4;
            v170 = *(uint64_u *)local_e0 + (uint64_t)v122 * 80;
            v171 = *(uint32_u *)(v170 + 32);
            v172 = *(uint32_u *)(v170 + 36);
            v173 = *(uint32_u *)(v170 + 40);
            *(uint32_u *)&local_118[12] = 0x3f800000;
            v174 = ((uint64_t)v122 << 5) + (uint64_t)v169;
            *(uint128_u *)v174 = *(uint128_u *)(v170 + 16);
            v175 = insert128(*(uint128_u *)local_118, v171, 0, 32);
            v176 = insert128(v_shuffle32x4(v175, v175, 1, 0, 6, 7), v172, 0, 32);
            v177 = insert128(v_shuffle32x4(v176, v176, 2, 1, 4, 7), v173, 0, 32);
            v178 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
            *(uint128_u *)local_118 = v178;
            *(uint128_u *)(v174 + 16) = v178;
        }
        v121 = v121 + 1;
    } while (v121 < (int64_t)local_f8);
    return;
}
