/* sub_140068a36 @ 0x140068a36
 * 2201 bytes, 8 blocks, 458 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x1400692e4: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140068a36()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140068a36_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068a36_32) == 244, "");

struct s_140068a36_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068a36_33) == 300, "");

// 0x140068a36 sub_140068a36 (2201 bytes)
// likely: that there is no result (heuristic)
void sub_140068a36(void)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    struct s_140068a36_32 *rsi; // = rsi at entry
    struct s_140068a36_33 *rdi; // = rdi at entry
    uint64_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v15, v18, v19, v20, v22, v23, v26, v27, v28, v30,
        v31, v34, v35, v36, v38, v39, v42, v43, v44, v46, v47, v50, v51, v52, v54, v55, v58, v59, v60,
        v62, v63, v66, v67, v68, v74, v91, v94, v95, v98, v100, v101, v104, v106, v107, v110, v112, v113,
        v116, v118, v119, v123, v124, v128, v129, v137, v139;
    uint128_t v3, v8, v17, v25, v33, v41, v49, v57, v65, v70, v72, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v96, v97, v102, v103, v108, v109, v114, v115, v120,
        v121, v125, v126, v130, v131, v132, v134, v135, v136, v138, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v150, v152, v154, v155, v157, v159, v161, v162, v164, v165, v166, v167;
    int32_t v4, v7, v13, v16, v21, v24, v29, v32, v37, v40, v45, v48, v53, v56, v61, v64, v93, v99, v105,
        v111, v117, v122, v127, v133;
    void *v69, *v71, *v149, *v151, *v153, *v156, *v158, *v160, *v163;
    uint32_t v73, v92;
    uint8_t local_1d8[256];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    local_d8 = xmm6;
    local_c8 = xmm7;
    local_b8 = xmm8;
    local_a8 = xmm9;
    local_98 = xmm10;
    local_88 = xmm11;
    local_78 = xmm12;
    local_68 = xmm13;
    local_58 = xmm14;
    local_48 = xmm15;
    v1 = (uint64_t)local_1d8 & 0xffffffffffffff00;
    v2 = v1 - 192;
    *(ptr_u *)(v1 - 176) = ret_addr;
    v3 = *(uint128_u *)rsi;
    v4 = rdi->f0x10_32;
    v5 = rdi->f0x0_64;
    v6 = rdi->f0x8_64;
    v7 = v4 > 0 ? v4 : 0;
    v8 = *(uint128_u *)((void *)rdi + 24);
    v9 = v1 - 160;
    *(uint32_u *)v9 = v4;
    v10 = v4 < 1 ? v2 : v5;
    v11 = v6 - v10;
    v12 = v1 - 128;
    *(uint64_u *)v12 = v11;
    *(uint128_u *)v1 = v8;
    v13 = rdi->f0x38_32;
    v14 = rdi->f0x28_64;
    v15 = rdi->f0x30_64;
    v16 = v13 > v7 ? v13 : v7;
    v17 = *(uint128_u *)((void *)rdi + 64);
    v18 = v1 - 156;
    *(uint32_u *)v18 = v13;
    v19 = v13 < 1 ? v2 : v14;
    v20 = v1 - 120;
    *(uint64_u *)v20 = v15 - v19;
    *(uint128_u *)(v1 + 16) = v17;
    v21 = rdi->f0x60_32;
    v22 = rdi->f0x50_64;
    v23 = rdi->f0x58_64;
    v24 = v21 > v16 ? v21 : v16;
    v25 = *(uint128_u *)((void *)rdi + 104);
    v26 = v1 - 152;
    *(uint32_u *)v26 = v21;
    v27 = v21 < 1 ? v2 : v22;
    v28 = v1 - 112;
    *(uint64_u *)v28 = v23 - v27;
    *(uint128_u *)(v1 + 32) = v25;
    v29 = rdi->f0x88_32;
    v30 = rdi->f0x78_64;
    v31 = rdi->f0x80_64;
    v32 = v29 > v24 ? v29 : v24;
    v33 = *(uint128_u *)((void *)rdi + 144);
    v34 = v1 - 148;
    *(uint32_u *)v34 = v29;
    v35 = v29 < 1 ? v2 : v30;
    v36 = v1 - 104;
    *(uint64_u *)v36 = v31 - v35;
    *(uint128_u *)(v1 + 48) = v33;
    v37 = rdi->f0xb0_32;
    v38 = rdi->f0xa0_64;
    v39 = rdi->f0xa8_64;
    v40 = v37 > v32 ? v37 : v32;
    v41 = *(uint128_u *)((void *)rdi + 184);
    v42 = v1 - 144;
    *(uint32_u *)v42 = v37;
    v43 = v37 < 1 ? v2 : v38;
    v44 = v1 - 96;
    *(uint64_u *)v44 = v39 - v43;
    *(uint128_u *)(v1 + 64) = v41;
    v45 = rdi->f0xd8_32;
    v46 = rdi->f0xc8_64;
    v47 = rdi->f0xd0_64;
    v48 = v45 > v40 ? v45 : v40;
    v49 = *(uint128_u *)((void *)rdi + 224);
    v50 = v1 - 140;
    *(uint32_u *)v50 = v45;
    v51 = v45 < 1 ? v2 : v46;
    v52 = v1 - 88;
    *(uint64_u *)v52 = v47 - v51;
    *(uint128_u *)(v1 + 80) = v49;
    v53 = rdi->f0x100_32;
    v54 = rdi->f0xf0_64;
    v55 = rdi->f0xf8_64;
    v56 = v53 > v48 ? v53 : v48;
    v57 = *(uint128_u *)((void *)rdi + 264);
    v58 = v1 - 136;
    *(uint32_u *)v58 = v53;
    v59 = v53 < 1 ? v2 : v54;
    v60 = v1 - 80;
    *(uint64_u *)v60 = v55 - v59;
    *(uint128_u *)(v1 + 96) = v57;
    v61 = rdi->f0x128_32;
    v62 = rdi->f0x118_64;
    v63 = rdi->f0x120_64;
    v64 = v61 > v56 ? v61 : v56;
    v65 = *(uint128_u *)((void *)rdi + 304);
    v66 = v1 - 132;
    *(uint32_u *)v66 = v61;
    v67 = v61 < 1 ? v2 : v62;
    v68 = v1 - 72;
    *(uint64_u *)v68 = v63 - v67;
    *(uint128_u *)(v1 + 112) = v65;
    if (v64 == 0) {
        return;
    }
    v69 = (void *)rsi + 16;
    v70 = *(uint128_u *)v69;
    v71 = (void *)rsi + 32;
    v72 = *(uint128_u *)v71;
    v73 = rsi->f0xf0_32;
    v74 = v1 + 128;
    v75 = *(uint128_u *)v10;
    v76 = *(uint128_u *)v19;
    v77 = *(uint128_u *)v27;
    v78 = *(uint128_u *)v35;
    v79 = *(uint128_u *)v43;
    v80 = *(uint128_u *)v51;
    v81 = *(uint128_u *)v59;
    v82 = *(uint128_u *)v67;
    *(uint128_u *)v74 = v75;
    *(uint128_u *)(v1 + 144) = v76;
    *(uint128_u *)(v1 + 160) = v77;
    *(uint128_u *)(v1 + 176) = v78;
    *(uint128_u *)(v1 + 192) = v79;
    *(uint128_u *)(v1 + 208) = v80;
    *(uint128_u *)(v1 + 224) = v81;
    *(uint128_u *)(v1 + 240) = v82;
    v83 = v75 ^ v3;
    v84 = v76 ^ v3;
    v85 = v77 ^ v3;
    v86 = v78 ^ v3;
    v87 = v79 ^ v3;
    v88 = v80 ^ v3;
    v89 = v81 ^ v3;
    v90 = v82 ^ v3;
    v91 = v74 ^ 0x80;
    v92 = v64;
    do {
        v93 = *(uint32_u *)v9;
        v94 = v93 < 2 ? v2 : v10;
        v95 = v93 < 1 ? v2 : v10 + v11;
        v96 = *(uint128_u *)(v94 + 16);
        *(uint64_u *)v12 = v95 - v94;
        v97 = *(uint128_u *)((void *)rsi + 48);
        v98 = v1 - 64;
        *(uint128_u *)v98 = v96;
        v99 = *(uint32_u *)v18;
        v100 = v99 < 2 ? v2 : v19;
        v101 = v99 < 1 ? v2 : v19 + *(uint64_u *)v20;
        v102 = *(uint128_u *)(v100 + 16);
        *(uint64_u *)v20 = v101 - v100;
        v103 = *(uint128_u *)((void *)rsi + 64);
        v104 = v1 - 48;
        *(uint128_u *)v104 = v102;
        v105 = *(uint32_u *)v26;
        v106 = v105 < 2 ? v2 : v27;
        v107 = v105 < 1 ? v2 : v27 + *(uint64_u *)v28;
        v108 = *(uint128_u *)(v106 + 16);
        *(uint64_u *)v28 = v107 - v106;
        v109 = *(uint128_u *)((void *)rsi + 80);
        v110 = v1 - 32;
        *(uint128_u *)v110 = v108;
        v111 = *(uint32_u *)v34;
        v112 = v111 < 2 ? v2 : v35;
        v113 = v111 < 1 ? v2 : v35 + *(uint64_u *)v36;
        v114 = *(uint128_u *)(v112 + 16);
        *(uint64_u *)v36 = v113 - v112;
        v115 = *(uint128_u *)((void *)rsi + 96);
        v116 = v1 - 16;
        *(uint128_u *)v116 = v114;
        v117 = *(uint32_u *)v42;
        v118 = v117 < 2 ? v2 : v43;
        v119 = v117 < 1 ? v2 : v43 + *(uint64_u *)v44;
        v120 = *(uint128_u *)(v118 + 16);
        *(uint64_u *)v44 = v119 - v118;
        v121 = *(uint128_u *)((void *)rsi + 112);
        v122 = *(uint32_u *)v50;
        v123 = v122 < 2 ? v2 : v51;
        v124 = v122 < 1 ? v2 : *(uint64_u *)v52 + v51;
        v125 = *(uint128_u *)(v123 + 16);
        *(uint64_u *)v52 = v124 - v123;
        v126 = *(uint128_u *)((void *)rsi + 128);
        v127 = *(uint32_u *)v58;
        v128 = v127 < 2 ? v2 : v59;
        v129 = v127 < 1 ? v2 : v59 + *(uint64_u *)v60;
        v130 = *(uint128_u *)(v128 + 16);
        *(uint64_u *)v60 = v129 - v128;
        v131 = *(uint128_u *)((void *)rsi + 144);
        v132 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v83, v70), v72), v97), v103), v109), v115), v121), v126);
        v133 = *(uint32_u *)v66;
        v134 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v84, v70), v72), v97), v103), v109), v115), v121), v126);
        v135 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v85, v70), v72), v97), v103), v109), v115), v121), v126);
        v136 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v86, v70), v72), v97), v103), v109), v115), v121), v126);
        v137 = v133 < 2 ? v2 : v67;
        v138 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v87, v70), v72), v97), v103), v109), v115), v121), v126);
        v139 = v133 < 1 ? v2 : v67 + *(uint64_u *)v68;
        v140 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v88, v70), v72), v97), v103), v109), v115), v121), v126);
        v141 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v89, v70), v72), v97), v103), v109), v115), v121), v126);
        v142 = *(uint128_u *)(v137 + 16);
        *(uint64_u *)v68 = v139 - v137;
        v143 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v90, v70), v72), v97), v103), v109), v115), v121), v126);
        v144 = *(uint128_u *)((void *)rsi + 160);
        v145 = *(uint128_u *)v9;
        if (v73 < 11) goto continue_b5;
        v146 = *(uint128_u *)((void *)rsi + 176);
        v132 = aesdec(aesdec(v132, v131), v144);
        v134 = aesdec(aesdec(v134, v131), v144);
        v135 = aesdec(aesdec(v135, v131), v144);
        v136 = aesdec(aesdec(v136, v131), v144);
        v138 = aesdec(aesdec(v138, v131), v144);
        v140 = aesdec(aesdec(v140, v131), v144);
        v141 = aesdec(aesdec(v141, v131), v144);
        v143 = aesdec(aesdec(v143, v131), v144);
        v144 = *(uint128_u *)((void *)rsi + 192);
        if (v73 == 11) {
            v131 = v146;
        } else {
            v132 = aesdec(aesdec(v132, v146), v144);
            v131 = *(uint128_u *)((void *)rsi + 208);
            v134 = aesdec(aesdec(v134, v146), v144);
            v135 = aesdec(aesdec(v135, v146), v144);
            v136 = aesdec(aesdec(v136, v146), v144);
            v138 = aesdec(aesdec(v138, v146), v144);
            v140 = aesdec(aesdec(v140, v146), v144);
            v141 = aesdec(aesdec(v141, v146), v144);
            v143 = aesdec(aesdec(v143, v146), v144);
            v144 = *(uint128_u *)((void *)rsi + 224);
        }
    continue_b5:
        v147 = *(uint128_u *)v42;
        v11 = *(uint64_u *)v12;
        v70 = *(uint128_u *)v69;
        *(uint128_u *)v9 = v_add32x4(v_sgt32x4(v145, 0), v145);
        v148 = aesdeclast(aesdec(v132, v131), v144) ^ *(uint128_u *)v91;
        v149 = (void *)(v91 + 16);
        v150 = aesdeclast(aesdec(v134, v131), v144) ^ *(uint128_u *)v149;
        v151 = (void *)(v91 + 32);
        v152 = aesdeclast(aesdec(v135, v131), v144) ^ *(uint128_u *)v151;
        v153 = (void *)(v91 + 48);
        v154 = aesdeclast(aesdec(v136, v131), v144) ^ *(uint128_u *)v153;
        v155 = *(uint128_u *)rsi;
        v156 = (void *)(v91 + 64);
        v157 = aesdeclast(aesdec(v138, v131), v144) ^ *(uint128_u *)v156;
        v158 = (void *)(v91 + 80);
        v159 = aesdeclast(aesdec(v140, v131), v144) ^ *(uint128_u *)v158;
        *(uint128_u *)v42 = v_add32x4(v147, v_sgt32x4(v147, 0));
        v160 = (void *)(v91 + 96);
        v161 = aesdeclast(aesdec(v141, v131), v144) ^ *(uint128_u *)v160;
        v72 = *(uint128_u *)v71;
        *(uint128_u *)v95 = v148;
        v162 = *(uint128_u *)v98;
        v163 = (void *)(v91 + 112);
        v164 = aesdeclast(aesdec(v143, v131), v144) ^ *(uint128_u *)v163;
        *(uint128_u *)v101 = v150;
        v19 = v101 + 16 - *(uint64_u *)v20;
        *(uint128_u *)v91 = v162;
        v165 = *(uint128_u *)v104;
        *(uint128_u *)v107 = v152;
        v27 = v107 + 16 - *(uint64_u *)v28;
        *(uint128_u *)v149 = v165;
        v166 = *(uint128_u *)v110;
        *(uint128_u *)v113 = v154;
        v35 = v113 + 16 - *(uint64_u *)v36;
        *(uint128_u *)v151 = v166;
        v167 = *(uint128_u *)v116;
        *(uint128_u *)v119 = v157;
        v43 = v119 + 16 - *(uint64_u *)v44;
        *(uint128_u *)v153 = v167;
        *(uint128_u *)v156 = v120;
        *(uint128_u *)v124 = v159;
        v51 = v124 + 16 - *(uint64_u *)v52;
        *(uint128_u *)v158 = v125;
        *(uint128_u *)v129 = v161;
        v59 = v129 + 16 - *(uint64_u *)v60;
        *(uint128_u *)v160 = v130;
        *(uint128_u *)v139 = v164;
        v67 = v139 + 16 - *(uint64_u *)v68;
        *(uint128_u *)v163 = v142;
        v83 = v162 ^ v155;
        v84 = v165 ^ v155;
        v85 = v166 ^ v155;
        v86 = v167 ^ v155;
        v10 = v95 + 16 - v11;
        v87 = v155 ^ v120;
        v88 = v155 ^ v125;
        v89 = v155 ^ v130;
        v90 = v155 ^ v142;
        v91 = v91 ^ 0x80;
        v92 = v92 - 1;
    } while (v92 != 0);
    return;
}
