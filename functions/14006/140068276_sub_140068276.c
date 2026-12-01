/* sub_140068276 @ 0x140068276
 * 1933 bytes, 8 blocks, 419 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140068a19: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140068276()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140068276_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068276_32) == 244, "");

struct s_140068276_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140068276_33) == 300, "");

// 0x140068276 sub_140068276 (1933 bytes)
// likely: that there is no result (heuristic)
void sub_140068276(void)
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
    struct s_140068276_32 *rsi; // = rsi at entry
    struct s_140068276_33 *rdi; // = rdi at entry
    uint64_t v1, v4, v5, v8, v9, v10, v11, v13, v14, v17, v18, v19, v21, v22, v25, v26, v27, v29, v30,
        v33, v34, v35, v37, v38, v41, v42, v43, v45, v46, v49, v50, v51, v53, v54, v57, v58, v59, v61,
        v62, v65, v66, v67, v71, v84, v85, v89, v90, v93, v95, v96, v99, v101, v102, v105, v107, v108,
        v112, v113, v117, v118, v126, v128;
    uint128_t v2, v7, v16, v24, v32, v40, v48, v56, v64, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v86, v87, v91, v92, v97, v98, v103, v104, v109, v110, v114, v115, v119, v120, v121, v123,
        v124, v125, v127, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144;
    int32_t v3, v6, v12, v15, v20, v23, v28, v31, v36, v39, v44, v47, v52, v55, v60, v63, v83, v88, v94,
        v100, v106, v111, v116, v122;
    void *v68, *v69;
    uint32_t v70, v82;
    uint8_t local_198[192];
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
    v1 = (uint64_t)local_198 & 0xffffffffffffff80;
    *(ptr_u *)(v1 + 16) = ret_addr;
    v2 = *(uint128_u *)rsi;
    v3 = rdi->f0x10_32;
    v4 = rdi->f0x0_64;
    v5 = rdi->f0x8_64;
    v6 = v3 > 0 ? v3 : 0;
    v7 = *(uint128_u *)((void *)rdi + 24);
    v8 = v1 + 32;
    *(uint32_u *)v8 = v3;
    v9 = v3 < 1 ? v1 : v4;
    v10 = v5 - v9;
    v11 = v1 + 64;
    *(uint64_u *)v11 = v10;
    v12 = rdi->f0x38_32;
    v13 = rdi->f0x28_64;
    v14 = rdi->f0x30_64;
    v15 = v12 > v6 ? v12 : v6;
    v16 = *(uint128_u *)((void *)rdi + 64);
    v17 = v1 + 36;
    *(uint32_u *)v17 = v12;
    v18 = v12 < 1 ? v1 : v13;
    v19 = v1 + 72;
    *(uint64_u *)v19 = v14 - v18;
    v20 = rdi->f0x60_32;
    v21 = rdi->f0x50_64;
    v22 = rdi->f0x58_64;
    v23 = v20 > v15 ? v20 : v15;
    v24 = *(uint128_u *)((void *)rdi + 104);
    v25 = v1 + 40;
    *(uint32_u *)v25 = v20;
    v26 = v20 < 1 ? v1 : v21;
    v27 = v1 + 80;
    *(uint64_u *)v27 = v22 - v26;
    v28 = rdi->f0x88_32;
    v29 = rdi->f0x78_64;
    v30 = rdi->f0x80_64;
    v31 = v28 > v23 ? v28 : v23;
    v32 = *(uint128_u *)((void *)rdi + 144);
    v33 = v1 + 44;
    *(uint32_u *)v33 = v28;
    v34 = v28 < 1 ? v1 : v29;
    v35 = v1 + 88;
    *(uint64_u *)v35 = v30 - v34;
    v36 = rdi->f0xb0_32;
    v37 = rdi->f0xa0_64;
    v38 = rdi->f0xa8_64;
    v39 = v36 > v31 ? v36 : v31;
    v40 = *(uint128_u *)((void *)rdi + 184);
    v41 = v1 + 48;
    *(uint32_u *)v41 = v36;
    v42 = v36 < 1 ? v1 : v37;
    v43 = v1 + 96;
    *(uint64_u *)v43 = v38 - v42;
    v44 = rdi->f0xd8_32;
    v45 = rdi->f0xc8_64;
    v46 = rdi->f0xd0_64;
    v47 = v44 > v39 ? v44 : v39;
    v48 = *(uint128_u *)((void *)rdi + 224);
    v49 = v1 + 52;
    *(uint32_u *)v49 = v44;
    v50 = v44 < 1 ? v1 : v45;
    v51 = v1 + 104;
    *(uint64_u *)v51 = v46 - v50;
    v52 = rdi->f0x100_32;
    v53 = rdi->f0xf0_64;
    v54 = rdi->f0xf8_64;
    v55 = v52 > v47 ? v52 : v47;
    v56 = *(uint128_u *)((void *)rdi + 264);
    v57 = v1 + 56;
    *(uint32_u *)v57 = v52;
    v58 = v52 < 1 ? v1 : v53;
    v59 = v1 + 112;
    *(uint64_u *)v59 = v54 - v58;
    v60 = rdi->f0x128_32;
    v61 = rdi->f0x118_64;
    v62 = rdi->f0x120_64;
    v63 = v60 > v55 ? v60 : v55;
    v64 = *(uint128_u *)((void *)rdi + 304);
    v65 = v1 + 60;
    *(uint32_u *)v65 = v60;
    v66 = v60 < 1 ? v1 : v61;
    v67 = v1 + 120;
    *(uint64_u *)v67 = v62 - v66;
    if (v63 == 0) {
        return;
    }
    v68 = (void *)rsi + 16;
    v69 = (void *)rsi + 32;
    v70 = rsi->f0xf0_32;
    v71 = v1 + 128;
    v72 = v7 ^ (v2 ^ *(uint128_u *)v9);
    v73 = *(uint128_u *)v68;
    v74 = v16 ^ (v2 ^ *(uint128_u *)v18);
    v75 = v24 ^ (v2 ^ *(uint128_u *)v26);
    v76 = v32 ^ (v2 ^ *(uint128_u *)v34);
    v77 = v40 ^ (v2 ^ *(uint128_u *)v42);
    v78 = v48 ^ (v2 ^ *(uint128_u *)v50);
    v79 = v56 ^ (v2 ^ *(uint128_u *)v58);
    v80 = v64 ^ (v2 ^ *(uint128_u *)v66);
    v81 = *(uint128_u *)v69;
    v82 = v63;
    do {
        v83 = *(uint32_u *)v8;
        v84 = v83 < 2 ? v1 : v9;
        v85 = v83 < 1 ? v1 : v9 + v10;
        v86 = v2 ^ *(uint128_u *)(v84 + 16);
        *(uint64_u *)v11 = v85 - v84;
        v87 = *(uint128_u *)((void *)rsi + 48);
        *(uint128_u *)v71 = v86;
        v88 = *(uint32_u *)v17;
        v89 = v88 < 2 ? v1 : v18;
        v90 = v88 < 1 ? v1 : v18 + *(uint64_u *)v19;
        v91 = v2 ^ *(uint128_u *)(v89 + 16);
        *(uint64_u *)v19 = v90 - v89;
        v92 = *(uint128_u *)((void *)rsi + 64);
        v93 = v1 + 144;
        *(uint128_u *)v93 = v91;
        v94 = *(uint32_u *)v25;
        v95 = v94 < 2 ? v1 : v26;
        v96 = v94 < 1 ? v1 : v26 + *(uint64_u *)v27;
        v97 = v2 ^ *(uint128_u *)(v95 + 16);
        *(uint64_u *)v27 = v96 - v95;
        v98 = *(uint128_u *)((void *)rsi + 80);
        v99 = v1 + 160;
        *(uint128_u *)v99 = v97;
        v100 = *(uint32_u *)v33;
        v101 = v100 < 2 ? v1 : v34;
        v102 = v100 < 1 ? v1 : v34 + *(uint64_u *)v35;
        v103 = v2 ^ *(uint128_u *)(v101 + 16);
        *(uint64_u *)v35 = v102 - v101;
        v104 = *(uint128_u *)((void *)rsi + 96);
        v105 = v1 + 176;
        *(uint128_u *)v105 = v103;
        v106 = *(uint32_u *)v41;
        v107 = v106 < 2 ? v1 : v42;
        v108 = v106 < 1 ? v1 : v42 + *(uint64_u *)v43;
        v109 = v2 ^ *(uint128_u *)(v107 + 16);
        *(uint64_u *)v43 = v108 - v107;
        v110 = *(uint128_u *)((void *)rsi + 112);
        v111 = *(uint32_u *)v49;
        v112 = v111 < 2 ? v1 : v50;
        v113 = v111 < 1 ? v1 : *(uint64_u *)v51 + v50;
        v114 = v2 ^ *(uint128_u *)(v112 + 16);
        *(uint64_u *)v51 = v113 - v112;
        v115 = *(uint128_u *)((void *)rsi + 128);
        v116 = *(uint32_u *)v57;
        v117 = v116 < 2 ? v1 : v58;
        v118 = v116 < 1 ? v1 : v58 + *(uint64_u *)v59;
        v119 = v2 ^ *(uint128_u *)(v117 + 16);
        *(uint64_u *)v59 = v118 - v117;
        v120 = *(uint128_u *)((void *)rsi + 144);
        v121 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v72, v73), v81), v87), v92), v98), v104), v110), v115);
        v122 = *(uint32_u *)v65;
        v123 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v74, v73), v81), v87), v92), v98), v104), v110), v115);
        v124 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v75, v73), v81), v87), v92), v98), v104), v110), v115);
        v125 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v76, v73), v81), v87), v92), v98), v104), v110), v115);
        v126 = v122 < 2 ? v1 : v66;
        v127 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v77, v73), v81), v87), v92), v98), v104), v110), v115);
        v128 = v122 < 1 ? v1 : v66 + *(uint64_u *)v67;
        v129 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v78, v73), v81), v87), v92), v98), v104), v110), v115);
        v130 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v79, v73), v81), v87), v92), v98), v104), v110), v115);
        v131 = v2 ^ *(uint128_u *)(v126 + 16);
        *(uint64_u *)v67 = v128 - v126;
        v132 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v80, v73), v81), v87), v92), v98), v104), v110), v115);
        v133 = *(uint128_u *)((void *)rsi + 160);
        v134 = *(uint128_u *)v8;
        if (v70 < 11) goto continue_b5;
        v135 = *(uint128_u *)((void *)rsi + 176);
        v121 = aesenc(aesenc(v121, v120), v133);
        v123 = aesenc(aesenc(v123, v120), v133);
        v124 = aesenc(aesenc(v124, v120), v133);
        v125 = aesenc(aesenc(v125, v120), v133);
        v127 = aesenc(aesenc(v127, v120), v133);
        v129 = aesenc(aesenc(v129, v120), v133);
        v130 = aesenc(aesenc(v130, v120), v133);
        v132 = aesenc(aesenc(v132, v120), v133);
        v133 = *(uint128_u *)((void *)rsi + 192);
        if (v70 == 11) {
            v120 = v135;
        } else {
            v121 = aesenc(aesenc(v121, v135), v133);
            v120 = *(uint128_u *)((void *)rsi + 208);
            v123 = aesenc(aesenc(v123, v135), v133);
            v124 = aesenc(aesenc(v124, v135), v133);
            v125 = aesenc(aesenc(v125, v135), v133);
            v127 = aesenc(aesenc(v127, v135), v133);
            v129 = aesenc(aesenc(v129, v135), v133);
            v130 = aesenc(aesenc(v130, v135), v133);
            v132 = aesenc(aesenc(v132, v135), v133);
            v133 = *(uint128_u *)((void *)rsi + 224);
        }
    continue_b5:
        v136 = *(uint128_u *)v41;
        v10 = *(uint64_u *)v11;
        v73 = *(uint128_u *)v68;
        v137 = aesenclast(aesenc(v121, v120), v133);
        *(uint128_u *)v8 = v_add32x4(v_sgt32x4(v134, 0), v134);
        v138 = aesenclast(aesenc(v123, v120), v133);
        v139 = aesenclast(aesenc(v124, v120), v133);
        v140 = aesenclast(aesenc(v125, v120), v133);
        v141 = aesenclast(aesenc(v127, v120), v133);
        v2 = *(uint128_u *)rsi;
        v142 = aesenclast(aesenc(v129, v120), v133);
        v143 = aesenclast(aesenc(v130, v120), v133);
        *(uint128_u *)v41 = v_add32x4(v136, v_sgt32x4(v136, 0));
        v144 = aesenclast(aesenc(v132, v120), v133);
        v81 = *(uint128_u *)v69;
        *(uint128_u *)v85 = v137;
        v72 = v137 ^ *(uint128_u *)v71;
        *(uint128_u *)v90 = v138;
        v18 = v90 + 16 - *(uint64_u *)v19;
        v74 = v138 ^ *(uint128_u *)v93;
        *(uint128_u *)v96 = v139;
        v26 = v96 + 16 - *(uint64_u *)v27;
        v75 = v139 ^ *(uint128_u *)v99;
        *(uint128_u *)v102 = v140;
        v34 = v102 + 16 - *(uint64_u *)v35;
        v76 = v140 ^ *(uint128_u *)v105;
        *(uint128_u *)v108 = v141;
        v42 = v108 + 16 - *(uint64_u *)v43;
        *(uint128_u *)v113 = v142;
        v50 = v113 + 16 - *(uint64_u *)v51;
        *(uint128_u *)v118 = v143;
        v58 = v118 + 16 - *(uint64_u *)v59;
        *(uint128_u *)v128 = v144;
        v9 = v85 + 16 - v10;
        v77 = v141 ^ v109;
        v78 = v142 ^ v114;
        v79 = v143 ^ v119;
        v80 = v144 ^ v131;
        v66 = v128 + 16 - *(uint64_u *)v67;
        v82 = v82 - 1;
    } while (v82 != 0);
    return;
}
