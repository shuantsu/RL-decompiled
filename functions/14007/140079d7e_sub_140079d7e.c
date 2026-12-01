/* sub_140079d7e @ 0x140079d7e
 * 1903 bytes, 19 blocks, 379 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140079f40
 *   warning[unlifted-instruction] at 0x140079f46
 *   warning[unlifted-instruction] at 0x140079f4c
 *   warning[unlifted-instruction] at 0x140079f52
 *   warning[unlifted-instruction] at 0x140079f7a
 *   warning[unlifted-instruction] at 0x140079f80
 *   warning[unlifted-instruction] at 0x140079f86
 *   warning[unlifted-instruction] at 0x140079f8c
 *   warning[unlifted-instruction] at 0x140079fb4
 *   warning[unlifted-instruction] at 0x140079fba
 *   warning[unlifted-instruction] at 0x140079fc0
 *   warning[unlifted-instruction] at 0x140079fc6
 *   warning[unlifted-instruction] at 0x140079fee
 *   warning[unlifted-instruction] at 0x140079ff4
 *   warning[unlifted-instruction] at 0x140079ffa
 *   warning[unlifted-instruction] at 0x14007a000
 *   warning[unlifted-instruction] at 0x14007a026
 *   warning[unlifted-instruction] at 0x14007a02c
 *   warning[unlifted-instruction] at 0x14007a032
 *   warning[unlifted-instruction] at 0x14007a038
 *   warning[unlifted-instruction] at 0x14007a060
 *   warning[unlifted-instruction] at 0x14007a066
 *   warning[unlifted-instruction] at 0x14007a06c
 *   warning[unlifted-instruction] at 0x14007a072
 *   warning[unlifted-instruction] at 0x14007a09a
 *   warning[unlifted-instruction] at 0x14007a0a0
 *   warning[unlifted-instruction] at 0x14007a0a6
 *   warning[unlifted-instruction] at 0x14007a0ac
 *   warning[unlifted-instruction] at 0x14007a0d4
 *   warning[unlifted-instruction] at 0x14007a0da
 *   warning[unlifted-instruction] at 0x14007a0e0
 *   warning[unlifted-instruction] at 0x14007a0e6
 * interface:
 *   signature: void sub_140079d7e(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi, r8}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {r8, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140079d7e sub_140079d7e (1903 bytes)
// likely: that there is no result (heuristic)
void sub_140079d7e(void *a1, uint64_t a2, void *a3)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154;
    uint32_t v20;
    uint64_t v128, v139;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)(a1 + 16);
    v3 = *(uint128_u *)a3;
    local_1a8 = u128(0x6170786561707865, 0x6170786561707865);
    local_198 = u128(0x3320646e3320646e, 0x3320646e3320646e);
    local_188 = u128(0x79622d3279622d32, 0x79622d3279622d32);
    local_178 = u128(0x6b2065746b206574, 0x6b2065746b206574);
    v4 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v1, v1, 1, 1, 1, 1);
    local_168 = v4;
    v6 = v_shuffle32x4(v1, v1, 2, 2, 2, 2);
    local_158 = v5;
    v7 = v_shuffle32x4(v1, v1, 3, 3, 3, 3);
    local_148 = v6;
    local_138 = v7;
    v8 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v9 = v_shuffle32x4(v2, v2, 1, 1, 1, 1);
    local_128 = v8;
    v10 = v_shuffle32x4(v2, v2, 2, 2, 2, 2);
    local_118 = v9;
    v11 = v_shuffle32x4(v2, v2, 3, 3, 3, 3);
    local_108 = v10;
    local_f8 = v11;
    v12 = v_shuffle32x4(v3, v3, 1, 1, 1, 1);
    v13 = v_shuffle32x4(v3, v3, 2, 2, 2, 2);
    local_d8 = v12;
    v14 = v_shuffle32x4(v3, v3, 3, 3, 3, 3);
    local_c8 = v13;
    local_b8 = v14;
    v15 = v_add32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), u128(0x300000002, 0x100000000));
    v16 = u128(0x6170786561707865, 0x6170786561707865);
    v17 = u128(0x3320646e3320646e, 0x3320646e3320646e);
    v18 = u128(0x79622d3279622d32, 0x79622d3279622d32);
    v19 = u128(0x6b2065746b206574, 0x6b2065746b206574);
    for (;;) {
        local_e8 = v15;
        v20 = 10;
        do {
            v21 = v_add32x4(v16, v4);
            v22 = v_add32x4(v17, v5);
            v23 = v_add32x4(v18, v6);
            v24 = v_add32x4(v19, v7);
            __unknown("unlifted vprotd", /*xmm4*/ v21 ^ v15, /*out xmm4*/ &v25);
            __unknown("unlifted vprotd", /*xmm5*/ v22 ^ v12, /*out xmm5*/ &v26);
            __unknown("unlifted vprotd", /*xmm6*/ v23 ^ v13, /*out xmm6*/ &v27);
            __unknown("unlifted vprotd", /*xmm7*/ v24 ^ v14, /*out xmm7*/ &v28);
            v29 = v_add32x4(v8, v25);
            v30 = v_add32x4(v9, v26);
            v31 = v_add32x4(v10, v27);
            v32 = v_add32x4(v11, v28);
            __unknown("unlifted vprotd", /*xmm0*/ v29 ^ v4, /*out xmm0*/ &v33);
            __unknown("unlifted vprotd", /*xmm1*/ v30 ^ v5, /*out xmm1*/ &v34);
            __unknown("unlifted vprotd", /*xmm2*/ v6 ^ v31, /*out xmm2*/ &v35);
            __unknown("unlifted vprotd", /*xmm3*/ v7 ^ v32, /*out xmm3*/ &v36);
            v37 = v_add32x4(v33, v21);
            v38 = v_add32x4(v34, v22);
            v39 = v_add32x4(v23, v35);
            v40 = v_add32x4(v24, v36);
            __unknown("unlifted vprotd", /*xmm4*/ v37 ^ v25, /*out xmm4*/ &v41);
            __unknown("unlifted vprotd", /*xmm5*/ v38 ^ v26, /*out xmm5*/ &v42);
            __unknown("unlifted vprotd", /*xmm6*/ v39 ^ v27, /*out xmm6*/ &v43);
            __unknown("unlifted vprotd", /*xmm7*/ v40 ^ v28, /*out xmm7*/ &v44);
            v45 = v_add32x4(v29, v41);
            v46 = v_add32x4(v30, v42);
            v47 = v_add32x4(v31, v43);
            v48 = v_add32x4(v32, v44);
            __unknown("unlifted vprotd", /*xmm0*/ v45 ^ v33, /*out xmm0*/ &v49);
            __unknown("unlifted vprotd", /*xmm1*/ v46 ^ v34, /*out xmm1*/ &v50);
            __unknown("unlifted vprotd", /*xmm2*/ v35 ^ v47, /*out xmm2*/ &v51);
            __unknown("unlifted vprotd", /*xmm3*/ v36 ^ v48, /*out xmm3*/ &v52);
            v53 = v_add32x4(v37, v50);
            v54 = v_add32x4(v38, v51);
            v55 = v_add32x4(v39, v52);
            v56 = v_add32x4(v40, v49);
            __unknown("unlifted vprotd", /*xmm7*/ v53 ^ v44, /*out xmm7*/ &v57);
            __unknown("unlifted vprotd", /*xmm4*/ v54 ^ v41, /*out xmm4*/ &v58);
            __unknown("unlifted vprotd", /*xmm5*/ v55 ^ v42, /*out xmm5*/ &v59);
            __unknown("unlifted vprotd", /*xmm6*/ v56 ^ v43, /*out xmm6*/ &v60);
            v61 = v_add32x4(v47, v57);
            v62 = v_add32x4(v48, v58);
            v63 = v_add32x4(v45, v59);
            v64 = v_add32x4(v46, v60);
            __unknown("unlifted vprotd", /*xmm1*/ v61 ^ v50, /*out xmm1*/ &v65);
            __unknown("unlifted vprotd", /*xmm2*/ v62 ^ v51, /*out xmm2*/ &v66);
            __unknown("unlifted vprotd", /*xmm3*/ v52 ^ v63, /*out xmm3*/ &v67);
            __unknown("unlifted vprotd", /*xmm0*/ v49 ^ v64, /*out xmm0*/ &v68);
            v16 = v_add32x4(v65, v53);
            v17 = v_add32x4(v66, v54);
            v18 = v_add32x4(v55, v67);
            v19 = v_add32x4(v56, v68);
            __unknown("unlifted vprotd", /*xmm7*/ v16 ^ v57, /*out xmm7*/ &v14);
            __unknown("unlifted vprotd", /*xmm4*/ v17 ^ v58, /*out xmm4*/ &v15);
            __unknown("unlifted vprotd", /*xmm5*/ v18 ^ v59, /*out xmm5*/ &v12);
            __unknown("unlifted vprotd", /*xmm6*/ v19 ^ v60, /*out xmm6*/ &v13);
            v10 = v_add32x4(v61, v14);
            v11 = v_add32x4(v62, v15);
            v8 = v_add32x4(v63, v12);
            v9 = v_add32x4(v64, v13);
            __unknown("unlifted vprotd", /*xmm1*/ v10 ^ v65, /*out xmm1*/ &v5);
            __unknown("unlifted vprotd", /*xmm2*/ v11 ^ v66, /*out xmm2*/ &v6);
            __unknown("unlifted vprotd", /*xmm3*/ v67 ^ v8, /*out xmm3*/ &v7);
            __unknown("unlifted vprotd", /*xmm0*/ v68 ^ v9, /*out xmm0*/ &v4);
            v20 = v20 - 1;
        } while (v20 != 0);
        v69 = v_add32x4(v16, local_1a8);
        v70 = v_add32x4(v17, local_198);
        v71 = v_add32x4(v18, local_188);
        v72 = v_add32x4(v19, local_178);
        local_1c8 = v10;
        local_1b8 = v11;
        v73 = v_shuffle32x4(v69, v70, 0, 4, 1, 5);
        v74 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
        v75 = v_shuffle32x4(v69, v70, 2, 6, 3, 7);
        v76 = v_shuffle32x4(v71, v72, 2, 6, 3, 7);
        v77 = v_shuffle64x2(v75, v76, 0, 2);
        v78 = v_shuffle64x2(v75, v76, 1, 3);
        v79 = v_add32x4(v4, local_168);
        v80 = v_add32x4(v5, local_158);
        v81 = v_add32x4(v6, local_148);
        v82 = v_add32x4(v7, local_138);
        local_1e8 = v_shuffle64x2(v73, v74, 0, 2);
        local_1d8 = v_shuffle64x2(v73, v74, 1, 3);
        v83 = v_shuffle32x4(v79, v80, 0, 4, 1, 5);
        v84 = v_shuffle32x4(v81, v82, 0, 4, 1, 5);
        v85 = v_shuffle32x4(v79, v80, 2, 6, 3, 7);
        v86 = v_shuffle32x4(v81, v82, 2, 6, 3, 7);
        v87 = v_shuffle64x2(v83, v84, 0, 2);
        v88 = v_shuffle64x2(v83, v84, 1, 3);
        v89 = v_shuffle64x2(v85, v86, 0, 2);
        v90 = v_shuffle64x2(v85, v86, 1, 3);
        v91 = v_add32x4(v8, local_128);
        v92 = v_add32x4(v9, local_118);
        v93 = v_add32x4(local_1c8, local_108);
        v94 = v_add32x4(local_1b8, local_f8);
        v95 = v_shuffle32x4(v91, v92, 0, 4, 1, 5);
        v96 = v_shuffle32x4(v93, v94, 0, 4, 1, 5);
        v97 = v_shuffle32x4(v91, v92, 2, 6, 3, 7);
        v98 = v_shuffle32x4(v93, v94, 2, 6, 3, 7);
        v99 = v_shuffle64x2(v95, v96, 0, 2);
        v100 = v_shuffle64x2(v95, v96, 1, 3);
        v101 = v_shuffle64x2(v97, v98, 0, 2);
        v102 = v_shuffle64x2(v97, v98, 1, 3);
        v103 = v_add32x4(v15, local_e8);
        v104 = v_add32x4(v12, local_d8);
        v105 = v_add32x4(v13, local_c8);
        v106 = v_add32x4(v14, local_b8);
        v107 = v_shuffle32x4(v103, v104, 0, 4, 1, 5);
        v108 = v_shuffle32x4(v105, v106, 0, 4, 1, 5);
        v109 = v_shuffle32x4(v103, v104, 2, 6, 3, 7);
        v110 = v_shuffle32x4(v105, v106, 2, 6, 3, 7);
        v111 = v_shuffle64x2(v107, v108, 0, 2);
        v112 = v_shuffle64x2(v107, v108, 1, 3);
        v113 = v_shuffle64x2(v109, v110, 0, 2);
        v114 = v_shuffle64x2(v109, v110, 1, 3);
        v115 = local_1e8;
        v116 = local_1d8;
        if (a2 < 256) {
            if (a2 > 191) {
                v117 = v87 ^ *(uint128_u *)(rsi + 16);
                v118 = v99 ^ *(uint128_u *)(rsi + 32);
                v119 = v111 ^ *(uint128_u *)(rsi + 48);
                v120 = v116 ^ *(uint128_u *)(rsi + 64);
                v121 = v88 ^ *(uint128_u *)(rsi + 80);
                v122 = v100 ^ *(uint128_u *)(rsi + 96);
                v123 = v112 ^ *(uint128_u *)(rsi + 112);
                v124 = v77 ^ *(uint128_u *)(rsi + 128);
                v125 = v89 ^ *(uint128_u *)(rsi + 144);
                v126 = v101 ^ *(uint128_u *)(rsi + 160);
                v127 = v113 ^ *(uint128_u *)(rsi + 176);
                *(uint128_u *)rdi = v115 ^ *(uint128_u *)rsi;
                *(uint128_u *)(rdi + 16) = v117;
                *(uint128_u *)(rdi + 32) = v118;
                *(uint128_u *)(rdi + 48) = v119;
                *(uint128_u *)(rdi + 64) = v120;
                *(uint128_u *)(rdi + 80) = v121;
                *(uint128_u *)(rdi + 96) = v122;
                *(uint128_u *)(rdi + 112) = v123;
                *(uint128_u *)(rdi + 128) = v124;
                *(uint128_u *)(rdi + 144) = v125;
                *(uint128_u *)(rdi + 160) = v126;
                *(uint128_u *)(rdi + 176) = v127;
                if (a2 == 192) {
                    return;
                }
                local_1e8 = v78;
                local_1d8 = v90;
                local_1c8 = v102;
                local_1b8 = v114;
                rsi = rsi + 192;
                v128 = 0;
                rdi = rdi + 192;
                a2 = a2 - 192;
            } else if (a2 > 127) {
                v129 = v87 ^ *(uint128_u *)(rsi + 16);
                v130 = v99 ^ *(uint128_u *)(rsi + 32);
                v131 = v111 ^ *(uint128_u *)(rsi + 48);
                v132 = v116 ^ *(uint128_u *)(rsi + 64);
                v133 = v88 ^ *(uint128_u *)(rsi + 80);
                v134 = v100 ^ *(uint128_u *)(rsi + 96);
                v135 = v112 ^ *(uint128_u *)(rsi + 112);
                *(uint128_u *)rdi = v115 ^ *(uint128_u *)rsi;
                *(uint128_u *)(rdi + 16) = v129;
                *(uint128_u *)(rdi + 32) = v130;
                *(uint128_u *)(rdi + 48) = v131;
                *(uint128_u *)(rdi + 64) = v132;
                *(uint128_u *)(rdi + 80) = v133;
                *(uint128_u *)(rdi + 96) = v134;
                *(uint128_u *)(rdi + 112) = v135;
                if (a2 == 128) {
                    return;
                }
                local_1e8 = v77;
                local_1d8 = v89;
                local_1c8 = v101;
                local_1b8 = v113;
                rsi = rsi + 128;
                v128 = 0;
                rdi = rdi + 128;
                a2 = a2 - 128;
            } else if (a2 > 63) {
                v136 = v87 ^ *(uint128_u *)(rsi + 16);
                v137 = v99 ^ *(uint128_u *)(rsi + 32);
                v138 = v111 ^ *(uint128_u *)(rsi + 48);
                *(uint128_u *)rdi = v115 ^ *(uint128_u *)rsi;
                *(uint128_u *)(rdi + 16) = v136;
                *(uint128_u *)(rdi + 32) = v137;
                *(uint128_u *)(rdi + 48) = v138;
                if (a2 == 64) {
                    return;
                }
                local_1e8 = v116;
                local_1d8 = v88;
                local_1c8 = v100;
                local_1b8 = v112;
                rsi = rsi + 64;
                v128 = 0;
                rdi = rdi + 64;
                a2 = a2 - 64;
            } else {
                local_1e8 = v115;
                local_1d8 = v87;
                local_1c8 = v99;
                local_1b8 = v111;
                v128 = 0;
            }
            for (;;) {
                v139 = v128 + 1;
                *(uint8_t *)(rdi + v139 - 1) = *(uint8_t *)(rsi + v128) ^ (uint32_t)*(uint8_t *)((void *)&local_1e8 + v128);
                if (a2 == 1) {
                    return;
                }
                v128 = v139;
                a2 = a2 - 1;
            }
        }
        v140 = v87 ^ *(uint128_u *)(rsi + 16);
        v141 = v99 ^ *(uint128_u *)(rsi + 32);
        v142 = v111 ^ *(uint128_u *)(rsi + 48);
        v143 = v116 ^ *(uint128_u *)(rsi + 64);
        v144 = v88 ^ *(uint128_u *)(rsi + 80);
        v145 = v100 ^ *(uint128_u *)(rsi + 96);
        v146 = v112 ^ *(uint128_u *)(rsi + 112);
        v147 = v77 ^ *(uint128_u *)(rsi + 128);
        v148 = v89 ^ *(uint128_u *)(rsi + 144);
        v149 = v101 ^ *(uint128_u *)(rsi + 160);
        v150 = v113 ^ *(uint128_u *)(rsi + 176);
        v151 = v78 ^ *(uint128_u *)(rsi + 192);
        v152 = v90 ^ *(uint128_u *)(rsi + 208);
        v153 = v102 ^ *(uint128_u *)(rsi + 224);
        v154 = v114 ^ *(uint128_u *)(rsi + 240);
        *(uint128_u *)rdi = v115 ^ *(uint128_u *)rsi;
        *(uint128_u *)(rdi + 16) = v140;
        *(uint128_u *)(rdi + 32) = v141;
        *(uint128_u *)(rdi + 48) = v142;
        *(uint128_u *)(rdi + 64) = v143;
        *(uint128_u *)(rdi + 80) = v144;
        *(uint128_u *)(rdi + 96) = v145;
        *(uint128_u *)(rdi + 112) = v146;
        *(uint128_u *)(rdi + 128) = v147;
        *(uint128_u *)(rdi + 144) = v148;
        *(uint128_u *)(rdi + 160) = v149;
        *(uint128_u *)(rdi + 176) = v150;
        *(uint128_u *)(rdi + 192) = v151;
        *(uint128_u *)(rdi + 208) = v152;
        *(uint128_u *)(rdi + 224) = v153;
        *(uint128_u *)(rdi + 240) = v154;
        if (a2 != 256) goto continue_140079ea0;
        return;
    continue_140079ea0:
        v15 = v_add32x4(local_e8, u128(0x400000004, 0x400000004));
        v16 = local_1a8;
        v4 = local_168;
        v17 = local_198;
        v5 = local_158;
        v18 = local_188;
        v6 = local_148;
        v19 = local_178;
        v7 = local_138;
        v12 = local_d8;
        v13 = local_c8;
        v14 = local_b8;
        v8 = local_128;
        v9 = local_118;
        v10 = local_108;
        v11 = local_f8;
        a2 = a2 - 256;
        rsi = rsi + 256;
        rdi = rdi + 256;
    }
}
