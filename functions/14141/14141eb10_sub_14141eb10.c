/* sub_14141eb10 @ 0x14141eb10
 * 1711 bytes, 54 blocks, 418 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141f1ad __security_check_cookie
 * structure: 20 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14141eb10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141eb10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_3) == 40, "");

struct s_14141eb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_0) == 16, "");

struct s_14141eb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_32) == 40, "");

struct s_14141eb10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_33) == 40, "");

struct s_14141eb10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_34) == 16, "");

struct s_14141eb10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_35) == 40, "");

struct s_14141eb10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_36) == 16, "");

struct s_14141eb10_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_37) == 16, "");

struct s_14141eb10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_38) == 16, "");

struct s_14141eb10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141eb10_39) == 40, "");

// 0x14141eb10 sub_14141eb10 (1711 bytes)
// likely: that there is no result (heuristic)
void sub_14141eb10(struct s_14141eb10_0 *a1, uint64_t a2, int64_t a3, struct s_14141eb10_3 *a4)
{
    uint64_t v1, v3, v5, v7, v9, v12, v14, v16, v19, v21, v25, v26, v28, v30, v34, v35, v39, v43, v44,
        v45, v48, v52, v53, v61, v66, v71, v72, v80, v84, v86, v88, v90, v95, v97, v100, v103, v106, v108,
        v112, v114, v116, v118, v121, v122, v125, v129, v130, v133;
    int64_t v2, v24;
    struct s_14141eb10_38 *v4;
    void *v6, *v8, *v11, *v20, *v23, *v27, *v29, *v31, *v33, *v36, *v38, *v40, *v41, *v42, *v47, *v49,
        *v51, *v55, *v60, *v62, *v63, *v64, *v65, *v68, *v70, *v74, *v79, *v81, *v82, *v83, *v94, *v96,
        *v98, *v99, *v101, *v105, *v115, *v124, *v126, *v127, *v132, *v134;
    uint32_t v10, v15, v46, v50, v67, v69, v85, v89, v102, v107, v111, v117;
    float v13, v17, v54, v56, v73, v75, v87, v91, v104, v109, v113, v119;
    bool v18, v58, v77, v92, v110, v120;
    uint128_t v22, v32, v37, v59, v78, v93, v123, v131;
    struct s_14141eb10_33 *v57;
    struct s_14141eb10_35 *v76;
    struct s_14141eb10_37 *v128;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[640];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    local_2e0 = (uint64_t)a4;
    local_328 = (uint64_t)a1;
    if (a3 - a2 < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        local_310 = v1;
        v2 = a3 - a2;
        v3 = a2 + 1;
        if (v2 < 10) {
            if ((int64_t)v3 < a3) {
                v4 = (struct s_14141eb10_38 *)local_328;
                v5 = a2;
                for (;;) {
                    v6 = (void *)v4->f0x8_64;
                    v7 = v5 + 1;
                    v8 = v6 + (v7 >> 4 << 3);
                    v9 = (uint64_t)((uint32_t)v7 & 0xf) * 24;
                    v10 = *(uint32_u *)(*(uint64_u *)v8 + v9);
                    v11 = *(ptr_u *)(shadow_3 + 32);
                    v12 = *(uint64_u *)(v11 + ((uint64_t)v10 >> 4 << 3)) + (uint64_t)(v10 & 0xf) * 20;
                    v13 = *(float_u *)(v12 + 4);
                    v14 = *(uint64_u *)(v6 + (v5 >> 4 << 3)) + (uint64_t)((uint32_t)v5 & 0xf) * 24;
                    v15 = *(uint32_u *)v14;
                    v16 = *(uint64_u *)(v11 + ((uint64_t)v15 >> 4 << 3)) + (uint64_t)(v15 & 0xf) * 20;
                    v17 = *(float_u *)(v16 + 4);
                    if (f32_unordered(v13, v17) || f32_lessgreater(v13, v17)) {
                        v18 = !(v17 > v13);
                    } else {
                        v18 = !(*(float_u *)v16 > *(float_u *)v12);
                    }
                    if (!v18) {
                        v19 = *(uint64_u *)v8 + v9;
                        v20 = (void *)(v19 + 16);
                        v21 = *(uint64_u *)v20;
                        v22 = *(uint128_u *)v19;
                        *(uint128_u *)v19 = *(uint128_u *)v14;
                        v23 = (void *)(v14 + 16);
                        *(uint64_u *)v20 = *(uint64_u *)v23;
                        *(uint128_u *)v14 = v22;
                        *(uint64_u *)v23 = v21;
                        if (v5 != a2) {
                            v5 = v5 - 1;
                            continue;
                        }
                    }
                    v24 = v3 + 1;
                    if (v24 >= a3) break;
                    v5 = v3;
                    v3 = v24;
                }
                a1 = (struct s_14141eb10_0 *)local_328;
                a4 = (struct s_14141eb10_3 *)local_2e0;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            v25 = v1 - 16;
            a3 = *(uint64_u *)(v1 - 8);
            v1 = v25;
            a2 = *(uint64_u *)v25;
        } else {
            v26 = a3 - 1;
            v27 = (void *)a1->f0x8_64;
            v28 = ((v2 - (v2 >> 63)) >> 1) + a2;
            v29 = *(ptr_u *)(v27 + (v28 >> 4 << 3));
            v30 = a2 >> 4;
            local_318 = v30;
            v31 = v29 + (uint64_t)((uint32_t)v28 & 0xf) * 24;
            v32 = *(uint128_u *)v31;
            v33 = *(ptr_u *)(v27 + (v30 << 3));
            v34 = v26 >> 4;
            local_2e8 = v34;
            v35 = (uint64_t)((uint32_t)a2 & 0xf) * 24;
            v36 = v33 + v35;
            v37 = *(uint128_u *)v36;
            v38 = v36 + 16;
            v39 = *(uint64_u *)v38;
            *(uint128_u *)v36 = v32;
            v40 = v31 + 16;
            *(uint64_u *)v38 = *(uint64_u *)v40;
            *(uint128_u *)v31 = v37;
            *(uint64_u *)v40 = v39;
            v41 = (void *)a1->f0x8_64;
            v42 = *(ptr_u *)(shadow_3 + 32);
            v43 = v3 >> 4;
            v44 = (uint64_t)((uint32_t)v26 & 0xf) * 24;
            v45 = *(uint64_u *)(v41 + (v34 << 3)) + v44;
            v46 = *(uint32_u *)v45;
            local_2f8 = v43;
            v47 = *(ptr_u *)(v41 + (v43 << 3));
            local_308 = *(uint64_u *)(v42 + ((uint64_t)v46 >> 4 << 3));
            local_2f0 = (uint64_t)(v46 & 0xf) * 5;
            v48 = (uint64_t)((uint32_t)v3 & 0xf) * 24;
            v49 = v47 + v48;
            v50 = *(uint32_u *)v49;
            local_300 = (uint64_t)(v50 & 0xf) * 5;
            v51 = (void *)local_308;
            v52 = local_300;
            local_320 = *(uint64_u *)(v42 + ((uint64_t)v50 >> 4 << 3));
            v53 = v52 << 2;
            v54 = *(float_u *)(local_320 + v53 + 4);
            v55 = v51 + (local_2f0 << 2);
            v56 = *(float_u *)(v55 + 4);
            v57 = (struct s_14141eb10_33 *)shadow_3;
            if (f32_unordered(v56, v54) || f32_lessgreater(v56, v54)) {
                v58 = !(v54 > v56);
            } else {
                v57 = (struct s_14141eb10_33 *)shadow_3;
                v58 = !(*(float_u *)(local_320 + v53) > *(float_u *)v55);
            }
            if (!v58) {
                v59 = *(uint128_u *)v45;
                v60 = (void *)(v45 + 16);
                v61 = *(uint64_u *)v60;
                *(uint128_u *)v45 = *(uint128_u *)v49;
                v62 = v49 + 16;
                *(uint64_u *)v60 = *(uint64_u *)v62;
                *(uint128_u *)v49 = v59;
                *(uint64_u *)v62 = v61;
                v57 = (struct s_14141eb10_33 *)shadow_3;
            }
            v63 = (void *)v57->f0x20_64;
            v64 = *(ptr_u *)(local_328 + 8);
            v65 = *(ptr_u *)(v64 + (local_2f8 << 3));
            v66 = *(uint64_u *)(v64 + (local_318 << 3)) + v35;
            v67 = *(uint32_u *)v66;
            local_308 = *(uint64_u *)(v63 + ((uint64_t)v67 >> 4 << 3));
            v68 = v65 + v48;
            v69 = *(uint32_u *)v68;
            local_300 = (uint64_t)(v67 & 0xf) * 5;
            local_2f8 = (uint64_t)(v69 & 0xf) * 5;
            v70 = (void *)local_308;
            v71 = local_2f8;
            local_320 = *(uint64_u *)(v63 + ((uint64_t)v69 >> 4 << 3));
            v72 = v71 << 2;
            v73 = *(float_u *)(local_320 + v72 + 4);
            v74 = v70 + (local_300 << 2);
            v75 = *(float_u *)(v74 + 4);
            v76 = (struct s_14141eb10_35 *)shadow_3;
            if (f32_unordered(v75, v73) || f32_lessgreater(v75, v73)) {
                v77 = !(v73 > v75);
            } else {
                v76 = (struct s_14141eb10_35 *)shadow_3;
                v77 = !(*(float_u *)(local_320 + v72) > *(float_u *)v74);
            }
            if (!v77) {
                v78 = *(uint128_u *)v66;
                v79 = (void *)(v66 + 16);
                v80 = *(uint64_u *)v79;
                *(uint128_u *)v66 = *(uint128_u *)v68;
                v81 = v68 + 16;
                *(uint64_u *)v79 = *(uint64_u *)v81;
                *(uint128_u *)v68 = v78;
                *(uint64_u *)v81 = v80;
                v76 = (struct s_14141eb10_35 *)shadow_3;
            }
            v82 = (void *)v76->f0x20_64;
            v83 = *(ptr_u *)(local_328 + 8);
            v84 = *(uint64_u *)(v83 + (local_2e8 << 3)) + v44;
            v85 = *(uint32_u *)v84;
            v86 = *(uint64_u *)(v82 + ((uint64_t)v85 >> 4 << 3)) + (uint64_t)(v85 & 0xf) * 20;
            v87 = *(float_u *)(v86 + 4);
            v88 = *(uint64_u *)(v83 + (local_318 << 3)) + v35;
            v89 = *(uint32_u *)v88;
            v90 = *(uint64_u *)(v82 + ((uint64_t)v89 >> 4 << 3)) + (uint64_t)(v89 & 0xf) * 20;
            v91 = *(float_u *)(v90 + 4);
            if (f32_unordered(v87, v91) || f32_lessgreater(v87, v91)) {
                v92 = !(v91 > v87);
            } else {
                v92 = !(*(float_u *)v90 > *(float_u *)v86);
            }
            if (!v92) {
                v93 = *(uint128_u *)v84;
                v94 = (void *)(v84 + 16);
                v95 = *(uint64_u *)v94;
                *(uint128_u *)v84 = *(uint128_u *)v88;
                v96 = (void *)(v88 + 16);
                *(uint64_u *)v94 = *(uint64_u *)v96;
                *(uint128_u *)v88 = v93;
                *(uint64_u *)v96 = v95;
            }
            v97 = local_318;
            a1 = (struct s_14141eb10_0 *)local_328;
            for (;;) {
                v98 = (void *)a1->f0x8_64;
                v99 = (void *)a4->f0x20_64;
                v100 = v97 << 3;
                v101 = v98 + v100;
                v102 = *(uint32_u *)(*(uint64_u *)v101 + v35);
                v103 = *(uint64_u *)(v99 + ((uint64_t)v102 >> 4 << 3)) + (uint64_t)(v102 & 0xf) * 20;
                v104 = *(float_u *)(v103 + 4);
                do {
                    v3 = v3 + 1;
                    v105 = v98 + (v3 >> 4 << 3);
                    v106 = (uint64_t)((uint32_t)v3 & 0xf) * 24;
                    v107 = *(uint32_u *)(*(uint64_u *)v105 + v106);
                    v108 = *(uint64_u *)(v99 + ((uint64_t)v107 >> 4 << 3)) + (uint64_t)(v107 & 0xf) * 20;
                    v109 = *(float_u *)(v108 + 4);
                    if (f32_unordered(v109, v104) || f32_lessgreater(v109, v104)) {
                        v110 = !(v104 > v109);
                    } else {
                        v110 = !(*(float_u *)v103 > *(float_u *)v108);
                    }
                } while (!v110);
                v111 = *(uint32_u *)(*(uint64_u *)v101 + v35);
                v112 = *(uint64_u *)(v99 + ((uint64_t)v111 >> 4 << 3)) + (uint64_t)(v111 & 0xf) * 20;
                v113 = *(float_u *)(v112 + 4);
                do {
                    v26 = v26 - 1;
                    v114 = v26 >> 4 << 3;
                    v115 = v98 + v114;
                    v116 = (uint64_t)((uint32_t)v26 & 0xf) * 24;
                    v117 = *(uint32_u *)(*(uint64_u *)v115 + v116);
                    v118 = *(uint64_u *)(v99 + ((uint64_t)v117 >> 4 << 3)) + (uint64_t)(v117 & 0xf) * 20;
                    v119 = *(float_u *)(v118 + 4);
                    if (f32_unordered(v113, v119) || f32_lessgreater(v113, v119)) {
                        v120 = !(v119 > v113);
                    } else {
                        v120 = !(*(float_u *)v118 > *(float_u *)v112);
                    }
                } while (!v120);
                if ((int64_t)v3 > (int64_t)v26) break;
                v121 = *(uint64_u *)v115 + v116;
                v122 = *(uint64_u *)v105 + v106;
                v123 = *(uint128_u *)v122;
                v124 = (void *)(v122 + 16);
                v125 = *(uint64_u *)v124;
                *(uint128_u *)v122 = *(uint128_u *)v121;
                v126 = (void *)(v121 + 16);
                *(uint64_u *)v124 = *(uint64_u *)v126;
                *(uint128_u *)v121 = v123;
                *(uint64_u *)v126 = v125;
            }
            v127 = (void *)a1->f0x8_64;
            v128 = (struct s_14141eb10_37 *)local_310;
            v129 = *(uint64_u *)(v127 + v114) + v116;
            v130 = *(uint64_u *)(v127 + v100) + v35;
            v131 = *(uint128_u *)v130;
            v132 = (void *)(v130 + 16);
            v133 = *(uint64_u *)v132;
            *(uint128_u *)v130 = *(uint128_u *)v129;
            v134 = (void *)(v129 + 16);
            *(uint64_u *)v132 = *(uint64_u *)v134;
            *(uint128_u *)v129 = v131;
            *(uint64_u *)v134 = v133;
            if ((int64_t)(v26 - a2) <= (int64_t)(a3 - v3)) {
                v128->f0x8_64 = a3;
                v128->f0x0_64 = v3;
                a3 = v26;
                v1 = (uint64_t)v128 + 16;
            } else {
                v128->f0x0_64 = a2;
                v128->f0x8_64 = v26;
                v1 = (uint64_t)v128 + 16;
                a2 = v3;
            }
        }
    }
    return;
}
