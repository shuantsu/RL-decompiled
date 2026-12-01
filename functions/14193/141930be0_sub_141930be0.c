/* sub_141930be0 @ 0x141930be0
 * 5795 bytes, 73 blocks, 1087 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419310d0 sub_141900060
 *   0x141931153 sub_141900060
 *   0x1419311b4 sub_14178a270
 *   0x141931240 sub_141900060
 *   0x141931263 sub_14178a270
 *   0x1419312d0 sub_141900060
 *   0x14193134a sub_141900060
 *   0x1419313f8 sub_141900060
 *   0x141931471 sub_141900060
 *   0x141931521 sub_141900060
 *   0x1419315b2 sub_141900060
 *   0x141931635 sub_141900060
 *   0x1419316d1 sub_141900060
 *   0x141931827 sub_141900060
 *   0x1419318a1 sub_141900060
 *   0x14193193a sub_141900060
 *   0x1419319b3 sub_141900060
 *   0x141931a4e sub_141900060
 *   0x141931ae7 sub_141900060
 *   0x141931b6a sub_141900060
 *   0x141931c10 sub_141900060
 *   0x141931c74 sub_14178a270
 *   0x141931cdd sub_141900060
 *   0x141931d57 sub_141900060
 *   0x141931e06 sub_141900060
 *   0x141931e7f sub_141900060
 *   0x141931f30 sub_141900060
 *   0x141931fa2 sub_14178a270
 *   0x14193201b sub_141900060
 *   0x141932085 sub_141900060
 *   0x141932127 sub_141900060
 *   0x141932195 sub_14178a270
 * structure: 38 ifs, 0 switches, 0 loops, 15 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141930be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765770_2 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141930be0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141930be0_0) == 24, "");

struct s_141930be0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141930be0_3) == 12, "");

struct s_141930be0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141930be0_2) == 12, "");

struct s_141930be0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141930be0_1) == 12, "");

// 0x141930be0 sub_141930be0 (5795 bytes)
// likely: the result (heuristic)
uint128_t sub_141930be0(struct s_141930be0_0 *a1, struct s_141930be0_1 *a2, struct s_141930be0_2 *a3, struct s_141930be0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v37, v38, v39, v41, v42, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v143, v144, v145, v146, v147, v148, v149, v150, v152, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v167;
    uint128_t v33, v35, v40, v43, v66, v73, v82, v94, v96, v142, v151, v165;
    uint32_t v36, v45, v95, v166;
    void *v168, *v169, *v170;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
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
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x14_f32 - a1->f0x8_f32;
    v2 = a1->f0x10_f32 - a1->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = a3->f0x0_f32 - v4;
    v6 = a2->f0x4_f32;
    v7 = a4->f0x0_f32 - v4;
    v8 = a1->f0xc_f32 - a1->f0x0_f32;
    v9 = a3->f0x4_f32 - v6;
    v10 = a4->f0x8_f32;
    v11 = a3->f0x8_f32 - v3;
    v12 = a4->f0x4_f32 - v6;
    local_120 = as_u32(v5);
    v13 = v4 - a1->f0x0_f32;
    v14 = v10 - v3;
    local_11c = as_u32(v9);
    local_d8 = as_u32(v3);
    v15 = v6 - a1->f0x4_f32;
    local_124 = as_u32(v11);
    local_e8 = as_u32(v13);
    v16 = v3 - a1->f0x8_f32;
    local_100 = as_u32(v8);
    local_108 = as_u32(v2);
    local_104 = as_u32(v1);
    local_d0 = as_u32(v15);
    shadow_1 = as_u32(v16);
    local_f4 = as_u32(v2 * v2 + v8 * v8 + v1 * v1);
    local_fc = as_u32(v9 * v2 + v5 * v8 + v1 * v11) ^ 0x80000000;
    local_f0 = as_u32(v2 * v12 + v7 * v8 + v1 * v14) ^ 0x80000000;
    local_128 = as_u32(v9 * v9 + v5 * v5 + v11 * v11);
    local_f8 = as_u32(v7 * v5 + v9 * v12 + v14 * v11);
    v17 = as_f32(local_e8) * v8;
    v18 = as_f32(shadow_1) * v1;
    local_ec = as_u32(v12 * v12 + v7 * v7 + v14 * v14);
    v19 = v9 * v15 + v5 * as_f32(local_e8);
    v20 = as_f32(shadow_1) * v11;
    v21 = v15 * v12 + v7 * as_f32(local_e8);
    local_e0 = as_u32(v15 * v2 + v17 + v18) ^ 0x80000000;
    v22 = as_f32(local_128);
    v23 = v19 + v20;
    v24 = as_f32(shadow_1) * v14;
    local_d4 = as_u32(v23);
    v25 = as_f32(local_f8);
    local_dc = as_u32(v21 + v24);
    v26 = as_f32(local_ec);
    shadow_2 = as_u32(v26 * v22 - v25 * v25);
    v27 = as_f32(local_f0);
    shadow_0 = as_u32(v25 * v27);
    v28 = as_f32(local_fc);
    v29 = as_f32(shadow_0) - v26 * v28;
    v30 = v25 * v28 - v22 * v27;
    shadow_0 = as_u32(v29);
    local_e4 = as_u32(v30);
    v31 = as_f32(local_d8);
    v32 = v29 * v28 + as_f32(shadow_2) * as_f32(local_f4) + v30 * v27;
    shadow_3 = as_u32(v32);
    if (!(as_f32(as_u32(v32) & 0x7fffffff) >= 0.01f)) {
        local_144 = as_u32(v4);
        local_140 = as_u32(v6);
        local_13c = as_u32(v31);
        local_138 = as_u32(v5 + v4);
        local_134 = as_u32(v9 + v6);
        local_130 = as_u32(v31 + v11);
        v33 = sub_141900060(a1, &local_144, &shadow_3, &local_148);
        v34 = as_f32(local_d8);
        local_144 = as_u32(v4);
        local_140 = as_u32(v6);
        local_13c = as_u32(v34);
        shadow_2 = 0;
        local_130 = as_u32(v34 + v14);
        local_138 = as_u32(v7 + v4);
        local_134 = as_u32(v6 + v12);
        v35 = sub_141900060(a1, &local_144, &local_128, &shadow_0);
        shadow_1 = 0;
        if (!(as_f32((uint32_t)v35) >= as_f32((uint32_t)v33))) {
            v36 = shadow_0;
            shadow_3 = local_128;
            shadow_2 = v36;
            local_148 = 0;
            v33 = v35;
        }
        v37 = a3->f0x0_f32;
        v38 = a3->f0x4_f32;
        v39 = a3->f0x8_f32;
        local_144 = as_u32(v37);
        local_140 = as_u32(v38);
        local_13c = as_u32(v39);
        local_138 = as_u32(v7 - v5 + v37);
        local_134 = as_u32(v12 - v9 + v38);
        local_130 = as_u32(v14 - v11 + v39);
        v40 = sub_141900060(a1, &local_144, &local_128, &shadow_0);
        v41 = as_f32(shadow_0);
        v42 = 1.0f - v41;
        shadow_1 = as_u32(v42);
        if (!(as_f32((uint32_t)v40) >= as_f32((uint32_t)v33))) {
            local_148 = as_u32(v42);
            shadow_3 = local_128;
            shadow_2 = as_u32(v41);
            v33 = v40;
        }
        v43 = sub_14178a270(a1, a2, a3, a4, &shadow_1, &shadow_0);
        local_128 = 0;
        if (as_f32((uint32_t)v43) >= as_f32((uint32_t)v33)) {
            local_118 = as_u32(v8 + a1->f0x0_f32);
            v44 = 1.0f;
        } else {
            v45 = shadow_0;
            local_148 = shadow_1;
            shadow_2 = v45;
            shadow_3 = 0;
            local_118 = as_u32(v8 + a1->f0x0_f32);
            v33 = v43;
            v44 = 1.0f;
        }
    } else {
        v46 = as_f32(local_f4);
        v47 = v27 * v28 - as_f32(local_f8) * v46;
        v48 = as_f32(local_128) * v46;
        v49 = 1.0f / as_f32(shadow_3);
        v50 = as_f32(as_u32(v23 * v49) ^ 0x80000000);
        v51 = as_f32(as_u32(as_f32(local_dc) * v49) ^ 0x80000000);
        v52 = as_f32(as_u32(as_f32(local_e0) * v49) ^ 0x80000000);
        v44 = v50 * as_f32(shadow_0) + v52 * as_f32(shadow_2) + v51 * as_f32(local_e4);
        v53 = as_f32(local_f0);
        v54 = as_f32(local_ec) * v46 - v53 * v53;
        shadow_3 = as_u32(v44);
        v55 = v50 * v47 + v52 * as_f32(local_e4);
        v56 = v54 * v50 + v52 * as_f32(shadow_0) + v51 * v47;
        v57 = as_f32(local_fc);
        local_148 = as_u32(v56);
        v58 = (v48 - v57 * v57) * v51 + v55;
        shadow_2 = as_u32(v58);
        v59 = v58 + v56;
        if (!(v44 >= 0.0f)) {
            if (v59 > 1.0f) {
                if (v56 >= 0.0f) {
                    if (v58 >= 0.0f) {
                        v60 = a3->f0x0_f32;
                        v61 = a3->f0x4_f32;
                        v62 = a3->f0x8_f32;
                        v63 = v7 - as_f32(local_120);
                        v64 = v12 - as_f32(local_11c);
                        v65 = v14 - as_f32(local_124);
                        local_144 = as_u32(v60);
                        local_140 = as_u32(v61);
                        local_13c = as_u32(v62);
                        local_138 = as_u32(v63 + v60);
                        local_134 = as_u32(v64 + v61);
                        local_130 = as_u32(v65 + v62);
                        v66 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
                        local_148 = as_u32(1.0f - as_f32(shadow_2));
                    } else {
                        v67 = as_f32(local_120);
                        v68 = as_f32(local_11c);
                        local_144 = as_u32(v4);
                        local_140 = as_u32(v6);
                        local_13c = as_u32(v31);
                        local_130 = as_u32(v31 + as_f32(local_124));
                        local_138 = as_u32(v67 + v4);
                        local_134 = as_u32(v68 + v6);
                        v66 = sub_141900060(a1, &local_144, &shadow_3, &local_148);
                        v69 = a3->f0x4_f32;
                        v70 = a3->f0x8_f32;
                        v71 = v14 - as_f32(local_124);
                        local_140 = as_u32(v69);
                        v72 = a3->f0x0_f32;
                        local_144 = as_u32(v72);
                        local_13c = as_u32(v70);
                        shadow_2 = 0;
                        local_138 = as_u32(v7 - v67 + v72);
                        local_134 = as_u32(v12 - v68 + v69);
                        local_130 = as_u32(v71 + v70);
                        v73 = sub_141900060(a1, &local_144, &local_128, &shadow_0);
                        v74 = as_f32(shadow_0);
                        v75 = 1.0f - v74;
                        shadow_1 = as_u32(v75);
                        if (!(as_f32((uint32_t)v73) >= as_f32((uint32_t)v66))) {
                            local_148 = as_u32(v75);
                            shadow_3 = local_128;
                            shadow_2 = as_u32(v74);
                            v66 = v73;
                        }
                    }
                } else {
                    local_144 = as_u32(v4);
                    local_140 = as_u32(v6);
                    local_13c = as_u32(v31);
                    local_138 = as_u32(v7 + v4);
                    local_134 = as_u32(v6 + v12);
                    local_130 = as_u32(v31 + v14);
                    v66 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
                    v76 = a3->f0x4_f32;
                    v77 = a3->f0x8_f32;
                    v78 = v7 - as_f32(local_120);
                    v79 = v12 - as_f32(local_11c);
                    v80 = v14 - as_f32(local_124);
                    local_140 = as_u32(v76);
                    v81 = a3->f0x0_f32;
                    local_144 = as_u32(v81);
                    local_13c = as_u32(v77);
                    local_148 = 0;
                    local_138 = as_u32(v78 + v81);
                    local_134 = as_u32(v79 + v76);
                    local_130 = as_u32(v80 + v77);
                    v82 = sub_141900060(a1, &local_144, &local_128, &shadow_0);
                    v83 = as_f32(shadow_0);
                    v84 = 1.0f - v83;
                    shadow_1 = as_u32(v84);
                    if (!(as_f32((uint32_t)v82) >= as_f32((uint32_t)v66))) {
                        local_148 = as_u32(v84);
                        shadow_3 = local_128;
                        shadow_2 = as_u32(v83);
                        v66 = v82;
                    }
                }
            } else if (v56 >= 0.0f) {
                if (v58 >= 0.0f) {
                    v33 = sub_14178a270(a1, a2, a3, a4, &local_148, &shadow_2);
                    v44 = 0.0f;
                    goto L_b64;
                }
                v85 = as_f32(local_11c);
                v86 = as_f32(local_120) + v4;
                local_144 = as_u32(v4);
                v87 = v31 + as_f32(local_124);
                local_140 = as_u32(v6);
                local_13c = as_u32(v31);
                local_138 = as_u32(v86);
                local_130 = as_u32(v87);
                local_134 = as_u32(v85 + v6);
                v66 = sub_141900060(a1, &local_144, &shadow_3, &local_148);
                shadow_2 = 0;
            } else {
                local_144 = as_u32(v4);
                local_140 = as_u32(v6);
                local_13c = as_u32(v31);
                local_134 = as_u32(v6 + v12);
                local_130 = as_u32(v31 + v14);
                local_138 = as_u32(v7 + v4);
                v66 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
                local_148 = 0;
                if (!(v58 >= 0.0f)) {
                    v88 = a2->f0x8_f32;
                    v89 = a2->f0x0_f32;
                    v90 = a2->f0x4_f32;
                    v91 = v88 + as_f32(local_124);
                    v92 = as_f32(local_120) + v89;
                    v93 = as_f32(local_11c) + v90;
                    local_144 = as_u32(v89);
                    local_140 = as_u32(v90);
                    local_13c = as_u32(v88);
                    local_130 = as_u32(v91);
                    local_138 = as_u32(v92);
                    local_134 = as_u32(v93);
                    v94 = sub_141900060(a1, &local_144, &local_128, &shadow_1);
                    shadow_0 = 0;
                    if (!(as_f32((uint32_t)v94) >= as_f32((uint32_t)v66))) {
                        v95 = shadow_1;
                        shadow_3 = local_128;
                        local_148 = v95;
                        shadow_2 = 0;
                        v66 = v94;
                    }
                }
            }
            v96 = sub_14178a270(a1, a2, a3, a4, &shadow_1, &shadow_0);
            if (!(as_f32((uint32_t)v96) >= as_f32((uint32_t)v66))) {
                v44 = 0.0f;
                v56 = as_f32(shadow_1);
                v58 = as_f32(shadow_0);
                goto L_b66;
            }
            v44 = as_f32(shadow_3);
            v56 = as_f32(local_148);
            v58 = as_f32(shadow_2);
            v96 = v66;
            goto L_b66;
        }
        if (!(v44 > 1.0f)) {
            if (v59 > 1.0f) {
                if (!(v56 >= 0.0f)) {
                    local_144 = as_u32(v4);
                    local_140 = as_u32(v6);
                    local_13c = as_u32(v31);
                    local_138 = as_u32(v7 + v4);
                    local_134 = as_u32(v6 + v12);
                    local_130 = as_u32(v31 + v14);
                    v33 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
                    v97 = a3->f0x4_f32;
                    v98 = a3->f0x8_f32;
                    v99 = v7 - as_f32(local_120);
                    v100 = v12 - as_f32(local_11c);
                    v101 = v14 - as_f32(local_124);
                    local_140 = as_u32(v97);
                    v102 = a3->f0x0_f32;
                    local_144 = as_u32(v102);
                    local_13c = as_u32(v98);
                    local_148 = 0;
                    local_138 = as_u32(v99 + v102);
                    local_134 = as_u32(v100 + v97);
                    local_130 = as_u32(v101 + v98);
                    v96 = sub_141900060(a1, &local_144, &local_128, &shadow_0);
                    v58 = as_f32(shadow_0);
                    if (as_f32((uint32_t)v96) >= as_f32((uint32_t)v33)) {
                        v44 = as_f32(shadow_3);
                        goto L_b64;
                    }
                    v44 = as_f32(local_128);
                    v56 = 1.0f - v58;
                    goto L_b66;
                }
                if (v58 >= 0.0f) {
                    v103 = a3->f0x0_f32;
                    v104 = a3->f0x4_f32;
                    v105 = a3->f0x8_f32;
                    v106 = v7 - as_f32(local_120);
                    v107 = v12 - as_f32(local_11c);
                    v108 = v14 - as_f32(local_124);
                    local_144 = as_u32(v103);
                    local_140 = as_u32(v104);
                    local_13c = as_u32(v105);
                    local_138 = as_u32(v106 + v103);
                    local_134 = as_u32(v107 + v104);
                    local_130 = as_u32(v108 + v105);
                    v96 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
                    v58 = as_f32(shadow_2);
                    v44 = as_f32(shadow_3);
                    v56 = 1.0f - v58;
                    goto L_b66;
                }
                v109 = as_f32(local_120);
                v110 = as_f32(local_11c);
                local_144 = as_u32(v4);
                local_140 = as_u32(v6);
                local_13c = as_u32(v31);
                local_130 = as_u32(v31 + as_f32(local_124));
                local_138 = as_u32(v109 + v4);
                local_134 = as_u32(v110 + v6);
                v33 = sub_141900060(a1, &local_144, &shadow_3, &local_148);
                v111 = a3->f0x4_f32;
                v112 = a3->f0x8_f32;
                v113 = v14 - as_f32(local_124);
                local_140 = as_u32(v111);
                v114 = a3->f0x0_f32;
                local_144 = as_u32(v114);
                local_13c = as_u32(v112);
                shadow_2 = 0;
                local_138 = as_u32(v7 - v109 + v114);
                local_134 = as_u32(v12 - v110 + v111);
                local_130 = as_u32(v113 + v112);
                v96 = sub_141900060(a1, &local_144, &local_128, &shadow_0);
                v58 = as_f32(shadow_0);
                if (as_f32((uint32_t)v96) >= as_f32((uint32_t)v33)) {
                    v44 = as_f32(shadow_3);
                    goto L_b64;
                }
                v44 = as_f32(local_128);
                v56 = 1.0f - v58;
                goto L_b66;
            }
            if (v56 >= 0.0f) {
                if (v58 >= 0.0f) {
                    v115 = as_f32(local_d4);
                    v116 = as_f32(local_e0);
                    v117 = as_f32(local_dc);
                    v118 = as_f32(local_e8);
                    v119 = as_f32(local_d0);
                    v120 = as_f32(shadow_1);
                    v96 = (uint128_t)as_u32((v56 * as_f32(local_128) + v44 * as_f32(local_fc) + v58 * as_f32(local_f8) + (v115 + v115)) * v56 + (v56 * as_f32(local_fc) + v44 * as_f32(local_f4) + v58 * as_f32(local_f0) + (v116 + v116)) * v44 + (v56 * as_f32(local_f8) + v44 * as_f32(local_f0) + v58 * as_f32(local_ec) + (v117 + v117)) * v58 + (v119 * v119 + v118 * v118 + v120 * v120));
                    goto L_b66;
                }
                v121 = as_f32(local_11c);
                v122 = as_f32(local_120) + v4;
                local_144 = as_u32(v4);
                v123 = v31 + as_f32(local_124);
                local_140 = as_u32(v6);
                local_13c = as_u32(v31);
                local_138 = as_u32(v122);
                local_130 = as_u32(v123);
                local_134 = as_u32(v121 + v6);
                v96 = sub_141900060(a1, &local_144, &shadow_3, &local_148);
                v44 = as_f32(shadow_3);
                v56 = as_f32(local_148);
                v58 = 0.0f;
                goto L_b66;
            }
            local_144 = as_u32(v4);
            local_140 = as_u32(v6);
            local_13c = as_u32(v31);
            local_134 = as_u32(v6 + v12);
            local_130 = as_u32(v31 + v14);
            local_138 = as_u32(v7 + v4);
            v33 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
            if (v58 >= 0.0f) {
                v44 = as_f32(shadow_3);
                v56 = 0.0f;
                v58 = as_f32(shadow_2);
                v96 = v33;
                goto L_b66;
            }
            v124 = a2->f0x8_f32;
            v125 = a2->f0x0_f32;
            v126 = a2->f0x4_f32;
            v127 = v124 + as_f32(local_124);
            v128 = as_f32(local_120) + v125;
            v129 = as_f32(local_11c) + v126;
            local_144 = as_u32(v125);
            local_140 = as_u32(v126);
            local_13c = as_u32(v124);
            local_130 = as_u32(v127);
            local_138 = as_u32(v128);
            local_134 = as_u32(v129);
            local_148 = 0;
            v96 = sub_141900060(a1, &local_144, &local_128, &shadow_1);
            if (as_f32((uint32_t)v96) >= as_f32((uint32_t)v33)) {
                v44 = as_f32(shadow_3);
                goto L_b64;
            }
            v44 = as_f32(local_128);
            v56 = as_f32(shadow_1);
            v58 = 0.0f;
            goto L_b66;
        }
        if (v59 > 1.0f) {
            if (v56 >= 0.0f) {
                if (v58 >= 0.0f) {
                    v130 = a3->f0x0_f32;
                    v131 = a3->f0x4_f32;
                    v132 = a3->f0x8_f32;
                    v133 = v7 - as_f32(local_120);
                    v134 = v12 - as_f32(local_11c);
                    v135 = v14 - as_f32(local_124);
                    local_144 = as_u32(v130);
                    local_140 = as_u32(v131);
                    local_13c = as_u32(v132);
                    local_138 = as_u32(v133 + v130);
                    local_134 = as_u32(v134 + v131);
                    local_130 = as_u32(v135 + v132);
                    v33 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
                    local_148 = as_u32(1.0f - as_f32(shadow_2));
                } else {
                    v136 = as_f32(local_120);
                    v137 = as_f32(local_11c);
                    local_144 = as_u32(v4);
                    local_140 = as_u32(v6);
                    local_13c = as_u32(v31);
                    local_130 = as_u32(v31 + as_f32(local_124));
                    local_138 = as_u32(v136 + v4);
                    local_134 = as_u32(v137 + v6);
                    v33 = sub_141900060(a1, &local_144, &shadow_3, &local_148);
                    v138 = a3->f0x4_f32;
                    v139 = a3->f0x8_f32;
                    v140 = v14 - as_f32(local_124);
                    local_140 = as_u32(v138);
                    v141 = a3->f0x0_f32;
                    local_144 = as_u32(v141);
                    local_13c = as_u32(v139);
                    shadow_2 = 0;
                    local_138 = as_u32(v7 - v136 + v141);
                    local_134 = as_u32(v12 - v137 + v138);
                    local_130 = as_u32(v140 + v139);
                    v142 = sub_141900060(a1, &local_144, &local_128, &shadow_0);
                    v143 = as_f32(shadow_0);
                    v144 = 1.0f - v143;
                    shadow_1 = as_u32(v144);
                    if (!(as_f32((uint32_t)v142) >= as_f32((uint32_t)v33))) {
                        local_148 = as_u32(v144);
                        shadow_3 = local_128;
                        shadow_2 = as_u32(v143);
                        v33 = v142;
                    }
                }
            } else {
                local_144 = as_u32(v4);
                local_140 = as_u32(v6);
                local_13c = as_u32(v31);
                local_138 = as_u32(v7 + v4);
                local_134 = as_u32(v6 + v12);
                local_130 = as_u32(v31 + v14);
                v33 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
                v145 = a3->f0x4_f32;
                v146 = a3->f0x8_f32;
                v147 = v7 - as_f32(local_120);
                v148 = v12 - as_f32(local_11c);
                v149 = v14 - as_f32(local_124);
                local_140 = as_u32(v145);
                v150 = a3->f0x0_f32;
                local_144 = as_u32(v150);
                local_13c = as_u32(v146);
                local_148 = 0;
                local_138 = as_u32(v147 + v150);
                local_134 = as_u32(v148 + v145);
                local_130 = as_u32(v149 + v146);
                v151 = sub_141900060(a1, &local_144, &local_128, &shadow_0);
                v152 = as_f32(shadow_0);
                v153 = 1.0f - v152;
                shadow_1 = as_u32(v153);
                if (!(as_f32((uint32_t)v151) >= as_f32((uint32_t)v33))) {
                    local_148 = as_u32(v153);
                    shadow_3 = local_128;
                    shadow_2 = as_u32(v152);
                    v33 = v151;
                }
            }
        } else if (v56 >= 0.0f) {
            if (v58 >= 0.0f) {
                v154 = a1->f0x4_f32 + as_f32(local_108);
                v155 = a1->f0x8_f32 + as_f32(local_104);
                local_118 = as_u32(as_f32(local_100) + a1->f0x0_f32);
                local_114 = as_u32(v154);
                local_110 = as_u32(v155);
                v96 = sub_14178a270(&local_118, a2, a3, a4, &local_148, &shadow_2);
                v44 = 1.0f;
                v56 = as_f32(local_148);
                v58 = as_f32(shadow_2);
                goto L_b66;
            }
            v156 = as_f32(local_11c);
            v157 = as_f32(local_120) + v4;
            local_144 = as_u32(v4);
            v158 = v31 + as_f32(local_124);
            local_140 = as_u32(v6);
            local_13c = as_u32(v31);
            local_138 = as_u32(v157);
            local_130 = as_u32(v158);
            local_134 = as_u32(v156 + v6);
            v33 = sub_141900060(a1, &local_144, &shadow_3, &local_148);
            shadow_2 = 0;
        } else {
            local_144 = as_u32(v4);
            local_140 = as_u32(v6);
            local_13c = as_u32(v31);
            local_134 = as_u32(v6 + v12);
            local_130 = as_u32(v31 + v14);
            local_138 = as_u32(v7 + v4);
            v33 = sub_141900060(a1, &local_144, &shadow_3, &shadow_2);
            local_148 = 0;
            if (!(v58 >= 0.0f)) {
                v159 = a2->f0x8_f32;
                v160 = a2->f0x0_f32;
                v161 = a2->f0x4_f32;
                v162 = v159 + as_f32(local_124);
                v163 = as_f32(local_120) + v160;
                v164 = as_f32(local_11c) + v161;
                local_144 = as_u32(v160);
                local_140 = as_u32(v161);
                local_13c = as_u32(v159);
                local_130 = as_u32(v162);
                local_138 = as_u32(v163);
                local_134 = as_u32(v164);
                v165 = sub_141900060(a1, &local_144, &local_128, &shadow_1);
                shadow_0 = 0;
                if (!(as_f32((uint32_t)v165) >= as_f32((uint32_t)v33))) {
                    v166 = shadow_1;
                    shadow_3 = local_128;
                    local_148 = v166;
                    shadow_2 = 0;
                    v33 = v165;
                }
            }
        }
        local_118 = as_u32(as_f32(local_100) + a1->f0x0_f32);
        v44 = 1.0f;
    }
    v167 = as_f32(local_108) + a1->f0x4_f32;
    local_110 = as_u32(as_f32(local_104) + a1->f0x8_f32);
    local_114 = as_u32(v167);
    v96 = sub_14178a270(&local_118, a2, a3, a4, &shadow_1, &shadow_0);
    if (!(as_f32((uint32_t)v96) >= as_f32((uint32_t)v33))) {
        v56 = as_f32(shadow_1);
        v58 = as_f32(shadow_0);
        goto L_b66;
    }
    v44 = as_f32(shadow_3);
L_b64:
    v56 = as_f32(local_148);
    v58 = as_f32(shadow_2);
    v96 = v33;
L_b66:
    v168 = (void *)a5;
    if (v168 != NULL) {
        *(float_u *)v168 = v44;
    }
    v169 = (void *)a6;
    if (v169 != NULL) {
        *(float_u *)v169 = v56;
    }
    v170 = (void *)a7;
    if (v170 != NULL) {
        *(float_u *)v170 = v58;
    }
    return v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}
