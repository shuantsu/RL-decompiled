/* sub_14192faf0 @ 0x14192faf0
 * 4333 bytes, 55 blocks, 929 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192fb5e sub_141771df0
 *   0x14192fb6e sub_141771df0
 *   0x14192fb7a sub_1417b1460
 *   0x14192fb8a sub_141771df0
 *   0x14192fda3 sub_141779e20
 *   0x14192ff7f sub_14177ad10
 *   0x14192fffb sub_14177ad10
 *   0x141930045 sub_14192f520
 *   0x141930055 sub_14192f520
 *   0x1419300a2 sub_14177ad10
 *   0x1419300ff sub_14192f030
 *   0x14193014a sub_14177ad10
 *   0x1419301ad sub_141771df0
 *   0x1419301d2 sub_14177ad10
 *   0x141930223 sub_14192f520
 *   0x141930232 sub_14192f520
 *   0x141930282 sub_141771df0
 *   0x1419302ed sub_14177ad10
 *   0x141930363 sub_14177ad10
 *   0x1419303b4 sub_14192f520
 *   0x1419304ea sub_14177ad10
 *   0x14193054d sub_141771df0
 *   0x14193059d sub_141771df0
 *   0x1419305c2 sub_14177ad10
 *   0x141930613 sub_14192f520
 *   0x141930671 sub_14177ad10
 *   0x1419306fe sub_14177ad10
 *   0x141930722 sub_14192f030
 *   0x141930789 sub_14177ad10
 *   0x1419307ec sub_141771df0
 *   0x141930811 sub_14177ad10
 *   0x141930862 sub_14192f520
 *   0x141930871 sub_14192f520
 *   0x141930886 sub_14177ad10
 *   0x1419308aa sub_14192f030
 *   0x1419308d8 sub_141771df0
 *   0x1419308fd sub_14177ad10
 *   0x141930952 sub_14177ad10
 *   0x141930976 sub_14192f030
 *   0x141930987 sub_14192f520
 *   0x1419309c9 sub_14177ad10
 *   0x141930a31 sub_14177ad10
 *   0x141930a71 sub_14192f520
 *   0x141930a80 sub_14192f520
 *   0x141930aa9 sub_141771df0
 *   0x141930ace sub_14177ad10
 *   0x141930b1f sub_14192f520
 *   0x141930b37 sub_14192f030
 *   0x141930b4f sub_14177ad10
 *   0x141930b73 sub_14192f030
 * structure: 21 ifs, 0 switches, 0 loops, 10 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14192faf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14192faf0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_2) == 12, "");

struct s_14192faf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_1) == 12, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14192faf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_32) == 12, "");

struct s_14192faf0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_33) == 12, "");

struct s_14192faf0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_34) == 12, "");

struct s_14192faf0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_35) == 12, "");

struct s_14192faf0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_36) == 12, "");

struct s_14192faf0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_37) == 12, "");

struct s_14192faf0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_38) == 12, "");

struct s_14192faf0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_39) == 12, "");

struct s_14192faf0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_40) == 12, "");

struct s_14192faf0_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_41) == 12, "");

struct s_14192faf0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_42) == 12, "");

struct s_14192faf0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_43) == 12, "");

struct s_14192faf0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_44) == 12, "");

struct s_14192faf0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_45) == 12, "");

struct s_14192faf0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_46) == 12, "");

struct s_14192faf0_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_47) == 12, "");

struct s_14192faf0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_48) == 12, "");

struct s_14192faf0_49 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_49) == 12, "");

struct s_14192faf0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_50) == 12, "");

struct s_14192faf0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_51) == 12, "");

struct s_14192faf0_52 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_52) == 12, "");

struct s_14192faf0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_53) == 12, "");

struct s_14192faf0_54 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_54) == 12, "");

struct s_14192faf0_55 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_55) == 12, "");

struct s_14192faf0_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_56) == 12, "");

struct s_14192faf0_57 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_57) == 12, "");

struct s_14192faf0_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192faf0_58) == 12, "");

// 0x14192faf0 sub_14192faf0 (4333 bytes)
// likely: the result (heuristic)
uint128_t sub_14192faf0(uint64_t a1, struct s_14192faf0_1 *a2, struct s_14192faf0_2 *a3, struct s_141771df0_0 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v63, v64, v65, v136,
        v186, v187;
    uint32_t v37, v40, v41, v43, v44, v46, v47, v48, v50, v51, v54, v57, v58, v59, v61, v62, v66, v68,
        v69, v70, v71, v72, v74, v76, v78, v80, v81, v83, v84, v85, v87, v88, v91, v94, v95, v96, v98,
        v99, v101, v102, v104, v105, v106, v107, v108, v110, v112, v115, v116, v118, v119, v121, v122,
        v123, v125, v126, v128, v130, v131, v132, v133, v134, v140, v141, v142, v144, v145, v147, v149,
        v150, v151, v152, v153, v155, v157, v158, v159, v160, v161, v164, v166, v168, v169, v170, v171,
        v172, v174, v177, v179, v181, v182, v183, v184, v185, v189, v192, v193, v194, v195, v196, v198,
        v199, v200, v201, v202, v205;
    struct s_14192faf0_43 *v38;
    uint64_t v39, v42, v49, v53, v55, v60, v77, v79, v86, v90, v92, v97, v111, v114, v117, v124, v138,
        v143, v146, v163, v165;
    struct s_14192faf0_41 *v45;
    struct s_14192faf0_42 *v52;
    struct s_14192faf0_39 *v56;
    struct s_14192faf0_44 *v67;
    uint128_t v73, v135, v137, v154, v162, v175, v176, v190, v203;
    struct s_14192faf0_51 *v75;
    struct s_14192faf0_47 *v82;
    struct s_14192faf0_48 *v89;
    struct s_14192faf0_45 *v93;
    struct s_14192faf0_46 *v100;
    struct s_14192faf0_52 *v103;
    struct s_14192faf0_53 *v109;
    struct s_14192faf0_38 *v113;
    struct s_14192faf0_35 *v120;
    struct s_14192faf0_36 *v127;
    struct s_14192faf0_37 *v129;
    struct s_14192faf0_32 *v139;
    struct s_14192faf0_33 *v148;
    struct s_14192faf0_34 *v156;
    struct s_14192faf0_54 *v167;
    struct s_14192faf0_55 *v173;
    struct s_14192faf0_56 *v178;
    struct s_14192faf0_57 *v180;
    struct s_14192faf0_58 *v188;
    struct s_14192faf0_40 *v191;
    struct s_14192faf0_49 *v197;
    struct s_14192faf0_50 *v204;
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_15c;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141771df0(a3, local_110, a2);
    sub_141771df0(a4, local_130, a2);
    sub_1417b1460(a1, &local_d8);
    sub_141771df0(a2, local_168, a1);
    v1 = as_f32(local_d8);
    v2 = as_f32(local_d4);
    v3 = as_f32(local_d0);
    v4 = *(float_u *)local_110;
    v5 = *(float_u *)&local_110[4];
    v6 = as_f32(local_108);
    v7 = *(float_u *)local_130;
    v8 = *(float_u *)&local_130[4];
    local_c0 = as_u32(v1 * v1 + v2 * v2 + v3 * v3);
    v9 = as_f32(local_128);
    local_e4 = as_u32(v4 * v4 + v5 * v5 + v6 * v6);
    local_e0 = as_u32(v7 * v4 + v8 * v5 + v9 * v6);
    v10 = *(float_u *)&local_168[4] * v2;
    v11 = as_f32(local_160) * v3;
    local_dc = as_u32(v7 * v7 + v8 * v8 + v9 * v9);
    v12 = *(float_u *)local_168;
    v13 = as_f32(local_160);
    v14 = as_f32(local_dc);
    v15 = as_f32(local_e4);
    v16 = v12 * v4 + *(float_u *)&local_168[4] * v5 + v13 * v6;
    v17 = v12 * v7 + *(float_u *)&local_168[4] * v8 + v13 * v9;
    v18 = as_f32(local_e0);
    local_bc = as_u32(v17);
    v19 = as_f32(as_u32(v4 * v1 + v5 * v2 + v6 * v3) ^ 0x80000000);
    local_c8 = as_u32(v14 * v15 - v18 * v18);
    v20 = as_f32(as_u32(v7 * v1 + v8 * v2 + v9 * v3) ^ 0x80000000);
    local_c4 = as_u32(v18 * v20 - v14 * v19);
    shadow_0 = as_u32(v18 * v19 - v15 * v20);
    sub_141779e20(local_110, &local_120, local_130);
    v21 = as_f32(local_11c);
    v22 = as_f32(local_120);
    v23 = as_f32(local_118);
    v24 = v22 * v1 + v21 * v2 + v23 * v3;
    v25 = as_f32(local_c0);
    if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v24 * v24))) >= as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v22 * v22 + v21 * v21 + v23 * v23))) * (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v25))) * 1e-6)) {
        v26 = as_f32(local_c4);
        v27 = v20 * v19 - as_f32(local_e0) * v25;
        v28 = 1.0f / (v26 * v19 + as_f32(local_c8) * v25 + as_f32(shadow_0) * v20);
        v29 = as_f32(as_u32(v12 * v1 + v10 + v11) ^ 0x80000000);
        v30 = as_f32(as_u32(v16 * v28) ^ 0x80000000);
        v31 = as_f32(as_u32(v29 * v28) ^ 0x80000000);
        v32 = as_f32(as_u32(v17 * v28) ^ 0x80000000);
        v33 = v30 * v26 + v31 * as_f32(local_c8) + v32 * as_f32(shadow_0);
        v34 = (as_f32(local_dc) * v25 - v20 * v20) * v30 + v31 * as_f32(local_c4) + v32 * v27;
        v35 = (as_f32(local_e4) * v25 - v19 * v19) * v32 + (v30 * v27 + v31 * as_f32(shadow_0));
        v36 = v35 + v34;
        if (v33 >= 0.0f) {
            if (!(v33 > 1.0f)) {
                if (v36 > 1.0f) {
                    if (v34 >= 0.0f) {
                        if (v35 >= 0.0f) {
                            v37 = a3->f0x8_32;
                            *(uint64_u *)local_168 = a3->f0x0_64;
                            local_160 = v37;
                            v38 = (struct s_14192faf0_43 *)sub_141771df0(local_130, &local_120, local_110);
                            v39 = v38->f0x0_64;
                            v40 = v38->f0x8_32;
                            goto L_b32;
                        }
                        v41 = a2->f0x8_32;
                        *(uint64_u *)local_168 = a2->f0x0_64;
                        v42 = *(uint64_u *)local_110;
                        local_160 = v41;
                        v43 = local_108;
                    } else {
                        v44 = a2->f0x8_32;
                        *(uint64_u *)local_168 = a2->f0x0_64;
                        v42 = *(uint64_u *)local_130;
                        local_160 = v44;
                        v43 = local_128;
                    }
                    local_15c = v42;
                    local_154 = v43;
                    v45 = (struct s_14192faf0_41 *)sub_14177ad10(local_168, &local_120, &local_15c);
                    v46 = *(uint32_u *)&local_168[4];
                    local_100 = *(uint32_u *)local_168;
                    local_f8 = local_160;
                    v47 = v45->f0x4_32;
                    local_fc = v46;
                    v48 = v45->f0x0_32;
                    local_f0 = v47;
                    v49 = a3->f0x0_64;
                    local_f4 = v48;
                    v50 = v45->f0x8_32;
                    v51 = a3->f0x8_32;
                    *(uint64_u *)local_168 = v49;
                    local_ec = v50;
                    local_160 = v51;
                    v52 = (struct s_14192faf0_42 *)sub_141771df0(local_130, &local_120, local_110);
                    v53 = v52->f0x0_64;
                    v54 = v52->f0x8_32;
                    goto L_b22;
                }
                if (!(v34 >= 0.0f)) {
                    local_160 = a2->f0x8_32;
                    local_154 = local_128;
                    *(uint64_u *)local_168 = a2->f0x0_64;
                    local_15c = *(uint64_u *)local_130;
                    if (v35 >= 0.0f) {
                        v55 = (uint64_t)&local_15c;
                        goto L_b33;
                    }
                    v56 = (struct s_14192faf0_39 *)sub_14177ad10(local_168, &local_120, &local_15c);
                    v57 = *(uint32_u *)&local_168[4];
                    local_100 = *(uint32_u *)local_168;
                    local_f8 = local_160;
                    v58 = v56->f0x4_32;
                    local_fc = v57;
                    v59 = v56->f0x0_32;
                    local_f0 = v58;
                    v60 = a2->f0x0_64;
                    local_f4 = v59;
                    v61 = v56->f0x8_32;
                    v62 = a2->f0x8_32;
                    *(uint64_u *)local_168 = v60;
                    v53 = *(uint64_u *)local_110;
                    local_160 = v62;
                    v54 = local_108;
                    local_ec = v61;
                    goto L_b22;
                }
                if (v35 >= 0.0f) {
                    v63 = as_f32(local_bc);
                    v64 = *(float_u *)&local_168[4];
                    v65 = as_f32(local_160);
                    return (uint128_t)as_u32((v34 * as_f32(local_e4) + v33 * v19 + v35 * as_f32(local_e0) + (v16 + v16)) * v34 + (v34 * v19 + v33 * v25 + v35 * v20 + (v29 + v29)) * v33 + (v34 * as_f32(local_e0) + v33 * v20 + v35 * as_f32(local_dc) + (v63 + v63)) * v35 + (v12 * v12 + v64 * v64 + v65 * v65)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                }
                v66 = a2->f0x8_32;
                *(uint64_u *)local_168 = a2->f0x0_64;
                v39 = *(uint64_u *)local_110;
                local_160 = v66;
                v40 = local_108;
            L_b32:
                local_15c = v39;
                local_154 = v40;
                v55 = (uint64_t)&local_15c;
            L_b33:
                v67 = (struct s_14192faf0_44 *)sub_14177ad10(local_168, &local_120, v55);
                v68 = *(uint32_u *)&local_168[4];
                local_150 = *(uint32_u *)local_168;
                v69 = local_160;
                local_14c = v68;
                v70 = v67->f0x0_32;
                local_148 = v69;
                v71 = v67->f0x4_32;
                local_144 = v70;
                v72 = v67->f0x8_32;
                local_140 = v71;
                local_13c = v72;
                v73 = sub_14192f520(a1, &local_150);
                return v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            if (v36 > 1.0f) {
                if (v34 >= 0.0f) {
                    if (v35 >= 0.0f) {
                        v74 = a3->f0x8_32;
                        *(uint64_u *)local_168 = a3->f0x0_64;
                        local_160 = v74;
                        v75 = (struct s_14192faf0_51 *)sub_141771df0(local_130, &local_120, local_110);
                        v76 = v75->f0x8_32;
                        v77 = v75->f0x0_64;
                        goto L_b49;
                    }
                    v78 = a2->f0x8_32;
                    *(uint64_u *)local_168 = a2->f0x0_64;
                    v79 = *(uint64_u *)local_110;
                    local_160 = v78;
                    v80 = local_108;
                } else {
                    v81 = a2->f0x8_32;
                    *(uint64_u *)local_168 = a2->f0x0_64;
                    v79 = *(uint64_u *)local_130;
                    local_160 = v81;
                    v80 = local_128;
                }
                local_154 = v80;
                local_15c = v79;
                v82 = (struct s_14192faf0_47 *)sub_14177ad10(local_168, &local_120, &local_15c);
                v83 = *(uint32_u *)&local_168[4];
                local_100 = *(uint32_u *)local_168;
                local_f8 = local_160;
                v84 = v82->f0x4_32;
                local_fc = v83;
                v85 = v82->f0x0_32;
                local_f0 = v84;
                v86 = a3->f0x0_64;
                local_f4 = v85;
                v87 = v82->f0x8_32;
                v88 = a3->f0x8_32;
                *(uint64_u *)local_168 = v86;
                local_ec = v87;
                local_160 = v88;
                v89 = (struct s_14192faf0_48 *)sub_141771df0(local_130, &local_120, local_110);
                v90 = v89->f0x0_64;
                v91 = v89->f0x8_32;
                goto L_b46;
            }
            if (!(v34 >= 0.0f)) {
                local_160 = a2->f0x8_32;
                local_154 = local_128;
                *(uint64_u *)local_168 = a2->f0x0_64;
                local_15c = *(uint64_u *)local_130;
                if (v35 >= 0.0f) {
                    v92 = (uint64_t)&local_15c;
                    goto L_b50;
                }
                v93 = (struct s_14192faf0_45 *)sub_14177ad10(local_168, &local_120, &local_15c);
                v94 = *(uint32_u *)&local_168[4];
                local_100 = *(uint32_u *)local_168;
                local_f8 = local_160;
                v95 = v93->f0x4_32;
                local_fc = v94;
                v96 = v93->f0x0_32;
                local_f0 = v95;
                v97 = a2->f0x0_64;
                local_f4 = v96;
                v98 = v93->f0x8_32;
                v99 = a2->f0x8_32;
                *(uint64_u *)local_168 = v97;
                v90 = *(uint64_u *)local_110;
                local_160 = v99;
                v91 = local_108;
                local_ec = v98;
                goto L_b46;
            }
            if (v35 >= 0.0f) {
                v100 = (struct s_14192faf0_46 *)sub_14177ad10(a1, &local_120, &local_d8);
                v101 = v100->f0x8_32;
                *(uint64_u *)local_130 = v100->f0x0_64;
                local_128 = v101;
                v73 = sub_14192f030(local_130, a2, a3, a4);
                return v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v102 = a2->f0x8_32;
            *(uint64_u *)local_168 = a2->f0x0_64;
            v77 = *(uint64_u *)local_110;
            local_160 = v102;
            v76 = local_108;
        L_b49:
            local_154 = v76;
            local_15c = v77;
            v92 = (uint64_t)&local_15c;
        L_b50:
            v103 = (struct s_14192faf0_52 *)sub_14177ad10(local_168, &local_120, v92);
            v104 = *(uint32_u *)&local_168[4];
            local_150 = *(uint32_u *)local_168;
            v105 = local_160;
            local_14c = v104;
            v106 = v103->f0x0_32;
            local_148 = v105;
            v107 = v103->f0x4_32;
            local_144 = v106;
            v108 = v103->f0x8_32;
            local_140 = v107;
            local_13c = v108;
            v109 = (struct s_14192faf0_53 *)sub_14177ad10(a1, &local_120, &local_d8);
            v110 = v109->f0x8_32;
            *(uint64_u *)local_130 = v109->f0x0_64;
            local_128 = v110;
            v111 = (uint64_t)local_130;
        } else {
            if (v36 > 1.0f) {
                if (v34 >= 0.0f) {
                    if (v35 >= 0.0f) {
                        v112 = a3->f0x8_32;
                        *(uint64_u *)local_168 = a3->f0x0_64;
                        local_160 = v112;
                        v113 = (struct s_14192faf0_38 *)sub_141771df0(local_130, &local_120, local_110);
                        v114 = v113->f0x0_64;
                        v115 = v113->f0x8_32;
                        goto L_b8;
                    }
                    v116 = a2->f0x8_32;
                    *(uint64_u *)local_168 = a2->f0x0_64;
                    v117 = *(uint64_u *)local_110;
                    local_160 = v116;
                    v118 = local_108;
                } else {
                    v119 = a2->f0x8_32;
                    *(uint64_u *)local_168 = a2->f0x0_64;
                    v117 = *(uint64_u *)local_130;
                    local_160 = v119;
                    v118 = local_128;
                }
                local_15c = v117;
                local_154 = v118;
                v120 = (struct s_14192faf0_35 *)sub_14177ad10(local_168, &local_120, &local_15c);
                v121 = *(uint32_u *)&local_168[4];
                local_100 = *(uint32_u *)local_168;
                local_f8 = local_160;
                v122 = v120->f0x4_32;
                local_fc = v121;
                v123 = v120->f0x0_32;
                local_f0 = v122;
                v124 = a3->f0x0_64;
                local_f4 = v123;
                v125 = v120->f0x8_32;
                v126 = a3->f0x8_32;
                *(uint64_u *)local_168 = v124;
                local_ec = v125;
                local_160 = v126;
                v127 = (struct s_14192faf0_36 *)sub_141771df0(local_130, &local_120, local_110);
                v128 = v127->f0x8_32;
                local_15c = v127->f0x0_64;
                local_154 = v128;
                v129 = (struct s_14192faf0_37 *)sub_14177ad10(local_168, &local_120, &local_15c);
                v130 = *(uint32_u *)&local_168[4];
                local_150 = *(uint32_u *)local_168;
                v131 = local_160;
                local_14c = v130;
                v132 = v129->f0x0_32;
                local_148 = v131;
                v133 = v129->f0x4_32;
                local_144 = v132;
                v134 = v129->f0x8_32;
                local_140 = v133;
                local_13c = v134;
                v135 = sub_14192f520(a1, &local_150);
                v136 = f32_min_x86(as_f32((uint32_t)v135), as_f32((uint32_t)sub_14192f520(a1, &local_100)));
                v137 = sub_14192f030(a1, a2, a3, a4);
                return insert128(v137, as_u32(f32_min_x86(as_f32((uint32_t)v137), v136)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            if (!(v34 >= 0.0f)) {
                local_160 = a2->f0x8_32;
                local_154 = local_128;
                *(uint64_u *)local_168 = a2->f0x0_64;
                local_15c = *(uint64_u *)local_130;
                if (v35 >= 0.0f) {
                    v138 = (uint64_t)&local_15c;
                    goto L_b9;
                }
                v139 = (struct s_14192faf0_32 *)sub_14177ad10(local_168, &local_120, &local_15c);
                v140 = *(uint32_u *)&local_168[4];
                local_150 = *(uint32_u *)local_168;
                local_148 = local_160;
                v141 = v139->f0x4_32;
                local_14c = v140;
                v142 = v139->f0x0_32;
                local_140 = v141;
                v143 = a2->f0x0_64;
                local_144 = v142;
                v144 = v139->f0x8_32;
                v145 = a2->f0x8_32;
                *(uint64_u *)local_168 = v143;
                v146 = *(uint64_u *)local_110;
                local_160 = v145;
                v147 = local_108;
                local_15c = v146;
                local_13c = v144;
                local_154 = v147;
                v148 = (struct s_14192faf0_33 *)sub_14177ad10(local_168, &local_120, &local_15c);
                v149 = *(uint32_u *)&local_168[4];
                local_100 = *(uint32_u *)local_168;
                v150 = local_160;
                local_fc = v149;
                v151 = v148->f0x0_32;
                local_f8 = v150;
                v152 = v148->f0x4_32;
                local_f4 = v151;
                v153 = v148->f0x8_32;
                local_f0 = v152;
                local_ec = v153;
                v154 = sub_14192f520(a1, &local_100);
                v136 = f32_min_x86(as_f32((uint32_t)v154), as_f32((uint32_t)sub_14192f520(a1, &local_150)));
                v137 = sub_14192f030(a1, a2, a3, a4);
                return insert128(v137, as_u32(f32_min_x86(as_f32((uint32_t)v137), v136)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            if (v35 >= 0.0f) {
                v73 = sub_14192f030(a1, a2, a3, a4);
                return v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v155 = a2->f0x8_32;
            *(uint64_u *)local_168 = a2->f0x0_64;
            v114 = *(uint64_u *)local_110;
            local_160 = v155;
            v115 = local_108;
        L_b8:
            local_15c = v114;
            local_154 = v115;
            v138 = (uint64_t)&local_15c;
        L_b9:
            v156 = (struct s_14192faf0_34 *)sub_14177ad10(local_168, &local_120, v138);
            v157 = *(uint32_u *)&local_168[4];
            local_150 = *(uint32_u *)local_168;
            v158 = local_160;
            local_14c = v157;
            v159 = v156->f0x0_32;
            local_148 = v158;
            v160 = v156->f0x4_32;
            local_144 = v159;
            v161 = v156->f0x8_32;
            local_140 = v160;
            local_13c = v161;
            v111 = a1;
        }
        v162 = sub_14192f030(v111, a2, a3, a4);
        v163 = (uint64_t)&local_150;
        v73 = insert128(v162, as_u32(f32_min_x86(as_f32((uint32_t)v162), as_f32((uint32_t)sub_14192f520(a1, v163)))), 0, 32);
        return v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v164 = a2->f0x8_32;
    *(uint64_u *)local_168 = a2->f0x0_64;
    v165 = *(uint64_u *)local_110;
    local_160 = v164;
    v166 = local_108;
    local_15c = v165;
    local_154 = v166;
    v167 = (struct s_14192faf0_54 *)sub_14177ad10(local_168, &local_120, &local_15c);
    v168 = *(uint32_u *)local_168;
    v169 = *(uint32_u *)&local_168[4];
    v170 = local_160;
    v171 = v167->f0x4_32;
    local_f4 = v167->f0x0_32;
    v172 = local_128;
    local_ec = v167->f0x8_32;
    local_15c = *(uint64_u *)local_130;
    local_100 = v168;
    local_fc = v169;
    local_f8 = v170;
    local_f0 = v171;
    local_154 = v172;
    v173 = (struct s_14192faf0_55 *)sub_14177ad10(local_168, &local_120, &local_15c);
    local_150 = v168;
    local_14c = v169;
    local_148 = v170;
    v174 = v173->f0x4_32;
    local_144 = v173->f0x0_32;
    local_13c = v173->f0x8_32;
    local_140 = v174;
    v175 = sub_14192f520(a1, &local_150);
    v176 = sub_14192f520(a1, &local_100);
    v177 = a3->f0x8_32;
    *(uint64_u *)local_168 = a3->f0x0_64;
    local_160 = v177;
    v178 = (struct s_14192faf0_56 *)sub_141771df0(local_130, &local_120, local_110);
    v179 = v178->f0x8_32;
    local_15c = v178->f0x0_64;
    local_154 = v179;
    v180 = (struct s_14192faf0_57 *)sub_14177ad10(local_168, &local_120, &local_15c);
    v181 = *(uint32_u *)&local_168[4];
    local_150 = *(uint32_u *)local_168;
    v182 = local_160;
    local_14c = v181;
    v183 = v180->f0x0_32;
    local_148 = v182;
    v184 = v180->f0x4_32;
    local_144 = v183;
    v185 = v180->f0x8_32;
    local_140 = v184;
    local_13c = v185;
    v186 = f32_min_x86(as_f32((uint32_t)sub_14192f520(a1, &local_150)), f32_min_x86(as_f32((uint32_t)v175), as_f32((uint32_t)v176)));
    v187 = f32_min_x86(as_f32((uint32_t)sub_14192f030(a1, a2, a3, a4)), v186);
    v188 = (struct s_14192faf0_58 *)sub_14177ad10(a1, &local_120, &local_d8);
    v189 = v188->f0x8_32;
    *(uint64_u *)local_130 = v188->f0x0_64;
    local_128 = v189;
    v190 = sub_14192f030(local_130, a2, a3, a4);
    return insert128(v190, as_u32(f32_min_x86(as_f32((uint32_t)v190), v187)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
L_b22:
    local_15c = v53;
    local_154 = v54;
    v191 = (struct s_14192faf0_40 *)sub_14177ad10(local_168, &local_120, &local_15c);
    v192 = *(uint32_u *)&local_168[4];
    local_150 = *(uint32_u *)local_168;
    v193 = local_160;
    local_14c = v192;
    v194 = v191->f0x0_32;
    local_148 = v193;
    v195 = v191->f0x4_32;
    local_144 = v194;
    v196 = v191->f0x8_32;
    local_140 = v195;
    local_13c = v196;
    v162 = sub_14192f520(a1, &local_150);
    v163 = (uint64_t)&local_100;
    v73 = insert128(v162, as_u32(f32_min_x86(as_f32((uint32_t)v162), as_f32((uint32_t)sub_14192f520(a1, v163)))), 0, 32);
    return v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
L_b46:
    local_15c = v90;
    local_154 = v91;
    v197 = (struct s_14192faf0_49 *)sub_14177ad10(local_168, &local_120, &local_15c);
    v198 = *(uint32_u *)&local_168[4];
    local_150 = *(uint32_u *)local_168;
    v199 = local_160;
    local_14c = v198;
    v200 = v197->f0x0_32;
    local_148 = v199;
    v201 = v197->f0x4_32;
    local_144 = v200;
    v202 = v197->f0x8_32;
    local_140 = v201;
    local_13c = v202;
    v203 = sub_14192f520(a1, &local_150);
    v136 = f32_min_x86(as_f32((uint32_t)v203), as_f32((uint32_t)sub_14192f520(a1, &local_100)));
    v204 = (struct s_14192faf0_50 *)sub_14177ad10(a1, &local_120, &local_d8);
    v205 = v204->f0x8_32;
    *(uint64_u *)local_130 = v204->f0x0_64;
    local_128 = v205;
    a1 = (uint64_t)local_130;
    v137 = sub_14192f030(a1, a2, a3, a4);
    return insert128(v137, as_u32(f32_min_x86(as_f32((uint32_t)v137), v136)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}
