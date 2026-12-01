/* sub_140da2570 @ 0x140da2570
 * 2183 bytes, 118 blocks, 630 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da25bc sub_1403963c0
 *   0x140da263b sub_1402d7bd0
 *   0x140da2658 sub_140324c10
 *   0x140da26b9 sub_140324c10
 *   0x140da2755 sub_140324c10
 *   0x140da276e sub_140324e20
 *   0x140da278f sub_1402d2f70
 *   0x140da27aa sub_1402d7bd0
 *   0x140da27c8 sub_140324c10
 *   0x140da281c sub_140324820
 *   0x140da2840 sub_140324820
 *   0x140da285b sub_140324820
 *   0x140da288c sub_1402d2f70
 *   0x140da28a7 sub_1402d7bd0
 *   0x140da28c5 sub_140324c10
 *   0x140da292f sub_1402d7bd0
 *   0x140da2959 sub_140324c10
 *   0x140da2976 memcpy (import)
 *   0x140da298e sub_140324820
 *   0x140da29df sub_1403963c0
 *   0x140da2a05 sub_140324c10
 *   0x140da2aac sub_140324c10
 *   0x140da2ac5 sub_140324e20
 *   0x140da2ae8 sub_1402d2f70
 *   0x140da2b03 sub_1402d7bd0
 *   0x140da2b21 sub_140324c10
 *   0x140da2b77 sub_140324820
 *   0x140da2b9c sub_140324820
 *   0x140da2bb7 sub_140324820
 *   0x140da2be8 sub_1402d2f70
 *   0x140da2c07 sub_1402d7bd0
 *   0x140da2c29 sub_140324c10
 *   0x140da2c8e sub_1402d7bd0
 *   0x140da2cab sub_140324c10
 *   0x140da2d22 sub_1402d7bd0
 *   0x140da2d42 sub_140324c10
 *   0x140da2d65 memcpy (import)
 *   0x140da2d7d sub_140324820
 *   0x140da2dbd sub_1403963c0
 *   0x140da2dcb sub_140324820
 *   0x140da2ddd sub_140324820
 * structure: 54 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e308e8 u"   %s:"
 *   0x141e3091c u"%s"
 *   0x141e30948 u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140da2570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da2570_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2570_3) == 12, "");

struct s_140da2570_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2570_2) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da2570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2570_1) == 12, "");

struct s_140da2570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2570_32) == 12, "");

struct s_140da2570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2570_33) == 12, "");

struct s_140da2570_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da2570_34) == 12, "");

// 0x140da2570 sub_140da2570 (2183 bytes)
// likely: the result (heuristic)
uint64_t sub_140da2570(struct s_1403963c0_0 *a1, struct s_140da2570_1 *a2, struct s_140da2570_2 *a3, struct s_140da2570_3 *a4)
{
    uint64_t v1, v2, v3, v7, v15, v16, v19, v29, v32, v39, v40, v43, v49, v50, v56, v61, v76, v77, v79,
        v82, v89, v90, v93, v100, v101, v107;
    uint32_t v4, v21, v25, v35, v41, v42, v45, v52, v62, v65, v69, v85, v91, v92, v94, v96, v103, v104;
    int32_t v5, v9, v10, v12, v14, v17, v22, v26, v28, v30, v31, v34, v36, v37, v44, v46, v47, v51, v53,
        v54, v55, v57, v66, v70, v71, v73, v75, v78, v80, v81, v84, v86, v87, v95, v97, v98, v102, v105,
        v106, v108;
    void *v6, *v8, *v13, *v23, *v24, *v38, *v48, *v63, *v64, *v68, *v74, *v88, *v99;
    bool v11, v27, v33, v67, v72, v83;
    struct s_140da2570_32 *v18;
    int64_t v20;
    struct s_140da2570_33 *v58, *v60;
    struct s_140da2570_34 *v59;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a2->f0x0_64;
    }
    v2 = sub_1403963c0(a1, u"   %s:", v1) /* likely */;
    if (a3->f0x8_32 == 0) {
        return v2;
    }
    shadow_1 = 0;
    if ((int32_t)a4->f0x8_32 >= 1) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v3 + a4->f0x0_64 + 8);
            v5 = v4 == 0 ? 0 : v4 - 1;
            v6 = (void *)shadow_2;
            for (;;) {
                v7 = *(uint64_u *)v6 + v3;
                v8 = (void *)(v7 + 8);
                v9 = *(uint32_u *)v8;
                v10 = v9 - 1;
                v11 = v9 == 0;
                if ((v11 ? 0 : v10) >= (v5 < 21 ? v5 : 20)) break;
                v12 = -(int32_t)(v9 != 0) + (v9 + 2);
                *(uint32_u *)v8 = v12;
                v13 = (void *)(v7 + 12);
                v14 = *(uint32_u *)v13;
                if (v12 <= v14) goto continue_b12;
                v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v14, 2);
                *(uint32_u *)v13 = v15;
                v16 = *(uint64_u *)v7;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    *(uint64_u *)v7 = sub_140324c10(v16, (uint32_t)(v15 << 1), 8) /* likely */;
                }
            continue_b12:
                *(uint32_u *)(*(uint64_u *)v7 + ((int64_t)(v11 ? v9 : v10) << 1)) = 32;
            }
            v17 = shadow_1 + 1;
            shadow_1 = v17;
            v3 = v3 + 16;
        } while (v17 < (int32_t)a4->f0x8_32);
        a3 = (struct s_140da2570_2 *)shadow_2;
    }
    local_80 = 0;
    local_b8 = 6;
    local_78 = 6;
    local_74 = 6;
    v18 = (struct s_140da2570_32 *)sub_140324c10(0, 12, 8) /* likely */;
    local_80 = (uint64_t)v18;
    v18->f0x0_64 = 0x20002000200020;
    v18->f0x8_32 = 32;
    shadow_1 = 0;
    if ((int32_t)a3->f0x8_32 >= 1) {
        local_90 = 0;
        v19 = 0;
        v20 = 6;
        v21 = 6;
        v22 = 0;
        do {
            v23 = (void *)(a3->f0x0_64 + v19);
            v24 = v23 + 8;
            v25 = *(uint32_u *)v24;
            v26 = v25 - 1;
            v27 = v25 == 0;
            if ((v27 ? 0 : v26) >= 21) {
                if (v27) {
                    v28 = 0;
                    v29 = (uint64_t)&g_141a682c0;
                } else {
                    v28 = v26;
                    v29 = *(uint64_u *)v23;
                }
                v30 = v28 > 17 ? 17 : v28;
                v31 = v30 == 0 ? 0 : v30 + 1;
                local_b0 = 0;
                *(uint32_u *)local_a8 = v31;
                *(uint32_u *)&local_a8[4] = v31;
                if (v31 < 1) {
                    v32 = 0;
                } else {
                    v32 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                    local_b0 = v32;
                }
                v33 = v31 == 0;
                if (!v33) {
                    sub_140324e20(v32, v29, (uint32_t)v31) /* likely */;
                }
                if (v33) {
                    v34 = v31;
                } else {
                    v34 = v31 - 1;
                }
                v35 = (int32_t)-(int32_t)(v31 != 0) + 4;
                sub_1402d2f70(&local_d8, &local_b0, v35);
                v36 = *(uint32_u *)local_d0 + v35;
                *(uint32_u *)local_d0 = v36;
                v37 = *(uint32_u *)&local_d0[4];
                if (v36 <= v37) {
                    v38 = (void *)local_d8;
                } else {
                    v39 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 2);
                    *(uint32_u *)&local_d0[4] = v39;
                    v38 = (void *)local_d8;
                    if (v38 != NULL || (int32_t)v39 >= 1) {
                        v38 = (void *)sub_140324c10(v38, (uint32_t)(v39 << 1), 8) /* likely */;
                        local_d8 = (uint64_t)v38;
                    }
                }
                *(uint64_u *)(v38 + ((int64_t)v34 << 1)) = 0x2e002e002e;
                v40 = local_d8;
                local_70 = v40;
                local_d8 = 0;
                v41 = *(uint32_u *)local_d0;
                *(uint32_u *)local_68 = v41;
                v42 = *(uint32_u *)&local_d0[4];
                *(uint32_u *)&local_68[4] = v42;
                *(uint64_u *)local_d0 = 0;
                if ((void *)v23 != &local_70) {
                    v43 = *(uint64_u *)v23;
                    if (v43 != 0) {
                        sub_140324820(v43) /* likely */;
                    }
                    *(uint64_u *)v23 = v40;
                    *(uint32_u *)v24 = v41;
                    *(uint32_u *)(v23 + 12) = v42;
                    v40 = 0;
                }
                *(uint64_u *)local_68 = 0;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                    local_70 = 0;
                }
                *(uint64_u *)local_a8 = 0;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                    local_b0 = 0;
                }
                v22 = shadow_1;
                v19 = local_90;
            }
            v44 = *(uint32_u *)v24;
            v45 = (int32_t)-(int32_t)(v44 != 0) + 2;
            sub_1402d2f70(&local_c8, v23, v45);
            v46 = *(uint32_u *)local_c0 + v45;
            *(uint32_u *)local_c0 = v46;
            v47 = *(uint32_u *)&local_c0[4];
            if (v46 <= v47) {
                v48 = (void *)local_c8;
            } else {
                v49 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 2);
                *(uint32_u *)&local_c0[4] = v49;
                v48 = (void *)local_c8;
                if (v48 != NULL || (int32_t)v49 >= 1) {
                    v48 = (void *)sub_140324c10(v48, (uint32_t)(v49 << 1), 8) /* likely */;
                    local_c8 = (uint64_t)v48;
                }
            }
            *(uint32_u *)(v48 + ((int64_t)(v44 == 0 ? v44 : v44 - 1) << 1)) = 32;
            v50 = local_c8;
            local_a0 = v50;
            local_c8 = 0;
            v51 = *(uint32_u *)local_c0;
            *(uint32_u *)local_98 = v51;
            *(uint32_u *)&local_98[4] = *(uint32_u *)&local_c0[4];
            *(uint64_u *)local_c0 = 0;
            if (v51 != 0) {
                if ((uint32_t)v20 == 0) {
                    v52 = v51;
                    v53 = v20;
                } else {
                    v52 = v51 - 1;
                    v53 = v20 - 1;
                }
                v54 = (uint32_t)v20 + v52;
                local_78 = v54;
                if (v54 > (int32_t)v21) {
                    v55 = (uint32_t)sub_1402d7bd0((uint32_t)v54, v21, 2);
                    local_74 = v55;
                    v56 = local_80;
                    if (v56 != 0 || v55 >= 1) {
                        local_80 = sub_140324c10(v56, (uint32_t)(v55 << 1), 8) /* likely */;
                        v21 = v55;
                    } else {
                        v21 = v55;
                    }
                }
                memcpy(local_80 + ((int64_t)v53 << 1), v50, (int64_t)v51 << 1) /* likely */;
                v20 = (uint32_t)v54;
            }
            *(uint64_u *)local_98 = 0;
            if (v50 != 0) {
                sub_140324820(v50) /* likely */;
                local_a0 = 0;
            }
            v57 = v22 + 1;
            shadow_1 = v57;
            v19 = v19 + 16;
            local_90 = v19;
            a3 = (struct s_140da2570_2 *)shadow_2;
            v22 = v57;
        } while (v22 < (int32_t)a3->f0x8_32);
        if ((uint32_t)v20 == 0) {
            v18 = (struct s_140da2570_32 *)&g_141a682c0;
        } else {
            v18 = (struct s_140da2570_32 *)local_80;
        }
    }
    sub_1403963c0(shadow_0, u"%s", v18, 17) /* likely */;
    local_90 = 0;
    local_88 = 6;
    local_84 = 6;
    v58 = (struct s_140da2570_33 *)sub_140324c10(0, 12, 8) /* likely */;
    local_90 = (uint64_t)v58;
    v58->f0x0_64 = 0x20002000200020;
    v58->f0x8_32 = 32;
    shadow_1 = 0;
    v59 = (struct s_140da2570_34 *)shadow_3;
    if ((int32_t)v59->f0x8_32 < 1) {
        v60 = v58;
    } else {
        v61 = 0;
        v62 = 6;
        do {
            v63 = (void *)(v59->f0x0_64 + v61);
            v64 = v63 + 8;
            v65 = *(uint32_u *)v64;
            v66 = v65 - 1;
            v67 = v65 == 0;
            if ((v67 ? 0 : v66) < 21) {
                v68 = (void *)shadow_2;
                for (;;) {
                    v69 = *(uint32_u *)(v61 + *(uint64_u *)v68 + 8);
                    v70 = *(uint32_u *)v64;
                    v71 = v70 - 1;
                    v72 = v70 == 0;
                    if ((v72 ? 0 : v71) >= (int32_t)(v69 == 0 ? 0 : v69 - 1)) break;
                    v73 = (int32_t)-(int32_t)(v70 != 0) + 2 + v70;
                    *(uint32_u *)v64 = v73;
                    v74 = v63 + 12;
                    v75 = *(uint32_u *)v74;
                    if (v73 <= v75) goto continue_b98;
                    v76 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v75, 2);
                    *(uint32_u *)v74 = v76;
                    v77 = *(uint64_u *)v63;
                    if (v77 != 0 || (int32_t)v76 >= 1) {
                        *(uint64_u *)v63 = sub_140324c10(v77, (uint32_t)(v76 << 1), 8) /* likely */;
                    }
                continue_b98:
                    *(uint32_u *)(*(uint64_u *)v63 + ((int64_t)(v72 ? v70 : v71) << 1)) = 32;
                }
            } else {
                if (v67) {
                    v78 = 0;
                    v79 = (uint64_t)&g_141a682c0;
                } else {
                    v78 = v66;
                    v79 = *(uint64_u *)v63;
                }
                v80 = v78 > 17 ? 17 : v78;
                v81 = v80 == 0 ? 0 : v80 + 1;
                local_b0 = 0;
                *(uint32_u *)local_a8 = v81;
                *(uint32_u *)&local_a8[4] = v81;
                if (v81 < 1) {
                    v82 = 0;
                } else {
                    v82 = sub_140324c10(0, (uint32_t)(v81 << 1), 8) /* likely */;
                    local_b0 = v82;
                }
                v83 = v81 == 0;
                if (!v83) {
                    sub_140324e20(v82, v79, (uint32_t)v81) /* likely */;
                }
                if (v83) {
                    v84 = v81;
                } else {
                    v84 = v81 - 1;
                }
                v85 = (int32_t)-(int32_t)(v81 != 0) + 4;
                sub_1402d2f70(&local_c8, &local_b0, v85);
                v86 = *(uint32_u *)local_c0 + v85;
                *(uint32_u *)local_c0 = v86;
                v87 = *(uint32_u *)&local_c0[4];
                if (v86 <= v87) {
                    v88 = (void *)local_c8;
                } else {
                    v89 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v87, 2);
                    *(uint32_u *)&local_c0[4] = v89;
                    v88 = (void *)local_c8;
                    if (v88 != NULL || (int32_t)v89 >= 1) {
                        v88 = (void *)sub_140324c10(v88, (uint32_t)(v89 << 1), 8) /* likely */;
                        local_c8 = (uint64_t)v88;
                    }
                }
                *(uint64_u *)(v88 + ((int64_t)v84 << 1)) = 0x2e002e002e;
                v90 = local_c8;
                local_60 = v90;
                local_c8 = 0;
                v91 = *(uint32_u *)local_c0;
                *(uint32_u *)local_58 = v91;
                v92 = *(uint32_u *)&local_c0[4];
                *(uint32_u *)&local_58[4] = v92;
                *(uint64_u *)local_c0 = 0;
                if ((void *)v63 != &local_60) {
                    v93 = *(uint64_u *)v63;
                    if (v93 != 0) {
                        sub_140324820(v93) /* likely */;
                    }
                    *(uint64_u *)v63 = v90;
                    *(uint32_u *)v64 = v91;
                    *(uint32_u *)(v63 + 12) = v92;
                    v90 = 0;
                }
                *(uint64_u *)local_58 = 0;
                if (v90 != 0) {
                    sub_140324820(v90) /* likely */;
                    local_60 = 0;
                }
                *(uint64_u *)local_a8 = 0;
                if (v82 != 0) {
                    sub_140324820(v82) /* likely */;
                    local_b0 = 0;
                }
                v62 = local_84;
            }
            v94 = shadow_1;
            v95 = *(uint32_u *)v64;
            v96 = (int32_t)-(int32_t)(v95 != 0) + 2;
            sub_1402d2f70(&local_d8, v63, v96);
            v97 = *(uint32_u *)local_d0 + v96;
            *(uint32_u *)local_d0 = v97;
            v98 = *(uint32_u *)&local_d0[4];
            if (v97 <= v98) {
                v99 = (void *)local_d8;
            } else {
                v100 = sub_1402d7bd0((uint32_t)v97, (uint32_t)v98, 2);
                *(uint32_u *)&local_d0[4] = v100;
                v99 = (void *)local_d8;
                if (v99 != NULL || (int32_t)v100 >= 1) {
                    v99 = (void *)sub_140324c10(v99, (uint32_t)(v100 << 1), 8) /* likely */;
                    local_d8 = (uint64_t)v99;
                }
            }
            *(uint32_u *)(v99 + ((int64_t)(v95 == 0 ? v95 : v95 - 1) << 1)) = 32;
            v101 = local_d8;
            local_a0 = v101;
            local_d8 = 0;
            v102 = *(uint32_u *)local_d0;
            *(uint32_u *)local_98 = v102;
            *(uint32_u *)&local_98[4] = *(uint32_u *)&local_d0[4];
            *(uint64_u *)local_d0 = 0;
            if (v102 != 0) {
                v103 = local_b8;
                if (v103 == 0) {
                    v104 = v102;
                    v105 = v103;
                } else {
                    v104 = v102 - 1;
                    v105 = v103 - 1;
                }
                v106 = v103 + v104;
                local_b8 = v106;
                local_88 = v106;
                if (v106 > (int32_t)v62) {
                    v107 = sub_1402d7bd0((uint32_t)v106, v62, 2);
                    v62 = v107;
                    local_84 = v107;
                    if (v58 != NULL || (int32_t)v107 >= 1) {
                        v58 = (struct s_140da2570_33 *)sub_140324c10(v58, (uint32_t)(v107 << 1), 8) /* likely */;
                        local_90 = (uint64_t)v58;
                    }
                }
                memcpy((void *)v58 + ((int64_t)v105 << 1), v101, (int64_t)v102 << 1) /* likely */;
            }
            *(uint64_u *)local_98 = 0;
            if (v101 != 0) {
                sub_140324820(v101) /* likely */;
                local_a0 = 0;
            }
            v108 = v94 + 1;
            shadow_1 = v108;
            v59 = (struct s_140da2570_34 *)shadow_3;
            v61 = v61 + 16;
        } while (v108 < (int32_t)v59->f0x8_32);
        if (local_b8 == 0) {
            v60 = v58;
            v58 = (struct s_140da2570_33 *)&g_141a682c0;
        } else {
            v60 = v58;
        }
    }
    sub_1403963c0(shadow_0, u"%s", v58, 0) /* likely */;
    if (v60 != NULL) {
        sub_140324820(v60) /* likely */;
    }
    v2 = local_80;
    if (v2 != 0) {
        v2 = sub_140324820(v2) /* likely */;
    }
    return v2;
}
