/* sub_1419b4250 @ 0x1419b4250
 * 6281 bytes, 73 blocks, 1203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419b479d sub_1419b1b50
 *   0x1419b4822 sub_1419b1b50
 *   0x1419b4885 sub_1419ad760
 *   0x1419b4910 sub_1419b1b50
 *   0x1419b493e sub_1419ad760
 *   0x1419b49af sub_1419b1b50
 *   0x1419b4a50 sub_1419b1b50
 *   0x1419b4afa sub_1419b1b50
 *   0x1419b4b9b sub_1419b1b50
 *   0x1419b4c54 sub_1419b1b50
 *   0x1419b4ce7 sub_1419b1b50
 *   0x1419b4d6c sub_1419b1b50
 *   0x1419b4e07 sub_1419b1b50
 *   0x1419b4f64 sub_1419b1b50
 *   0x1419b5005 sub_1419b1b50
 *   0x1419b5093 sub_1419b1b50
 *   0x1419b5134 sub_1419b1b50
 *   0x1419b51d1 sub_1419b1b50
 *   0x1419b5263 sub_1419b1b50
 *   0x1419b52e8 sub_1419b1b50
 *   0x1419b5390 sub_1419b1b50
 *   0x1419b53fc sub_1419ad760
 *   0x1419b546d sub_1419b1b50
 *   0x1419b550e sub_1419b1b50
 *   0x1419b55b9 sub_1419b1b50
 *   0x1419b565a sub_1419b1b50
 *   0x1419b5714 sub_1419b1b50
 *   0x1419b5784 sub_1419ad760
 *   0x1419b57fa sub_1419b1b50
 *   0x1419b5855 sub_1419b1b50
 *   0x1419b5923 sub_1419b1b50
 *   0x1419b5993 sub_1419ad760
 *   0x1419b5a26 sub_1419ad760
 * structure: 39 ifs, 0 switches, 0 loops, 15 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1419b4250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1419b4250_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4250_1) == 12, "");

struct s_1419b4250_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4250_3) == 12, "");

struct s_1419b4250_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4250_2) == 12, "");

struct s_1419b4250_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4250_0) == 12, "");

struct s_1419b4250_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4250_32) == 12, "");

// 0x1419b4250 sub_1419b4250 (6281 bytes)
// likely: the result (heuristic)
uint128_t sub_1419b4250(struct s_1419b4250_0 *a1, struct s_1419b4250_1 *a2, struct s_1419b4250_2 *a3, struct s_1419b4250_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42, v43,
        v44, v45, v46, v47, v49, v50, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86,
        v87, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v170, v171, v174, v175, v176, v177, v178, v179, v180, v181, v183,
        v184;
    struct s_1419b4250_32 *v5;
    uint128_t v37, v38, v48, v51, v55, v85, v98, v113, v169, v182, v188;
    uint32_t v39, v52, v88, v89, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v114, v130,
        v131, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v172, v173, v185, v186, v187,
        v189, v190, v191, v192, v193, v194, v195, v196;
    void *v197, *v198, *v199;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a1->f0x0_f32;
    v4 = a1->f0x8_f32;
    v5 = (struct s_1419b4250_32 *)a5;
    local_e8 = as_u32(v3);
    local_e0 = as_u32(v4);
    v6 = a4->f0x4_f32;
    v7 = a4->f0x0_f32;
    v8 = a4->f0x8_f32;
    v9 = a2->f0x0_f32;
    v10 = a3->f0x0_f32;
    v11 = a3->f0x4_f32;
    v12 = a3->f0x8_f32;
    v13 = v10 - v3;
    v14 = a1->f0x4_f32;
    v15 = v5->f0x0_f32;
    v16 = v11 - v14;
    local_e4 = as_u32(v14);
    local_110 = as_u32(v12 - v4);
    local_108 = as_u32(v13);
    local_ec = as_u32(v16);
    v17 = v5->f0x4_f32;
    v18 = v5->f0x8_f32;
    v19 = v17 * a2->f0x4_f32;
    local_10c = as_u32(v9 * v9 + v1 * v1 + v2 * v2);
    v20 = v18 * a2->f0x8_f32;
    v21 = as_f32(as_u32(v7 * v9 + v6 * v1 + v8 * v2) ^ 0x80000000);
    local_fc = as_u32(v21);
    v22 = as_f32(as_u32(v15 * v9 + v19 + v20) ^ 0x80000000);
    local_f8 = as_u32(v22);
    shadow_0 = as_u32(v7 * v7 + v6 * v6);
    shadow_0 = as_u32(as_f32(shadow_0) + v8 * v8);
    v23 = v7 * as_f32(local_108);
    local_128 = as_u32(v15 * v7 + v17 * v6);
    local_128 = as_u32(as_f32(local_128) + v18 * v8);
    *(float_u *)&a5 = v15 * v15 + v17 * v17;
    v24 = a2->f0x8_f32 * as_f32(local_110);
    *(float_u *)&a5 = as_f32((uint32_t)a5) + v18 * v18;
    v25 = as_f32((uint32_t)a5);
    v26 = v8 * as_f32(local_110);
    v27 = as_f32(as_u32(v9 * v13 + a2->f0x4_f32 * v16 + v24) ^ 0x80000000);
    local_f0 = as_u32(v27);
    v28 = v18 * as_f32(local_110);
    local_100 = as_u32(v23 + v6 * v16 + v26);
    v29 = as_f32(local_128);
    local_f4 = as_u32(v15 * as_f32(local_108) + v17 * v16 + v28);
    v30 = as_f32(shadow_0);
    v31 = as_f32((uint32_t)a5) * v21;
    shadow_1 = as_u32(v25 * v30 - v29 * v29);
    shadow_2 = as_u32(v29 * v22 - v31);
    local_104 = as_u32(v29 * v21 - v30 * v22);
    v32 = v18 * v6 - v17 * v8;
    v33 = v15 * v8 - v18 * v7;
    v34 = v17 * v7 - v15 * v6;
    v35 = as_f32(local_10c);
    v36 = a2->f0x0_f32 * v32 + v33 * a2->f0x4_f32 + v34 * a2->f0x8_f32;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v36 * v36))) >= as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v33 * v33 + v32 * v32 + v34 * v34))) * (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v35))) * 1e-6))) {
        local_138 = as_u32(v10);
        local_134 = as_u32(v11);
        local_130 = as_u32(v12);
        local_148 = as_u32(v7);
        local_144 = as_u32(v6);
        local_140 = as_u32(v8);
        v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_3);
        local_148 = v5->f0x0_32;
        local_140 = v5->f0x8_32;
        local_144 = v5->f0x4_32;
        shadow_1 = 0;
        v38 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &a5);
        shadow_0 = 0;
        if (!(as_f32((uint32_t)v38) >= as_f32((uint32_t)v37))) {
            v39 = a5;
            shadow_2 = local_128;
            shadow_1 = v39;
            shadow_3 = 0;
            v37 = v38;
        }
        v40 = a4->f0x0_f32;
        v41 = a4->f0x4_f32;
        v42 = a4->f0x8_f32;
        v43 = v41 + a3->f0x4_f32;
        v44 = v42 + a3->f0x8_f32;
        local_138 = as_u32(v40 + a3->f0x0_f32);
        v45 = v5->f0x0_f32;
        local_134 = as_u32(v43);
        v46 = v5->f0x4_f32;
        local_130 = as_u32(v44);
        v47 = v5->f0x8_f32 - v42;
        local_148 = as_u32(v45 - v40);
        local_144 = as_u32(v46 - v41);
        local_140 = as_u32(v47);
        v48 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &a5);
        v49 = as_f32((uint32_t)a5);
        v50 = 1.0f - v49;
        shadow_0 = as_u32(v50);
        if (!(as_f32((uint32_t)v48) >= as_f32((uint32_t)v37))) {
            shadow_3 = as_u32(v50);
            shadow_2 = local_128;
            shadow_1 = as_u32(v49);
            v37 = v48;
        }
        v51 = sub_1419ad760(a1, a3, a4, v5, &shadow_0, &a5);
        local_128 = 0;
        if (!(as_f32((uint32_t)v51) >= as_f32((uint32_t)v37))) {
            v52 = a5;
            shadow_3 = shadow_0;
            shadow_1 = v52;
            shadow_2 = 0;
            v37 = v51;
        }
        v53 = a2->f0x4_f32 + a1->f0x4_f32;
        v54 = a2->f0x8_f32 + a1->f0x8_f32;
        local_120 = as_u32(a2->f0x0_f32 + a1->f0x0_f32);
        local_11c = as_u32(v53);
        local_118 = as_u32(v54);
        v55 = sub_1419ad760(&local_120, a3, a4, v5, &shadow_0, &a5);
        if (!(as_f32((uint32_t)v55) >= as_f32((uint32_t)v37))) {
            v56 = 1.0f;
            goto L_b55;
        }
    } else {
        v57 = as_f32(shadow_2);
        v58 = as_f32(local_f8);
        v59 = as_f32(local_104);
        v60 = v58 * v21 - as_f32(local_128) * v35;
        v61 = 1.0f / (v57 * v21 + as_f32(shadow_1) * v35 + v59 * v58);
        v62 = as_f32(as_u32(as_f32(local_100) * v61) ^ 0x80000000);
        v63 = as_f32(as_u32(as_f32(local_f4) * v61) ^ 0x80000000);
        v64 = as_f32(as_u32(v27 * v61) ^ 0x80000000);
        v65 = v64 * as_f32(local_104);
        v56 = v62 * v57 + v64 * as_f32(shadow_1) + v63 * v59;
        v66 = as_f32(shadow_0) * as_f32(local_10c);
        v67 = (as_f32((uint32_t)a5) * as_f32(local_10c) - v58 * v58) * v62 + v64 * v57;
        shadow_2 = as_u32(v56);
        v68 = v67 + v63 * v60;
        v69 = as_f32(local_fc);
        shadow_3 = as_u32(v68);
        v70 = (v66 - v69 * v69) * v63 + (v62 * v60 + v65);
        shadow_1 = as_u32(v70);
        v71 = v70 + v68;
        if (v56 >= 0.0f) {
            if (v56 > 1.0f) {
                if (v71 > 1.0f) {
                    if (v68 >= 0.0f) {
                        v72 = a4->f0x0_f32;
                        v73 = a4->f0x4_f32;
                        v74 = a4->f0x8_f32;
                        if (v70 >= 0.0f) {
                            local_134 = as_u32(v73 + v11);
                            v75 = v5->f0x8_f32;
                            local_130 = as_u32(v74 + v12);
                            v76 = v5->f0x4_f32 - v73;
                            local_138 = as_u32(v72 + v10);
                            local_148 = as_u32(v15 - v72);
                            local_140 = as_u32(v75 - v74);
                            local_144 = as_u32(v76);
                            v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                            shadow_3 = as_u32(1.0f - as_f32(shadow_1));
                        } else {
                            local_138 = as_u32(v10);
                            local_134 = as_u32(v11);
                            local_130 = as_u32(v12);
                            local_148 = as_u32(v72);
                            local_144 = as_u32(v73);
                            local_140 = as_u32(v74);
                            v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_3);
                            v77 = a4->f0x0_f32;
                            v78 = a4->f0x4_f32;
                            v79 = a4->f0x8_f32;
                            shadow_1 = 0;
                            v80 = v78 + a3->f0x4_f32;
                            v81 = v79 + a3->f0x8_f32;
                            local_138 = as_u32(v77 + a3->f0x0_f32);
                            v82 = v5->f0x0_f32;
                            local_134 = as_u32(v80);
                            v83 = v5->f0x4_f32;
                            local_130 = as_u32(v81);
                            v84 = v5->f0x8_f32 - v79;
                            local_148 = as_u32(v82 - v77);
                            local_144 = as_u32(v83 - v78);
                            local_140 = as_u32(v84);
                            v85 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &a5);
                            v86 = as_f32((uint32_t)a5);
                            v87 = 1.0f - v86;
                            shadow_0 = as_u32(v87);
                            if (!(as_f32((uint32_t)v85) >= as_f32((uint32_t)v37))) {
                                shadow_3 = as_u32(v87);
                                shadow_2 = local_128;
                                shadow_1 = as_u32(v86);
                                v37 = v85;
                            }
                        }
                    } else {
                        v88 = v5->f0x4_32;
                        v89 = v5->f0x8_32;
                        local_138 = as_u32(v10);
                        local_134 = as_u32(v11);
                        local_130 = as_u32(v12);
                        local_148 = as_u32(v15);
                        local_144 = v88;
                        local_140 = v89;
                        v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                        v90 = a4->f0x0_f32;
                        v91 = a4->f0x4_f32;
                        v92 = a4->f0x8_f32;
                        shadow_3 = 0;
                        v93 = v91 + a3->f0x4_f32;
                        v94 = v92 + a3->f0x8_f32;
                        local_138 = as_u32(v90 + a3->f0x0_f32);
                        v95 = v5->f0x0_f32;
                        local_134 = as_u32(v93);
                        v96 = v5->f0x4_f32;
                        local_130 = as_u32(v94);
                        v97 = v5->f0x8_f32 - v92;
                        local_148 = as_u32(v95 - v90);
                        local_144 = as_u32(v96 - v91);
                        local_140 = as_u32(v97);
                        v98 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &a5);
                        v99 = as_f32((uint32_t)a5);
                        v100 = 1.0f - v99;
                        shadow_0 = as_u32(v100);
                        if (!(as_f32((uint32_t)v98) >= as_f32((uint32_t)v37))) {
                            shadow_3 = as_u32(v100);
                            shadow_2 = local_128;
                            shadow_1 = as_u32(v99);
                            v37 = v98;
                        }
                    }
                } else if (v68 >= 0.0f) {
                    if (v70 >= 0.0f) {
                        v101 = a2->f0x4_f32 + as_f32(local_e4);
                        v102 = a2->f0x8_f32 + as_f32(local_e0);
                        local_120 = as_u32(a2->f0x0_f32 + as_f32(local_e8));
                        local_11c = as_u32(v101);
                        local_118 = as_u32(v102);
                        v37 = sub_1419ad760(&local_120, a3, a4, v5, &shadow_3, &shadow_1);
                        v56 = 1.0f;
                        goto L_b64;
                    }
                    v103 = a4->f0x0_32;
                    v104 = a4->f0x4_32;
                    v105 = a4->f0x8_32;
                    local_138 = as_u32(v10);
                    local_134 = as_u32(v11);
                    local_130 = as_u32(v12);
                    local_148 = v103;
                    local_144 = v104;
                    local_140 = v105;
                    v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_3);
                    shadow_1 = 0;
                } else {
                    v106 = v5->f0x4_32;
                    v107 = v5->f0x8_32;
                    local_138 = as_u32(v10);
                    local_134 = as_u32(v11);
                    local_130 = as_u32(v12);
                    local_148 = as_u32(v15);
                    local_144 = v106;
                    local_140 = v107;
                    v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                    shadow_3 = 0;
                    if (!(v70 >= 0.0f)) {
                        v108 = a3->f0x4_32;
                        local_138 = a3->f0x0_32;
                        v109 = a3->f0x8_32;
                        local_134 = v108;
                        v110 = a4->f0x0_32;
                        local_130 = v109;
                        v111 = a4->f0x4_32;
                        local_148 = v110;
                        v112 = a4->f0x8_32;
                        local_144 = v111;
                        local_140 = v112;
                        v113 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &shadow_0);
                        *(uint32_u *)&a5 = 0;
                        if (!(as_f32((uint32_t)v113) >= as_f32((uint32_t)v37))) {
                            v114 = shadow_0;
                            shadow_2 = local_128;
                            shadow_3 = v114;
                            shadow_1 = 0;
                            v37 = v113;
                        }
                    }
                }
                v115 = a2->f0x4_f32 + a1->f0x4_f32;
                v116 = a2->f0x8_f32 + a1->f0x8_f32;
                local_120 = as_u32(a2->f0x0_f32 + a1->f0x0_f32);
                local_11c = as_u32(v115);
                local_118 = as_u32(v116);
                v55 = sub_1419ad760(&local_120, a3, a4, v5, &shadow_0, &a5);
                if (!(as_f32((uint32_t)v55) >= as_f32((uint32_t)v37))) {
                    v56 = 1.0f;
                    goto L_b55;
                }
            } else if (v71 > 1.0f) {
                if (v68 >= 0.0f) {
                    v117 = a4->f0x0_f32;
                    v118 = a4->f0x4_f32;
                    v119 = a4->f0x8_f32;
                    if (v70 >= 0.0f) {
                        local_134 = as_u32(v118 + v11);
                        v120 = v5->f0x8_f32;
                        local_130 = as_u32(v119 + v12);
                        v121 = v5->f0x4_f32 - v118;
                        local_138 = as_u32(v117 + v10);
                        local_148 = as_u32(v15 - v117);
                        local_140 = as_u32(v120 - v119);
                        local_144 = as_u32(v121);
                        v55 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                        v70 = as_f32(shadow_1);
                        v56 = as_f32(shadow_2);
                        v68 = 1.0f - v70;
                        goto L_b66;
                    }
                    local_138 = as_u32(v10);
                    local_134 = as_u32(v11);
                    local_130 = as_u32(v12);
                    local_148 = as_u32(v117);
                    local_144 = as_u32(v118);
                    local_140 = as_u32(v119);
                    v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_3);
                    v122 = a4->f0x0_f32;
                    v123 = a4->f0x4_f32;
                    v124 = a4->f0x8_f32;
                    shadow_1 = 0;
                    v125 = v123 + a3->f0x4_f32;
                    v126 = v124 + a3->f0x8_f32;
                    local_138 = as_u32(v122 + a3->f0x0_f32);
                    v127 = v5->f0x0_f32;
                    local_134 = as_u32(v125);
                    v128 = v5->f0x4_f32;
                    local_130 = as_u32(v126);
                    v129 = v5->f0x8_f32 - v124;
                    local_148 = as_u32(v127 - v122);
                    local_144 = as_u32(v128 - v123);
                    local_140 = as_u32(v129);
                    v55 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &a5);
                    v70 = as_f32((uint32_t)a5);
                    if (!(as_f32((uint32_t)v55) >= as_f32((uint32_t)v37))) {
                        v56 = as_f32(local_128);
                        v68 = 1.0f - v70;
                        goto L_b66;
                    }
                } else {
                    v130 = v5->f0x4_32;
                    v131 = v5->f0x8_32;
                    local_138 = as_u32(v10);
                    local_134 = as_u32(v11);
                    local_130 = as_u32(v12);
                    local_148 = as_u32(v15);
                    local_144 = v130;
                    local_140 = v131;
                    v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                    v132 = a4->f0x0_f32;
                    v133 = a4->f0x4_f32;
                    v134 = a4->f0x8_f32;
                    shadow_3 = 0;
                    v135 = v133 + a3->f0x4_f32;
                    v136 = v134 + a3->f0x8_f32;
                    local_138 = as_u32(v132 + a3->f0x0_f32);
                    v137 = v5->f0x0_f32;
                    local_134 = as_u32(v135);
                    v138 = v5->f0x4_f32;
                    local_130 = as_u32(v136);
                    v139 = v5->f0x8_f32 - v134;
                    local_148 = as_u32(v137 - v132);
                    local_144 = as_u32(v138 - v133);
                    local_140 = as_u32(v139);
                    v55 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &a5);
                    v70 = as_f32((uint32_t)a5);
                    if (!(as_f32((uint32_t)v55) >= as_f32((uint32_t)v37))) {
                        v56 = as_f32(local_128);
                        v68 = 1.0f - v70;
                        goto L_b66;
                    }
                }
            } else {
                if (v68 >= 0.0f) {
                    if (v70 >= 0.0f) {
                        v140 = as_f32(local_100);
                        v141 = as_f32(local_f0);
                        v142 = as_f32(local_f4);
                        v143 = as_f32(local_108);
                        v144 = as_f32(local_ec);
                        v145 = as_f32(local_110);
                        v55 = (uint128_t)as_u32((v68 * as_f32(shadow_0) + v56 * v69 + v70 * as_f32(local_128) + (v140 + v140)) * v68 + (v68 * as_f32(local_fc) + v56 * as_f32(local_10c) + v70 * as_f32(local_f8) + (v141 + v141)) * v56 + (v68 * as_f32(local_128) + v56 * as_f32(local_f8) + v70 * as_f32((uint32_t)a5) + (v142 + v142)) * v70 + (v144 * v144 + v143 * v143 + v145 * v145));
                        goto L_b66;
                    }
                    v146 = a4->f0x0_32;
                    v147 = a4->f0x4_32;
                    v148 = a4->f0x8_32;
                    local_138 = as_u32(v10);
                    local_134 = as_u32(v11);
                    local_130 = as_u32(v12);
                    local_148 = v146;
                    local_144 = v147;
                    local_140 = v148;
                    v55 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_3);
                    v56 = as_f32(shadow_2);
                    v68 = as_f32(shadow_3);
                    v70 = 0.0f;
                    goto L_b66;
                }
                v149 = v5->f0x4_32;
                v150 = v5->f0x8_32;
                local_138 = as_u32(v10);
                local_134 = as_u32(v11);
                local_130 = as_u32(v12);
                local_148 = as_u32(v15);
                local_144 = v149;
                local_140 = v150;
                v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                if (v70 >= 0.0f) {
                    v56 = as_f32(shadow_2);
                    v68 = 0.0f;
                    goto L_b65;
                }
                v151 = a3->f0x4_32;
                local_138 = a3->f0x0_32;
                v152 = a3->f0x8_32;
                local_134 = v151;
                v153 = a4->f0x0_32;
                local_130 = v152;
                v154 = a4->f0x4_32;
                local_148 = v153;
                v155 = a4->f0x8_32;
                local_144 = v154;
                local_140 = v155;
                shadow_3 = 0;
                v55 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &shadow_0);
                if (!(as_f32((uint32_t)v55) >= as_f32((uint32_t)v37))) {
                    v56 = as_f32(local_128);
                    v68 = as_f32(shadow_0);
                    v70 = 0.0f;
                    goto L_b66;
                }
            }
        } else {
            if (v71 > 1.0f) {
                if (v68 >= 0.0f) {
                    v156 = a4->f0x0_f32;
                    v157 = a4->f0x4_f32;
                    v158 = a4->f0x8_f32;
                    if (v70 >= 0.0f) {
                        local_134 = as_u32(v157 + v11);
                        v159 = v5->f0x8_f32;
                        local_130 = as_u32(v158 + v12);
                        v160 = v5->f0x4_f32 - v157;
                        local_138 = as_u32(v156 + v10);
                        local_148 = as_u32(v15 - v156);
                        local_140 = as_u32(v159 - v158);
                        local_144 = as_u32(v160);
                        v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                        shadow_3 = as_u32(1.0f - as_f32(shadow_1));
                    } else {
                        local_138 = as_u32(v10);
                        local_134 = as_u32(v11);
                        local_130 = as_u32(v12);
                        local_148 = as_u32(v156);
                        local_144 = as_u32(v157);
                        local_140 = as_u32(v158);
                        v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_3);
                        v161 = a4->f0x0_f32;
                        v162 = a4->f0x4_f32;
                        v163 = a4->f0x8_f32;
                        shadow_1 = 0;
                        v164 = v162 + a3->f0x4_f32;
                        v165 = v163 + a3->f0x8_f32;
                        local_138 = as_u32(v161 + a3->f0x0_f32);
                        v166 = v5->f0x0_f32;
                        local_134 = as_u32(v164);
                        v167 = v5->f0x4_f32;
                        local_130 = as_u32(v165);
                        v168 = v5->f0x8_f32 - v163;
                        local_148 = as_u32(v166 - v161);
                        local_144 = as_u32(v167 - v162);
                        local_140 = as_u32(v168);
                        v169 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &a5);
                        v170 = as_f32((uint32_t)a5);
                        v171 = 1.0f - v170;
                        shadow_0 = as_u32(v171);
                        if (!(as_f32((uint32_t)v169) >= as_f32((uint32_t)v37))) {
                            shadow_3 = as_u32(v171);
                            shadow_2 = local_128;
                            shadow_1 = as_u32(v170);
                            v37 = v169;
                        }
                    }
                } else {
                    v172 = v5->f0x4_32;
                    v173 = v5->f0x8_32;
                    local_138 = as_u32(v10);
                    local_134 = as_u32(v11);
                    local_130 = as_u32(v12);
                    local_148 = as_u32(v15);
                    local_144 = v172;
                    local_140 = v173;
                    v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                    v174 = a4->f0x0_f32;
                    v175 = a4->f0x4_f32;
                    v176 = a4->f0x8_f32;
                    shadow_3 = 0;
                    v177 = v175 + a3->f0x4_f32;
                    v178 = v176 + a3->f0x8_f32;
                    local_138 = as_u32(v174 + a3->f0x0_f32);
                    v179 = v5->f0x0_f32;
                    local_134 = as_u32(v177);
                    v180 = v5->f0x4_f32;
                    local_130 = as_u32(v178);
                    v181 = v5->f0x8_f32 - v176;
                    local_148 = as_u32(v179 - v174);
                    local_144 = as_u32(v180 - v175);
                    local_140 = as_u32(v181);
                    v182 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &a5);
                    v183 = as_f32((uint32_t)a5);
                    v184 = 1.0f - v183;
                    shadow_0 = as_u32(v184);
                    if (!(as_f32((uint32_t)v182) >= as_f32((uint32_t)v37))) {
                        shadow_3 = as_u32(v184);
                        shadow_2 = local_128;
                        shadow_1 = as_u32(v183);
                        v37 = v182;
                    }
                }
            } else {
                if (v68 >= 0.0f) {
                    if (v70 >= 0.0f) {
                        v37 = sub_1419ad760(a1, a3, a4, v5, &shadow_3, &shadow_1);
                        v56 = 0.0f;
                        goto L_b64;
                    }
                    v185 = a4->f0x0_32;
                    v186 = a4->f0x4_32;
                    v187 = a4->f0x8_32;
                    local_138 = as_u32(v10);
                    local_134 = as_u32(v11);
                    local_130 = as_u32(v12);
                    local_148 = v185;
                    local_144 = v186;
                    local_140 = v187;
                    v188 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_3);
                } else {
                    v189 = v5->f0x4_32;
                    v190 = v5->f0x8_32;
                    local_138 = as_u32(v10);
                    local_134 = as_u32(v11);
                    local_130 = as_u32(v12);
                    local_148 = as_u32(v15);
                    local_144 = v189;
                    local_140 = v190;
                    v37 = sub_1419b1b50(a1, a2, &local_138, &local_148, &shadow_2, &shadow_1);
                    shadow_3 = 0;
                    if (v70 >= 0.0f) goto L_b9;
                    v191 = a3->f0x4_32;
                    local_138 = a3->f0x0_32;
                    v192 = a3->f0x8_32;
                    local_134 = v191;
                    v193 = a4->f0x0_32;
                    local_130 = v192;
                    v194 = a4->f0x4_32;
                    local_148 = v193;
                    v195 = a4->f0x8_32;
                    local_144 = v194;
                    local_140 = v195;
                    v188 = sub_1419b1b50(a1, a2, &local_138, &local_148, &local_128, &shadow_0);
                    *(uint32_u *)&a5 = 0;
                    if (as_f32((uint32_t)v188) >= as_f32((uint32_t)v37)) goto L_b8;
                    v196 = shadow_0;
                    shadow_2 = local_128;
                    shadow_3 = v196;
                }
                shadow_1 = 0;
                v37 = v188;
            }
        L_b8:
        L_b9:
            v55 = sub_1419ad760(a1, a3, a4, v5, &shadow_0, &a5);
            if (!(as_f32((uint32_t)v55) >= as_f32((uint32_t)v37))) {
                v56 = 0.0f;
                v68 = as_f32(shadow_0);
                v70 = as_f32((uint32_t)a5);
                goto L_b66;
            }
        }
    }
    v56 = as_f32(shadow_2);
L_b64:
    v68 = as_f32(shadow_3);
L_b65:
    v70 = as_f32(shadow_1);
    v55 = v37;
    goto L_b66;
L_b55:
    v68 = as_f32(shadow_0);
    v70 = as_f32((uint32_t)a5);
L_b66:
    v197 = (void *)a6;
    if (v197 != NULL) {
        *(float_u *)v197 = v56;
    }
    v198 = (void *)a7;
    if (v198 != NULL) {
        *(float_u *)v198 = v68;
    }
    v199 = (void *)a8;
    if (v199 != NULL) {
        *(float_u *)v199 = v70;
    }
    return v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}
