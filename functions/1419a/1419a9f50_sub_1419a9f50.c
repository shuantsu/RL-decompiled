/* sub_1419a9f50 @ 0x1419a9f50
 * 2911 bytes, 68 blocks, 626 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419aa925 sub_1419aaac0
 * structure: 31 ifs, 0 switches, 1 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419a9f50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a9f50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9f50_2) == 48, "");

// 0x1419a9f50 sub_1419a9f50 (2911 bytes)
// likely: that there is no result (heuristic)
void sub_1419a9f50(void *a1, uint32_t a2, struct s_1419a9f50_2 *a3, float a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2, v65, v95, v121, v133, v146;
    float v3, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v51, v52, v53, v54, v58, v59, v60, v61, v62, v64, v66, v67, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v88, v89, v90, v91, v92, v94, v96, v97, v101, v102, v103, v104,
        v105, v106, v107, v109, v115, v116, v122, v126, v127, v128, v129, v130, v131, v136, v138, v139,
        v140, v141, v142, v143, v144;
    void *v5, *v7, *v8, *v10, *v20, *v23, *v48, *v49, *v50, *v55, *v56, *v57, *v63, *v68, *v69, *v70,
        *v85, *v86, *v87, *v93, *v98, *v99, *v100, *v108, *v110, *v111, *v112, *v113, *v114, *v117, *v118,
        *v119, *v120, *v123, *v124, *v125, *v132, *v134, *v135, *v137, *v145;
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
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == 0) {
        return;
    }
    local_e0 = a5;
    local_d8 = as_u32(a4);
    v1 = 0;
    v2 = 0;
    do {
        v3 = a3->f0x2c_f32;
        v4 = a3->f0x28_f32;
        v5 = a1 + (v1 << 7);
        local_d0 = as_u32(v4);
        local_cc = as_u32(v3);
        v6 = *(float_u *)v5;
        v7 = v5 + 16;
        v8 = v5 + 8;
        v9 = *(float_u *)v8;
        v10 = v5 + 4;
        v11 = *(float_u *)v10;
        v12 = v9 * v9;
        v13 = v11 * v11;
        v14 = v3 * 2.0f * v6;
        v15 = v13 + v12 - v4 * v4;
        v16 = v6 * v6 + v15 + v3 * v3;
        v17 = v16 - v14;
        v18 = v14 + v16;
        local_e8 = as_u32(v17);
        if ((v6 > v3 || !(v6 >= as_f32(as_u32(v3) ^ 0x80000000)) || v15 >= 0.0f) && v17 >= 0.0f && v18 >= 0.0f) {
            v19 = *(float_u *)v7;
            v20 = v5 + 20;
            v21 = *(float_u *)v20;
            v22 = v21 - v11;
            local_104 = as_u32(v19 - v6);
            v23 = v5 + 24;
            v24 = *(float_u *)v23;
            local_108 = as_u32(v24);
            shadow_2 = as_u32(v22);
            shadow_1 = as_u32(v24 - v9);
            v25 = v11 * v22 + v9 * as_f32(shadow_1);
            v26 = as_f32(local_104);
            v27 = v26 * v3;
            v28 = v6 * v26 + v25;
            local_f4 = as_u32(v25);
            local_100 = as_u32(v28 - v27);
            v29 = as_f32(shadow_2);
            local_fc = as_u32(v27 + v28);
            v30 = as_f32(shadow_1);
            v31 = v30 * v30 + v29 * v29;
            v32 = as_f32(local_104);
            v33 = as_f32(local_100);
            v34 = v32 * v32 + v31;
            local_e4 = as_u32(v31);
            local_f0 = as_u32(v33 * v33);
            v35 = as_f32(local_f4);
            v36 = as_f32(local_f0);
            local_f8 = as_u32(v35 * v35);
            v37 = as_f32(local_fc);
            local_ec = as_u32(v37 * v37);
            v38 = v36 - v34 * as_f32(local_e8);
            v39 = as_f32(local_f8) - v31 * v15;
            local_f0 = as_u32(v38);
            local_f8 = as_u32(v39);
            v40 = as_f32(local_f8);
            v41 = as_f32(local_ec) - v34 * v18;
            local_ec = as_u32(v41);
            if (v40 > 0.0f) {
                if (v15 >= 0.0f) {
                    if (!(v40 > 0.0f)) goto L_b8;
                    v42 = as_f32(local_e4);
                    if (!f32_lessgreater(v42, 0.0f)) goto L_b8;
                    v43 = as_f32(as_u32((f32_sqrt(v40) + as_f32(local_f4)) / v42) ^ 0x80000000);
                    if (v43 >= 0.0f) {
                        if (!(v43 > 1.0f)) {
                            v44 = as_f32(local_104);
                            v45 = v6 + v43 * v44;
                            v46 = v11 + v43 * as_f32(shadow_2);
                            v47 = v9 + v43 * as_f32(shadow_1);
                            v48 = v5 + 48;
                            *(float_u *)v48 = v45;
                            v49 = v5 + 52;
                            *(float_u *)v49 = v46;
                            v50 = v5 + 56;
                            *(float_u *)v50 = v47;
                            if (v45 > v3) {
                                v51 = as_f32(local_f0);
                                if (v51 > 0.0f && f32_lessgreater(v34, 0.0f)) {
                                    v52 = as_f32(as_u32((f32_sqrt(v51) + as_f32(local_100)) / v34) ^ 0x80000000);
                                    if (v52 >= 0.0f && !(v52 > 1.0f)) {
                                        v53 = v52 * as_f32(shadow_1) + *(float_u *)v8;
                                        v54 = v52 * v44 + *(float_u *)v5;
                                        *(float_u *)v49 = v52 * as_f32(shadow_2) + *(float_u *)v10;
                                        *(float_u *)v50 = v53;
                                        *(float_u *)v48 = v54;
                                        v55 = v5 + 32;
                                        *(uint32_u *)v55 = *(uint32_u *)v48;
                                        v56 = v5 + 36;
                                        *(uint32_u *)v56 = *(uint32_u *)v49;
                                        v57 = v5 + 40;
                                        *(uint32_u *)v57 = *(uint32_u *)v50;
                                        v58 = 1.0f / v4;
                                        *(float_u *)v55 = *(float_u *)v55 - v3;
                                        v59 = v58 * *(float_u *)v56;
                                        v60 = v58 * *(float_u *)v57;
                                        *(float_u *)v55 = v58 * *(float_u *)v55;
                                        *(float_u *)v56 = v59;
                                        *(float_u *)v57 = v60;
                                        v61 = a4 * *(float_u *)v56 + *(float_u *)v49;
                                        v62 = a4 * *(float_u *)v57 + *(float_u *)v50;
                                        *(float_u *)v48 = a4 * *(float_u *)v55 + *(float_u *)v48;
                                        *(float_u *)v49 = v61;
                                        *(float_u *)v50 = v62;
                                        *(float_u *)(v5 + 12) = v52;
                                        v63 = v5 + 28;
                                        *(uint32_u *)v63 = *(uint32_u *)v63 | 4;
                                        goto continue_b64;
                                    }
                                }
                                if ((*(uint8_t *)(v5 + 28) & 2) != 0) goto continue_b64;
                                v64 = *(float_u *)v7;
                                v65 = *(uint32_u *)v20;
                                v66 = *(float_u *)v23;
                                v67 = f32_min_x86(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v64), v3);
                                v68 = v5 + 32;
                                *(float_u *)v68 = v64 - v67;
                                v69 = v5 + 36;
                                *(uint32_u *)v69 = v65;
                                v70 = v5 + 40;
                                *(float_u *)v70 = v66;
                                v71 = *(float_u *)v69;
                                v72 = *(float_u *)v68;
                                v73 = f32_sqrt(v72 * v72 + v71 * v71 + v66 * v66);
                                if (v73 >= v4 + as_f32(a5)) goto continue_b64;
                                if (!f32_lessgreater(v73, 0.0f)) {
                                    *(uint64_u *)v69 = 0;
                                    *(uint32_u *)v68 = 0;
                                } else {
                                    v74 = 1.0f / v73;
                                    *(float_u *)v68 = v74 * *(float_u *)v68;
                                    *(float_u *)v69 = v74 * *(float_u *)v69;
                                    *(float_u *)v70 = v74 * *(float_u *)v70;
                                }
                                v75 = v4 + a4;
                                v76 = v75 * *(float_u *)v69;
                                v77 = v75 * *(float_u *)v70;
                                *(float_u *)v48 = v67 + v75 * *(float_u *)v68;
                                *(float_u *)v49 = v76;
                                *(float_u *)v50 = v77;
                                goto L_b53;
                            }
                            v78 = as_f32(as_u32(v3) ^ 0x80000000);
                            if (v45 >= v78) {
                                v79 = 1.0f / v4;
                                v80 = v79 * *(float_u *)v49;
                                *(float_u *)(v5 + 40) = v79 * *(float_u *)v50;
                                *(float_u *)(v5 + 36) = v80;
                                *(uint32_u *)(v5 + 32) = 0;
                                goto L_b19;
                            }
                            v81 = as_f32(local_ec);
                            if (v81 > 0.0f && f32_lessgreater(v34, 0.0f)) {
                                v82 = as_f32(as_u32((f32_sqrt(v81) + as_f32(local_fc)) / v34) ^ 0x80000000);
                                if (v82 >= 0.0f && !(v82 > 1.0f)) {
                                    v83 = v82 * as_f32(shadow_1) + *(float_u *)v8;
                                    v84 = v82 * v44 + *(float_u *)v5;
                                    *(float_u *)v49 = v82 * as_f32(shadow_2) + *(float_u *)v10;
                                    *(float_u *)v50 = v83;
                                    *(float_u *)v48 = v84;
                                    v85 = v5 + 32;
                                    *(uint32_u *)v85 = *(uint32_u *)v48;
                                    v86 = v5 + 36;
                                    *(uint32_u *)v86 = *(uint32_u *)v49;
                                    v87 = v5 + 40;
                                    *(uint32_u *)v87 = *(uint32_u *)v50;
                                    v88 = 1.0f / v4;
                                    *(float_u *)v85 = *(float_u *)v85 - v78;
                                    v89 = v88 * *(float_u *)v86;
                                    v90 = v88 * *(float_u *)v87;
                                    *(float_u *)v85 = v88 * *(float_u *)v85;
                                    *(float_u *)v86 = v89;
                                    *(float_u *)v87 = v90;
                                    v91 = a4 * *(float_u *)v86 + *(float_u *)v49;
                                    v92 = a4 * *(float_u *)v87 + *(float_u *)v50;
                                    *(float_u *)v48 = a4 * *(float_u *)v85 + *(float_u *)v48;
                                    *(float_u *)v49 = v91;
                                    *(float_u *)v50 = v92;
                                    *(float_u *)(v5 + 12) = v82;
                                    v93 = v5 + 28;
                                    *(uint32_u *)v93 = *(uint32_u *)v93 | 4;
                                    goto continue_b64;
                                }
                            }
                            if ((*(uint8_t *)(v5 + 28) & 2) != 0) goto continue_b64;
                            v94 = *(float_u *)v7;
                            v95 = *(uint32_u *)v20;
                            v96 = *(float_u *)v23;
                            v97 = f32_min_x86(f32_max_x86(v78, v94), v3);
                            v98 = v5 + 32;
                            *(float_u *)v98 = v94 - v97;
                            v99 = v5 + 36;
                            *(uint32_u *)v99 = v95;
                            v100 = v5 + 40;
                            *(float_u *)v100 = v96;
                            v101 = *(float_u *)v99;
                            v102 = *(float_u *)v98;
                            v73 = f32_sqrt(v102 * v102 + v101 * v101 + v96 * v96);
                            if (v73 >= v4 + as_f32(a5)) goto continue_b64;
                            if (!f32_lessgreater(v73, 0.0f)) {
                                *(uint64_u *)v99 = 0;
                                *(uint32_u *)v98 = 0;
                            } else {
                                v103 = 1.0f / v73;
                                *(float_u *)v98 = v103 * *(float_u *)v98;
                                *(float_u *)v99 = v103 * *(float_u *)v99;
                                *(float_u *)v100 = v103 * *(float_u *)v100;
                            }
                            v75 = v4 + a4;
                            v104 = v75 * *(float_u *)v99;
                            v105 = v75 * *(float_u *)v100;
                            *(float_u *)v48 = v75 * *(float_u *)v98 + v97;
                            *(float_u *)v49 = v104;
                            *(float_u *)v50 = v105;
                            goto L_b53;
                        }
                    }
                    sub_1419aaac0(v5, v7, &local_cc, &local_d0, &local_d8, &local_e0);
                    goto continue_b64;
                }
                if (!(v6 > 0.0f)) {
                    if (!(v41 > 0.0f) || !f32_lessgreater(v34, 0.0f)) goto L_b8;
                    v43 = as_f32(as_u32((f32_sqrt(v41) + as_f32(local_fc)) / v34) ^ 0x80000000);
                    if (!(v43 >= 0.0f) || v43 > 1.0f) goto L_b8;
                    v3 = as_f32(as_u32(v3) ^ 0x80000000);
                } else {
                    if (!(v38 > 0.0f) || !f32_lessgreater(v34, 0.0f)) goto L_b8;
                    v43 = as_f32(as_u32((f32_sqrt(v38) + as_f32(local_100)) / v34) ^ 0x80000000);
                    if (!(v43 >= 0.0f) || v43 > 1.0f) goto L_b8;
                }
                v106 = v43 * as_f32(shadow_1) + v9;
                v107 = v43 * as_f32(shadow_2) + v11;
                v108 = v5 + 48;
                *(float_u *)v108 = v43 * as_f32(local_104) + v6;
                v109 = 1.0f / v4;
                v110 = v5 + 52;
                *(float_u *)v110 = v107;
                v111 = v5 + 56;
                *(float_u *)v111 = v106;
                v112 = v5 + 32;
                *(uint32_u *)v112 = *(uint32_u *)v108;
                v113 = v5 + 36;
                *(uint32_u *)v113 = *(uint32_u *)v110;
                v114 = v5 + 40;
                *(uint32_u *)v114 = *(uint32_u *)v111;
                *(float_u *)v112 = *(float_u *)v112 - v3;
                *(float_u *)v112 = v109 * *(float_u *)v112;
                *(float_u *)v113 = v109 * *(float_u *)v113;
                *(float_u *)v114 = v109 * *(float_u *)v114;
            L_b19:
                v115 = a4 * *(float_u *)(v5 + 36);
                v116 = a4 * *(float_u *)(v5 + 40);
                v117 = v5 + 48;
                *(float_u *)v117 = a4 * *(float_u *)(v5 + 32) + *(float_u *)v117;
                v118 = v5 + 52;
                *(float_u *)v118 = v115 + *(float_u *)v118;
                v119 = v5 + 56;
                *(float_u *)v119 = v116 + *(float_u *)v119;
                *(float_u *)(v5 + 12) = v43;
                v120 = v5 + 28;
                *(uint32_u *)v120 = *(uint32_u *)v120 | 4;
                goto continue_b64;
            }
        L_b8:
            if ((*(uint8_t *)(v5 + 28) & 2) != 0) goto continue_b64;
            v121 = local_108;
            v122 = f32_min_x86(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v19), v3);
            v123 = v5 + 32;
            *(float_u *)v123 = v19 - v122;
            v124 = v5 + 36;
            *(float_u *)v124 = v21;
            v125 = v5 + 40;
            *(uint32_u *)v125 = v121;
            v126 = *(float_u *)v124;
            v127 = *(float_u *)v123;
            v128 = *(float_u *)v125;
            v73 = f32_sqrt(v127 * v127 + v126 * v126 + v128 * v128);
            if (v73 >= v4 + as_f32(a5)) goto continue_b64;
            if (!f32_lessgreater(v73, 0.0f)) {
                *(uint64_u *)v124 = 0;
                *(uint32_u *)v123 = 0;
            } else {
                v129 = 1.0f / v73;
                *(float_u *)v123 = v129 * *(float_u *)v123;
                *(float_u *)v124 = v129 * *(float_u *)v124;
                *(float_u *)v125 = v129 * *(float_u *)v125;
            }
            v75 = v4 + a4;
            v130 = v75 * *(float_u *)v124;
            v131 = v75 * *(float_u *)v125;
            *(float_u *)(v5 + 48) = v122 + v75 * *(float_u *)v123;
            *(float_u *)(v5 + 52) = v130;
            *(float_u *)(v5 + 56) = v131;
        L_b53:
            v132 = v5 + 28;
            *(uint32_u *)v132 = *(uint32_u *)v132 | 0x10;
            v133 = *(uint32_u *)v132;
            if (!(v73 >= v75)) {
                *(uint32_u *)v132 = v133 | 8;
            }
        } else {
            v134 = v5 + 36;
            *(float_u *)v134 = v11;
            v135 = v5 + 40;
            *(float_u *)v135 = v9;
            v136 = f32_min_x86(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v6), v3);
            v137 = v5 + 32;
            *(float_u *)v137 = v6 - v136;
            v138 = *(float_u *)v137;
            v139 = v13 + v138 * v138 + v12;
            if (!(v139 > 0.0f)) {
                v140 = 0.0f;
                v141 = 0.0f;
                v142 = 0.0f;
            } else {
                v143 = 1.0f / f32_sqrt(v139);
                v140 = v138 * v143;
                v141 = v11 * v143;
                v142 = v9 * v143;
            }
            *(float_u *)v137 = v140;
            v144 = v4 + a4;
            *(float_u *)v134 = v141;
            *(float_u *)v135 = v142;
            *(float_u *)(v5 + 52) = v144 * v141;
            *(float_u *)(v5 + 56) = v144 * v142;
            *(float_u *)(v5 + 48) = v144 * v140 + v136;
            *(uint32_u *)(v5 + 12) = 0;
            v145 = v5 + 28;
            *(uint32_u *)v145 = *(uint32_u *)v145 | 4;
        }
    continue_b64:
        v146 = v2 + 1;
        v1 = v1 + 1;
        v2 = v146;
    } while (v2 < a2);
    return;
}
