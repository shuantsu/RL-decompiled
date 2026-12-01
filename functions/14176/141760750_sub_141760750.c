/* sub_141760750 @ 0x141760750
 * 2111 bytes, 69 blocks, 512 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141760aff cosf (import)
 *   0x141760c31 sub_14175ba90
 *   0x141760c5e sub_141760350
 *   0x141760c7b sub_14175bd20
 *   0x141760c8f sub_14175b180
 *   0x141760cb4 (indirect)
 *   0x141760cd6 (indirect)
 *   0x141760cf7 (indirect)
 *   0x141760d11 (indirect)
 *   0x141760d32 (indirect)
 *   0x141760d54 (indirect)
 *   0x141760d75 (indirect)
 *   0x141760d8f (indirect)
 *   0x141760db7 (indirect)
 *   0x141760ed3 (indirect)
 *   0x141760ef5 (indirect)
 *   0x141760f16 (indirect)
 *   0x141760f30 (indirect)
 * structure: 38 ifs, 0 switches, 11 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423ab990 g_1423ab990 write 4
 *   0x1423ab994 g_1423ab994 read 4
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i32@rax sub_141760750(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141760750_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141760750_2) == 12, "");

struct s_141760750_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141760750_32) == 48, "");

// 0x141760750 sub_141760750 (2111 bytes)
// likely: the result (heuristic)
int32_t sub_141760750(void *a1, int32_t a2, struct s_141760750_2 *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    int64_t v1, v5, v12, v49, v69;
    int32_t v2, v74, v77, v97, v102, v103, v109, v114, v118;
    uint64_t v3, v15, v17, v33, v50, v52, v57, v71, v72, v73, v79, v81, v83, v86, v88, v90, v94, v99,
        v100, v101, v105, v107, v111, v113, v115, v117, v119, v121, v123;
    uint32_t v4, v62, v64, v76, v98, v108, v110, v116, v126;
    float v6, v7, v8, v9, v10, v11, v14, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v58, v59, v60, v65, v66, v67,
        v70;
    uint128_t v13, v61;
    void *v16, *v18, *v19, *v20, *v30, *v51, *v53, *v54, *v55, *v56, *v68, *v80, *v82, *v84, *v85, *v87,
        *v89, *v91, *v92, *v93, *v95, *v96, *v104, *v112, *v120, *v122, *v124, *v125;
    bool v63;
    struct s_141760750_32 *v75, *v78;
    uint8_t v106;
    uint8_t local_128[40];
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;

    v1 = a2;
    if (a4 > 3) {
        v2 = (int32_t)a5 < a2 ? a5 : (uint32_t)a2;
        v3 = a3->f0x0_64;
        *(uint64_u *)local_f0 = v3;
        v4 = a3->f0x8_32;
        local_e8 = v4;
        *(uint64_u *)local_100 = v3;
        local_f8 = v4;
        v5 = a4;
        v6 = as_f32(local_e8);
        v7 = *(float_u *)&local_f0[4];
        v8 = *(float_u *)local_f0;
        v9 = as_f32(local_f8);
        v10 = *(float_u *)&local_100[4];
        v11 = *(float_u *)local_100;
        if (a4 < 4) {
            v12 = 0;
            v13 = (uint128_t)as_u32(v9);
            v14 = v10;
        } else {
            v15 = ((uint64_t)(v5 - 4) >> 2) + 1;
            v16 = (void *)a3 + 20;
            v17 = v15;
            do {
                v18 = v16 - 20;
                v19 = v16 - 16;
                v20 = v16 - 12;
                v21 = *(float_u *)(v16 - 8);
                v22 = *(float_u *)(v16 - 4);
                v23 = *(float_u *)v16;
                v24 = *(float_u *)(v16 + 4);
                v25 = *(float_u *)(v16 + 8);
                v26 = *(float_u *)(v16 + 12);
                v27 = *(float_u *)(v16 + 24);
                v6 = f32_min_x86(v27, f32_min_x86(v26, f32_min_x86(v23, f32_min_x86(v6, *(float_u *)v20))));
                v28 = *(float_u *)(v16 + 20);
                v7 = f32_min_x86(v28, f32_min_x86(v25, f32_min_x86(v22, f32_min_x86(v7, *(float_u *)v19))));
                v29 = *(float_u *)(v16 + 16);
                v8 = f32_min_x86(v29, f32_min_x86(v24, f32_min_x86(v21, f32_min_x86(v8, *(float_u *)v18))));
                v9 = f32_max_x86(v27, f32_max_x86(v26, f32_max_x86(v23, f32_max_x86(v9, *(float_u *)v20))));
                v10 = f32_max_x86(v28, f32_max_x86(v25, f32_max_x86(v22, f32_max_x86(v10, *(float_u *)v19))));
                v11 = f32_max_x86(v29, f32_max_x86(v24, f32_max_x86(v21, f32_max_x86(v11, *(float_u *)v18))));
                v16 = v16 + 48;
                v17 = v17 - 1;
            } while (v17 != 0);
            v12 = v15 << 2;
            v13 = (uint128_t)as_u32(v9);
            v14 = v10;
        }
        if (v12 < v5) {
            v30 = (void *)a3 + (((v12 << 1) + 1 + v12) << 2);
            v31 = as_f32((uint32_t)v13);
            v32 = v14;
            v33 = v5 - v12;
            do {
                v34 = *(float_u *)(v30 + 4);
                v6 = f32_min_x86(v34, v6);
                v35 = *(float_u *)v30;
                v7 = f32_min_x86(v35, v7);
                v36 = *(float_u *)(v30 - 4);
                v8 = f32_min_x86(v36, v8);
                v31 = f32_max_x86(v34, v31);
                v32 = f32_max_x86(v35, v32);
                v11 = f32_max_x86(v36, v11);
                v30 = v30 + 12;
                v33 = v33 - 1;
            } while (v33 != 0);
            v13 = (uint128_t)as_u32(v31);
            v14 = v32;
        }
        v37 = as_f32((uint32_t)v13) - v6;
        v38 = v14 - v7;
        v39 = v11 - v8;
        v40 = v37 * v37;
        v41 = as_f32(a10);
        v42 = v41 * 2.5f;
        v43 = v8 - v42;
        *(float_u *)local_f0 = v43;
        v44 = v7 - v42;
        *(float_u *)&local_f0[4] = v44;
        v45 = v6 - v42;
        local_e8 = as_u32(v45);
        v46 = v11 + v42;
        *(float_u *)local_100 = v46;
        v47 = v14 + v42;
        *(float_u *)&local_100[4] = v47;
        v48 = as_f32((uint32_t)v13) + v42;
        local_f8 = as_u32(v48);
        if (a2 < 4) {
            v49 = 0;
        } else {
            v50 = ((uint64_t)(v1 - 4) >> 2) + 1;
            v51 = a1 + 28;
            v52 = v50;
            do {
                v53 = v51 - 16;
                *(float_u *)v53 = *(float_u *)v53 - v41;
                *(float_u *)v51 = *(float_u *)v51 - v41;
                v54 = v51 + 16;
                *(float_u *)v54 = *(float_u *)v54 - v41;
                v55 = v51 + 32;
                *(float_u *)v55 = *(float_u *)v55 - v41;
                v51 = v51 + 64;
                v52 = v52 - 1;
            } while (v52 != 0);
            v49 = v50 << 2;
        }
        if (v49 < v1) {
            v56 = a1 + 12 + (v49 << 4);
            v57 = v1 - v49;
            do {
                *(float_u *)v56 = *(float_u *)v56 - v41;
                v56 = v56 + 16;
                v57 = v57 - 1;
            } while (v57 != 0);
        }
        v58 = v48 - v45;
        v59 = v47 - v44;
        v60 = v46 - v43;
        *(float_u *)&g_1423ab990 = f32_sqrt(v59 * v59 + v60 * v60 + v58 * v58) * 0.001f;
        v61 = cosf(*(float_u *)&g_1423ab994 * 0.017453292f, v49, insert128(v13, as_u32(v40), 0, 32), v12, 0xfffffffffffffffe) /* likely */;
        v62 = 0;
        do {
            *(uint64_u *)local_e0 = 0;
            local_d8 = 0;
            v63 = (v62 & 1) == 0;
            if (v63) {
                v64 = 0xbf800000;
            } else {
                v64 = 0x3f800000;
            }
            *(uint32_u *)(local_128 + ((uint64_t)v62 >> 1 << 2) + 72) = v64;
            if (a2 < 1) goto continue_b24;
            v65 = as_f32(local_d8);
            v66 = *(float_u *)&local_e0[4];
            v67 = *(float_u *)local_e0;
            v68 = a1 + 8;
            v69 = 0;
            for (;;) {
                if (v66 * *(float_u *)(v68 - 4) + v67 * *(float_u *)(v68 - 8) + v65 * *(float_u *)v68 > as_f32((uint32_t)v61)) break;
                v69 = v69 + 1;
                if (v69 >= v1) goto continue_b24;
                v68 = v68 + 16;
            }
            v70 = f32_sqrt(v38 * v38 + v39 * v39 + v40) * 0.5f;
            v71 = v63 ? (uint64_t)local_f0 : (uint64_t)local_100;
            *(float_u *)v71 = v67 * v70 + *(float_u *)v71;
            v72 = v71 + 4;
            *(float_u *)v72 = v66 * v70 + *(float_u *)v72;
            v73 = v71 + 8;
            *(float_u *)v73 = v65 * v70 + *(float_u *)v73;
        continue_b24:
            v74 = v62 + 1;
            v62 = v74;
        } while ((int32_t)v62 < 6);
        *(uint64_u *)local_e0 = *(uint64_u *)local_100;
        local_d8 = local_f8;
        *(uint64_u *)local_100 = *(uint64_u *)local_f0;
        local_f8 = local_e8;
        v75 = (struct s_141760750_32 *)sub_14175ba90(local_100, local_e0);
        if (v2 != 0) {
            v76 = v2;
            for (;;) {
                v77 = (uint32_t)sub_141760350(a1, (uint32_t)a2, v75, 0.01f);
                if (v77 < 0) break;
                v78 = (struct s_141760750_32 *)sub_14175bd20(v75, a1 + ((int64_t)v77 << 4));
                if (v78 != NULL) {
                    if ((uint32_t)sub_14175b180(v78) != 0) {
                        if (v75 == NULL) goto continue_b38;
                        v79 = v75->f0x20_64;
                        if (v79 != 0) {
                            v80 = *(ptr_u *)&g_1425578d0;
                            VCALL(v80, 5)(v80, v79) /* likely */;
                            v75->f0x20_64 = 0;
                        }
                        v75->f0x28_64 = 0;
                        v75->f0x20_64 = 0;
                        v81 = v75->f0x10_64;
                        if (v81 != 0) {
                            v82 = *(ptr_u *)&g_1425578d0;
                            VCALL(v82, 5)(v82, v81) /* likely */;
                            v75->f0x10_64 = 0;
                        }
                        v75->f0x18_64 = 0;
                        v75->f0x10_64 = 0;
                        v83 = v75->f0x0_64;
                        if (v83 != 0) {
                            v84 = *(ptr_u *)&g_1425578d0;
                            VCALL(v84, 5)(v84, v83) /* likely */;
                            v75->f0x0_64 = 0;
                        }
                        v75->f0x8_64 = 0;
                        v75->f0x0_64 = 0;
                        v85 = *(ptr_u *)&g_1425578d0;
                        VCALL(v85, 5)(v85, v75) /* likely */;
                        goto continue_b38;
                    }
                    v86 = v78->f0x20_64;
                    if (v86 != 0) {
                        v87 = *(ptr_u *)&g_1425578d0;
                        VCALL(v87, 5)(v87, v86) /* likely */;
                        v78->f0x20_64 = 0;
                    }
                    v78->f0x28_64 = 0;
                    v78->f0x20_64 = 0;
                    v88 = v78->f0x10_64;
                    if (v88 != 0) {
                        v89 = *(ptr_u *)&g_1425578d0;
                        VCALL(v89, 5)(v89, v88) /* likely */;
                        v78->f0x10_64 = 0;
                    }
                    v78->f0x18_64 = 0;
                    v78->f0x10_64 = 0;
                    v90 = v78->f0x0_64;
                    if (v90 != 0) {
                        v91 = *(ptr_u *)&g_1425578d0;
                        VCALL(v91, 5)(v91, v90) /* likely */;
                        v78->f0x0_64 = 0;
                    }
                    v78->f0x8_64 = 0;
                    v78->f0x0_64 = 0;
                    v92 = *(ptr_u *)&g_1425578d0;
                    VCALL(v92, 5)(v92, v78) /* likely */;
                }
                break;
            continue_b38:
                if (v76 == 1) {
                    v75 = v78;
                    break;
                }
                v76 = v76 - 1;
                v75 = v78;
            }
        }
        v93 = *(ptr_u *)&g_1425578d0;
        v94 = VCALL(v93, 2)(v93, (int64_t)(int32_t)(v75->f0x28_32 + (v75->f0x18_32 + 1)) << 2, 261) /* likely */;
        v95 = (void *)a8;
        *(uint64_u *)v95 = v94;
        v96 = (void *)a9;
        *(uint32_u *)v96 = 0;
        *(uint32_u *)*(uint64_u *)v95 = 0xffffffff;
        *(uint32_u *)v96 = *(uint32_u *)v96 + 1;
        v97 = *(uint32_u *)v96;
        if ((int32_t)v75->f0x18_32 < 1) {
            v98 = 0;
            v99 = __clobbered_r8;
        } else {
            v100 = 0;
            v101 = 0;
            v98 = 0;
            do {
                v102 = v100 + 1;
                v103 = v75->f0x18_32;
                if (v102 >= v103) {
                    v99 = 1;
                } else {
                    v104 = (void *)v75->f0x10_64;
                    v105 = v101 << 2;
                    v106 = *(uint8_t *)(v104 + v105 + 3);
                    v107 = v105 + 4;
                    v99 = 1;
                    v108 = v102;
                    while (v106 == *(uint8_t *)(v104 + v107 + 3)) {
                        v99 = (uint32_t)v99 + 1;
                        v109 = v108 + 1;
                        if (v109 >= v103) break;
                        v107 = v107 + 4;
                        v108 = v109;
                    }
                }
                *(uint32_u *)(*(uint64_u *)v95 + ((int64_t)v97 << 2)) = v99;
                *(uint32_u *)v96 = *(uint32_u *)v96 + 1;
                v97 = *(uint32_u *)v96;
                if ((uint32_t)v99 == 0) goto continue_b57;
                v110 = v99;
                for (;;) {
                    *(uint32_u *)(*(uint64_u *)v95 + ((int64_t)v97 << 2)) = *(uint8_t *)(v75->f0x10_64 + (v101 << 2) + 2);
                    *(uint32_u *)v96 = *(uint32_u *)v96 + 1;
                    v97 = *(uint32_u *)v96;
                    v101 = v101 + 1;
                    v111 = v110 - 1;
                    if (v110 != 1) {
                        v110 = v111;
                    } else {
                        v100 = (uint32_t)v100 + (uint32_t)v99;
                        v99 = v111;
                        break;
                    }
                }
            continue_b57:
                v98 = v98 + 1;
            } while ((int32_t)v100 < (int32_t)v75->f0x18_32);
        }
        *(uint32_u *)*(uint64_u *)v95 = v98;
        v112 = (void *)a6;
        *(uint64_u *)v112 = v75->f0x0_64;
        *(uint32_u *)a7 = v75->f0x8_32;
        if ((int32_t)v75->f0x8_32 < 1) {
            v113 = 0;
        } else {
            v99 = 0;
            v114 = 0;
            do {
                v115 = v99 + v75->f0x0_64;
                v116 = *(uint32_u *)(v115 + 8);
                v117 = v99 + *(uint64_u *)v112;
                *(uint64_u *)v117 = *(uint64_u *)v115;
                *(uint32_u *)(v117 + 8) = v116;
                v118 = v114 + 1;
                v99 = v99 + 12;
                v114 = v118;
            } while (v114 < (int32_t)v75->f0x8_32);
            v113 = (uint32_t)v118;
        }
        v75->f0x8_64 = 0;
        v75->f0x0_64 = 0;
        v119 = v75->f0x20_64;
        if (v119 != 0) {
            v120 = *(ptr_u *)&g_1425578d0;
            VCALL(v120, 5)(v120, v119, v99, v113) /* likely */;
            v75->f0x20_64 = 0;
        }
        v75->f0x28_64 = 0;
        v75->f0x20_64 = 0;
        v121 = v75->f0x10_64;
        if (v121 != 0) {
            v122 = *(ptr_u *)&g_1425578d0;
            VCALL(v122, 5)(v122, v121) /* likely */;
            v75->f0x10_64 = 0;
        }
        v75->f0x18_64 = 0;
        v75->f0x10_64 = 0;
        v123 = v75->f0x0_64;
        if (v123 != 0) {
            v124 = *(ptr_u *)&g_1425578d0;
            VCALL(v124, 5)(v124, v123) /* likely */;
            v75->f0x0_64 = 0;
        }
        v75->f0x8_64 = 0;
        v75->f0x0_64 = 0;
        v125 = *(ptr_u *)&g_1425578d0;
        VCALL(v125, 5)(v125, v75) /* likely */;
        v126 = 1;
    } else {
        v126 = 0;
    }
    return v126;
}
