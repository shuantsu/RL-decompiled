/* sub_1400792de @ 0x1400792de
 * 2657 bytes, 22 blocks, 511 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_14007a55e
 *   sub_140078d41
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: void sub_1400792de(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, r10, xmm6, xmm7}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400792de sub_1400792de (2657 bytes)
// likely: that there is no result (heuristic)
void sub_1400792de(void *a1, uint64_t a2, void *a3)
{
    uint64_t r10; // = r10 at entry
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168;
    uint32_t v20;
    uint64_t v142, v153;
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
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (((r10 >> 32) & 0x20) != 0) {
        sub_14007a55e(a1, a2, a3); return;
    }
    if (a2 <= 192 && (r10 & 0x4400000) == 0x400000) {
        sub_140078d41(a1, a2, a3, ret_addr); return;
    }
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
        local_1c8 = v10;
        local_1b8 = v11;
        local_e8 = v15;
        v20 = 10;
        do {
            v21 = v_add32x4(v16, v4);
            v22 = v_add32x4(v17, v5);
            v23 = pshufb(v15 ^ v21, u128(0xd0c0f0e09080b0a, 0x504070601000302));
            v24 = pshufb(v12 ^ v22, u128(0xd0c0f0e09080b0a, 0x504070601000302));
            v25 = v_add32x4(v8, v23);
            v26 = v_add32x4(v9, v24);
            v27 = v4 ^ v25;
            v28 = v5 ^ v26;
            v29 = v_shl32x4(v27, 12) | v_lshr32x4(v27, 20);
            v30 = v_shl32x4(v28, 12) | v_lshr32x4(v28, 20);
            v31 = v_add32x4(v21, v29);
            v32 = v_add32x4(v22, v30);
            v33 = pshufb(v23 ^ v31, u128(0xe0d0c0f0a09080b, 0x605040702010003));
            v34 = pshufb(v24 ^ v32, u128(0xe0d0c0f0a09080b, 0x605040702010003));
            v35 = v_add32x4(v25, v33);
            v36 = v_add32x4(v26, v34);
            v37 = v29 ^ v35;
            v38 = v30 ^ v36;
            v39 = v_shl32x4(v37, 7) | v_lshr32x4(v37, 25);
            v40 = v_shl32x4(v38, 7) | v_lshr32x4(v38, 25);
            local_1e8 = v35;
            local_1d8 = v36;
            v41 = v_add32x4(v18, v6);
            v42 = v_add32x4(v19, v7);
            v43 = pshufb(v13 ^ v41, u128(0xd0c0f0e09080b0a, 0x504070601000302));
            v44 = pshufb(v14 ^ v42, u128(0xd0c0f0e09080b0a, 0x504070601000302));
            v45 = v_add32x4(local_1c8, v43);
            v46 = v_add32x4(local_1b8, v44);
            v47 = v6 ^ v45;
            v48 = v7 ^ v46;
            v49 = v_shl32x4(v47, 12) | v_lshr32x4(v47, 20);
            v50 = v_shl32x4(v48, 12) | v_lshr32x4(v48, 20);
            v51 = v_add32x4(v41, v49);
            v52 = v_add32x4(v42, v50);
            v53 = pshufb(v43 ^ v51, u128(0xe0d0c0f0a09080b, 0x605040702010003));
            v54 = pshufb(v44 ^ v52, u128(0xe0d0c0f0a09080b, 0x605040702010003));
            v55 = v_add32x4(v45, v53);
            v56 = v_add32x4(v46, v54);
            v57 = v49 ^ v55;
            v58 = v50 ^ v56;
            v59 = v_shl32x4(v57, 7) | v_lshr32x4(v57, 25);
            v60 = v_shl32x4(v58, 7) | v_lshr32x4(v58, 25);
            v61 = v_add32x4(v31, v40);
            v62 = v_add32x4(v32, v59);
            v63 = pshufb(v54 ^ v61, u128(0xd0c0f0e09080b0a, 0x504070601000302));
            v64 = pshufb(v33 ^ v62, u128(0xd0c0f0e09080b0a, 0x504070601000302));
            v65 = v_add32x4(v55, v63);
            v66 = v_add32x4(v56, v64);
            v67 = v40 ^ v65;
            v68 = v59 ^ v66;
            v69 = v_shl32x4(v67, 12) | v_lshr32x4(v67, 20);
            v70 = v_shl32x4(v68, 12) | v_lshr32x4(v68, 20);
            v16 = v_add32x4(v61, v69);
            v17 = v_add32x4(v62, v70);
            v14 = pshufb(v63 ^ v16, u128(0xe0d0c0f0a09080b, 0x605040702010003));
            v15 = pshufb(v64 ^ v17, u128(0xe0d0c0f0a09080b, 0x605040702010003));
            v71 = v_add32x4(v65, v14);
            v72 = v_add32x4(v66, v15);
            v73 = v69 ^ v71;
            v74 = v70 ^ v72;
            v5 = v_shl32x4(v73, 7) | v_lshr32x4(v73, 25);
            v6 = v_shl32x4(v74, 7) | v_lshr32x4(v74, 25);
            local_1c8 = v71;
            local_1b8 = v72;
            v75 = v_add32x4(v51, v60);
            v76 = v_add32x4(v52, v39);
            v77 = pshufb(v34 ^ v75, u128(0xd0c0f0e09080b0a, 0x504070601000302));
            v78 = pshufb(v53 ^ v76, u128(0xd0c0f0e09080b0a, 0x504070601000302));
            v79 = v_add32x4(local_1e8, v77);
            v80 = v_add32x4(local_1d8, v78);
            v81 = v60 ^ v79;
            v82 = v39 ^ v80;
            v83 = v_shl32x4(v81, 12) | v_lshr32x4(v81, 20);
            v84 = v_shl32x4(v82, 12) | v_lshr32x4(v82, 20);
            v18 = v_add32x4(v75, v83);
            v19 = v_add32x4(v76, v84);
            v12 = pshufb(v77 ^ v18, u128(0xe0d0c0f0a09080b, 0x605040702010003));
            v13 = pshufb(v78 ^ v19, u128(0xe0d0c0f0a09080b, 0x605040702010003));
            v8 = v_add32x4(v79, v12);
            v9 = v_add32x4(v80, v13);
            v85 = v83 ^ v8;
            v86 = v84 ^ v9;
            v7 = v_shl32x4(v85, 7) | v_lshr32x4(v85, 25);
            v4 = v_shl32x4(v86, 7) | v_lshr32x4(v86, 25);
            v20 = v20 - 1;
        } while (v20 != 0);
        v87 = v_add32x4(v16, local_1a8);
        v88 = v_add32x4(v17, local_198);
        v89 = v_add32x4(v18, local_188);
        v90 = v_add32x4(v19, local_178);
        v91 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
        v92 = v_shuffle32x4(v89, v90, 0, 4, 1, 5);
        v93 = v_shuffle32x4(v87, v88, 2, 6, 3, 7);
        v94 = v_shuffle32x4(v89, v90, 2, 6, 3, 7);
        v95 = v_add32x4(v4, local_168);
        v96 = v_add32x4(v5, local_158);
        v97 = v_add32x4(v6, local_148);
        v98 = v_add32x4(v7, local_138);
        local_1e8 = v_shuffle64x2(v91, v92, 0, 2);
        local_1d8 = v_shuffle64x2(v91, v92, 1, 3);
        v99 = v_shuffle32x4(v95, v96, 0, 4, 1, 5);
        v100 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
        v101 = v_shuffle32x4(v95, v96, 2, 6, 3, 7);
        v102 = v_shuffle32x4(v97, v98, 2, 6, 3, 7);
        v103 = v_shuffle64x2(v99, v100, 0, 2);
        v104 = v_shuffle64x2(v101, v102, 0, 2);
        v105 = v_shuffle64x2(v99, v100, 1, 3);
        v106 = v_shuffle64x2(v101, v102, 1, 3);
        v107 = v_add32x4(v8, local_128);
        v108 = v_add32x4(v9, local_118);
        v109 = v_add32x4(local_1c8, local_108);
        v110 = v_add32x4(local_1b8, local_f8);
        local_1c8 = v_shuffle64x2(v93, v94, 0, 2);
        local_1b8 = v_shuffle64x2(v93, v94, 1, 3);
        v111 = v_shuffle32x4(v107, v108, 0, 4, 1, 5);
        v112 = v_shuffle32x4(v109, v110, 0, 4, 1, 5);
        v113 = v_shuffle32x4(v107, v108, 2, 6, 3, 7);
        v114 = v_shuffle32x4(v109, v110, 2, 6, 3, 7);
        v115 = v_shuffle64x2(v111, v112, 0, 2);
        v116 = v_shuffle64x2(v113, v114, 0, 2);
        v117 = v_shuffle64x2(v111, v112, 1, 3);
        v118 = v_shuffle64x2(v113, v114, 1, 3);
        v119 = v_add32x4(v15, local_e8);
        v120 = v_add32x4(v12, local_d8);
        v121 = v_add32x4(v13, local_c8);
        v122 = v_add32x4(v14, local_b8);
        v123 = v_shuffle32x4(v119, v120, 0, 4, 1, 5);
        v124 = v_shuffle32x4(v121, v122, 0, 4, 1, 5);
        v125 = v_shuffle32x4(v119, v120, 2, 6, 3, 7);
        v126 = v_shuffle32x4(v121, v122, 2, 6, 3, 7);
        v127 = v_shuffle64x2(v123, v124, 0, 2);
        v128 = v_shuffle64x2(v125, v126, 0, 2);
        v129 = v_shuffle64x2(v123, v124, 1, 3);
        v130 = v_shuffle64x2(v125, v126, 1, 3);
        if (a2 < 256) {
            if (a2 > 191) {
                v131 = *(uint128_u *)(rsi + 16) ^ v103;
                v132 = *(uint128_u *)(rsi + 32) ^ v115;
                v133 = *(uint128_u *)(rsi + 48) ^ v127;
                *(uint128_u *)rdi = *(uint128_u *)rsi ^ local_1e8;
                v134 = *(uint128_u *)(rsi + 64);
                *(uint128_u *)(rdi + 16) = v131;
                v135 = *(uint128_u *)(rsi + 80);
                *(uint128_u *)(rdi + 32) = v132;
                v136 = *(uint128_u *)(rsi + 96);
                *(uint128_u *)(rdi + 48) = v133;
                v137 = *(uint128_u *)(rsi + 112) ^ v129;
                *(uint128_u *)(rdi + 64) = v134 ^ local_1d8;
                v138 = *(uint128_u *)(rsi + 128);
                *(uint128_u *)(rdi + 80) = v135 ^ v105;
                v139 = *(uint128_u *)(rsi + 144);
                *(uint128_u *)(rdi + 96) = v136 ^ v117;
                v140 = *(uint128_u *)(rsi + 160);
                *(uint128_u *)(rdi + 112) = v137;
                v141 = *(uint128_u *)(rsi + 176) ^ v128;
                *(uint128_u *)(rdi + 128) = v138 ^ local_1c8;
                *(uint128_u *)(rdi + 144) = v139 ^ v104;
                *(uint128_u *)(rdi + 160) = v140 ^ v116;
                *(uint128_u *)(rdi + 176) = v141;
                if (a2 == 192) {
                    return;
                }
                local_1e8 = local_1b8;
                local_1d8 = v106;
                local_1c8 = v118;
                local_1b8 = v130;
                rsi = rsi + 192;
                v142 = 0;
                rdi = rdi + 192;
                a2 = a2 - 192;
            } else if (a2 > 127) {
                v143 = *(uint128_u *)(rsi + 16) ^ v103;
                v144 = *(uint128_u *)(rsi + 32) ^ v115;
                v145 = *(uint128_u *)(rsi + 48) ^ v127;
                *(uint128_u *)rdi = *(uint128_u *)rsi ^ local_1e8;
                v146 = *(uint128_u *)(rsi + 64);
                *(uint128_u *)(rdi + 16) = v143;
                v147 = *(uint128_u *)(rsi + 80);
                *(uint128_u *)(rdi + 32) = v144;
                v148 = *(uint128_u *)(rsi + 96);
                *(uint128_u *)(rdi + 48) = v145;
                v149 = *(uint128_u *)(rsi + 112) ^ v129;
                *(uint128_u *)(rdi + 64) = v146 ^ local_1d8;
                *(uint128_u *)(rdi + 80) = v147 ^ v105;
                *(uint128_u *)(rdi + 96) = v148 ^ v117;
                *(uint128_u *)(rdi + 112) = v149;
                if (a2 == 128) {
                    return;
                }
                local_1e8 = local_1c8;
                local_1d8 = v104;
                local_1c8 = v116;
                local_1b8 = v128;
                rsi = rsi + 128;
                v142 = 0;
                rdi = rdi + 128;
                a2 = a2 - 128;
            } else if (a2 > 63) {
                v150 = *(uint128_u *)(rsi + 16) ^ v103;
                v151 = *(uint128_u *)(rsi + 32) ^ v115;
                v152 = *(uint128_u *)(rsi + 48) ^ v127;
                *(uint128_u *)rdi = *(uint128_u *)rsi ^ local_1e8;
                *(uint128_u *)(rdi + 16) = v150;
                *(uint128_u *)(rdi + 32) = v151;
                *(uint128_u *)(rdi + 48) = v152;
                if (a2 == 64) {
                    return;
                }
                local_1e8 = local_1d8;
                local_1d8 = v105;
                local_1c8 = v117;
                local_1b8 = v129;
                rsi = rsi + 64;
                v142 = 0;
                rdi = rdi + 64;
                a2 = a2 - 64;
            } else {
                local_1d8 = v103;
                local_1c8 = v115;
                local_1b8 = v127;
                v142 = 0;
            }
            for (;;) {
                v153 = v142 + 1;
                *(uint8_t *)(rdi + v153 - 1) = *(uint8_t *)(rsi + v142) ^ (uint32_t)*(uint8_t *)((void *)&local_1e8 + v142);
                if (a2 == 1) {
                    return;
                }
                v142 = v153;
                a2 = a2 - 1;
            }
        }
        v154 = *(uint128_u *)(rsi + 16) ^ v103;
        v155 = *(uint128_u *)(rsi + 32) ^ v115;
        v156 = *(uint128_u *)(rsi + 48) ^ v127;
        *(uint128_u *)rdi = *(uint128_u *)rsi ^ local_1e8;
        v157 = *(uint128_u *)(rsi + 64);
        *(uint128_u *)(rdi + 16) = v154;
        v158 = *(uint128_u *)(rsi + 80);
        *(uint128_u *)(rdi + 32) = v155;
        v159 = *(uint128_u *)(rsi + 96);
        *(uint128_u *)(rdi + 48) = v156;
        v160 = *(uint128_u *)(rsi + 112) ^ v129;
        *(uint128_u *)(rdi + 64) = v157 ^ local_1d8;
        v161 = *(uint128_u *)(rsi + 128);
        *(uint128_u *)(rdi + 80) = v158 ^ v105;
        v162 = *(uint128_u *)(rsi + 144);
        *(uint128_u *)(rdi + 96) = v159 ^ v117;
        v163 = *(uint128_u *)(rsi + 160);
        *(uint128_u *)(rdi + 112) = v160;
        v164 = *(uint128_u *)(rsi + 176) ^ v128;
        *(uint128_u *)(rdi + 128) = v161 ^ local_1c8;
        v165 = *(uint128_u *)(rsi + 192);
        *(uint128_u *)(rdi + 144) = v162 ^ v104;
        v166 = *(uint128_u *)(rsi + 208);
        *(uint128_u *)(rdi + 160) = v163 ^ v116;
        v167 = *(uint128_u *)(rsi + 224);
        *(uint128_u *)(rdi + 176) = v164;
        v168 = *(uint128_u *)(rsi + 240) ^ v130;
        *(uint128_u *)(rdi + 192) = v165 ^ local_1b8;
        *(uint128_u *)(rdi + 208) = v166 ^ v106;
        *(uint128_u *)(rdi + 224) = v167 ^ v118;
        *(uint128_u *)(rdi + 240) = v168;
        if (a2 != 256) goto continue_140079440;
        return;
    continue_140079440:
        v10 = local_108;
        v11 = local_f8;
        v15 = v_add32x4(local_e8, u128(0x400000004, 0x400000004));
        v16 = local_1a8;
        v4 = local_168;
        v17 = local_198;
        v5 = local_158;
        v12 = local_d8;
        v8 = local_128;
        v9 = local_118;
        v18 = local_188;
        v6 = local_148;
        v19 = local_178;
        v7 = local_138;
        v13 = local_c8;
        v14 = local_b8;
        a2 = a2 - 256;
        rsi = rsi + 256;
        rdi = rdi + 256;
    }
}
