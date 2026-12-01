/* sub_14169a030 @ 0x14169a030
 * 1806 bytes, 5 blocks, 438 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169a718 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169a030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169a030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169a030_1) == 96, "");

struct s_14169a030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169a030_0) == 408, "");

struct s_14169a030_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[14];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169a030_32) == 82, "");

struct s_14169a030_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[28];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169a030_33) == 164, "");

// 0x14169a030 sub_14169a030 (1806 bytes)
// likely: that there is no result (heuristic)
void sub_14169a030(struct s_14169a030_0 *a1, struct s_14169a030_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_14169a030_32 *v1;
    void *v2, *v101, *v106;
    uint64_t v3, v5, v57, v58, v59, v62;
    struct s_14169a030_33 *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v61, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105,
        v107, v108, v109, v110, v111, v112;
    int64_t v60;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_230[24];
    uint8_t local_218[480];

    v1 = a3 + 32;
    v2 = (void *)a2->f0x58_64;
    local_26c = a5;
    v3 = a1->f0x190_64 + 128;
    local_248 = a4;
    v4 = v2 + 64;
    local_240 = v3;
    local_268 = (uint64_t)v4;
    local_258 = (uint64_t)v1;
    local_260 = 8;
    v5 = (uint64_t)local_218;
    do {
        v6 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v7 = (int16_t)v1->f0x40_16 * v4->f0x80_32;
        v8 = v6 * 0x29cf;
        v9 = v6 * 4433;
        v10 = ((*(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64)) << 13) + 1024;
        v11 = v10 - v8;
        v12 = v8 + v10;
        v13 = v9 + v10;
        v14 = v10 - v9;
        v15 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v16 = v15 - v7;
        v17 = v16 * 2260;
        v18 = v16 * 0x2c63;
        v19 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v20 = v15 * 7373 + v17;
        v21 = v7 * 0x5203 + v18;
        v22 = v18 - v15 * 4926;
        v23 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v24 = v12 + v21;
        local_270 = v12 - v21;
        v25 = v17 - v7 * 4176;
        local_284 = v13 + v20;
        local_274 = v13 - v20;
        local_250 = v14 + v22;
        v26 = (int16_t)v1->f0x50_16 * v4->f0xa0_32;
        v27 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        local_280 = v25 + v11;
        local_27c = v11 - v25;
        v28 = (v23 + v19) * 0x2b4e;
        local_278 = v14 - v22;
        v29 = (v26 + v19) * 8956;
        v30 = v27 + v19;
        v31 = (v19 - v26) * 7350;
        v32 = v30 * 0x27e9;
        v33 = v30 * 5461;
        v34 = (v19 - v23) * 3363;
        local_288 = v34;
        v35 = v29 - v19 * 0x492a + v32 + v28;
        v36 = (v27 + v23) * 1136;
        v37 = v34 - v19 * 0x3abe + v33 + v31;
        v38 = (v27 - v23) * 0x2d09;
        v39 = v23 + v26;
        v40 = v39 * 0xffffd817;
        v41 = v39 * 0xffffeaab;
        local_288 = local_288 + (v23 * 0x3f1a + v38);
        v42 = local_288 + v40;
        v43 = v28 + (v23 * 589 + v36) + v41;
        v44 = (v26 + v27) * 0xffffd4b2;
        v45 = v32 + (v36 - v27 * 9222) + v44;
        v46 = local_284;
        v47 = v29 + (v26 * 8728 + v44 + v41);
        v48 = (v26 - v27) * 3363;
        v49 = v31 + (v26 * 0x6485 + v40) + v48;
        v50 = v33 + (v38 - v27 * 6278) + v48;
        *(uint32_u *)(v5 - 32) = (int32_t)(v24 + v35) >> 11;
        *(uint32_u *)(v5 + 416) = (int32_t)(v46 - v43) >> 11;
        v51 = local_250;
        *(uint32_u *)v5 = (int32_t)(v46 + v43) >> 11;
        *(uint32_u *)(v5 + 448) = (int32_t)(v24 - v35) >> 11;
        *(uint32_u *)(v5 + 384) = (int32_t)(v51 - v45) >> 11;
        v52 = local_280;
        *(uint32_u *)(v5 + 32) = (int32_t)(v51 + v45) >> 11;
        *(uint32_u *)(v5 + 352) = (int32_t)(v52 - v47) >> 11;
        v53 = local_27c;
        *(uint32_u *)(v5 + 64) = (int32_t)(v52 + v47) >> 11;
        *(uint32_u *)(v5 + 320) = (int32_t)(v53 - v49) >> 11;
        v54 = local_278;
        *(uint32_u *)(v5 + 96) = (int32_t)(v53 + v49) >> 11;
        *(uint32_u *)(v5 + 288) = (int32_t)(v54 - v50) >> 11;
        v55 = local_274;
        *(uint32_u *)(v5 + 128) = (int32_t)(v54 + v50) >> 11;
        *(uint32_u *)(v5 + 256) = (int32_t)(v55 - v42) >> 11;
        *(uint32_u *)(v5 + 160) = (int32_t)(v55 + v42) >> 11;
        v56 = local_270;
        v1 = (struct s_14169a030_32 *)(local_258 + 2);
        local_258 = (uint64_t)v1;
        v4 = (struct s_14169a030_33 *)(local_268 + 4);
        v57 = local_260;
        local_260 = v57 - 1;
        *(uint32_u *)(v5 + 192) = (int32_t)(v56 + v37) >> 11;
        *(uint32_u *)(v5 + 224) = (int32_t)(v56 - v37) >> 11;
        local_268 = (uint64_t)v4;
        v5 = v5 + 4;
    } while (v57 != 1);
    v58 = local_26c;
    local_260 = (uint64_t)local_230;
    local_268 = 0;
    v59 = (uint64_t)local_230;
    v60 = 0;
    do {
        v61 = (*(uint32_u *)(v59 - 8) + 16) << 13;
        v62 = v59 + 8;
        v63 = *(uint32_u *)v62 * 4433;
        local_258 = v58 + *(uint64_u *)(local_248 + (v60 << 3));
        v64 = *(uint32_u *)v62 * 0x29cf;
        v65 = v61 - v64;
        v66 = v63 + v61;
        v67 = v64 + v61;
        v68 = *(uint32_u *)v59;
        v69 = v61 - v63;
        v70 = *(uint32_u *)(v59 + 16);
        v71 = v68 - v70;
        v72 = v71 * 2260;
        v73 = v71 * 0x2c63;
        v74 = v68 * 7373 + v72;
        v75 = v70 * 0x5203 + v73;
        v76 = v73 - v68 * 4926;
        v77 = *(uint32_u *)(v59 - 4);
        v78 = v67 + v75;
        v79 = *(uint32_u *)(v59 + 4);
        v80 = v72 - v70 * 4176;
        local_280 = v67 - v75;
        v81 = v66 + v74;
        local_278 = v66 - v74;
        v82 = v69 + v76;
        v83 = *(uint32_u *)(v59 + 12);
        v84 = v80 + v65;
        local_274 = v69 - v76;
        v85 = *(uint32_u *)(v59 + 20);
        local_270 = v65 - v80;
        v86 = (v79 + v77) * 0x2b4e;
        v87 = v83 + v77;
        v88 = v87 * 0x27e9;
        v89 = v87 * 5461;
        v90 = (v85 + v77) * 8956;
        v91 = (v77 - v85) * 7350;
        local_284 = v89;
        local_288 = (v77 - v79) * 3363;
        v92 = v90 - v77 * 0x492a + v88 + v86;
        v93 = (v83 + v79) * 1136;
        local_27c = local_288 - v77 * 0x3abe + v89 + v91;
        v94 = (v83 - v79) * 0x2d09;
        local_284 = local_284 + (v94 - v83 * 6278);
        v95 = v79 + v85;
        v96 = v95 * 0xffffd817;
        v97 = v95 * 0xffffeaab;
        local_288 = local_288 + (v79 * 0x3f1a + v94);
        v98 = local_288 + v96;
        v99 = v86 + (v79 * 589 + v93) + v97;
        v100 = (v85 + v83) * 0xffffd4b2;
        v101 = (void *)local_258;
        v102 = v88 + (v93 - v83 * 9222) + v100;
        v103 = local_270;
        v104 = v90 + (v85 * 8728 + v100 + v97);
        v105 = (v85 - v83) * 3363;
        v106 = (void *)local_240;
        v107 = v91 + (v85 * 0x6485 + v96) + v105;
        v108 = local_284 + v105;
        *(uint8_t *)v101 = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v78 + v92) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 15) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v78 - v92) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 1) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v81 + v99) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 14) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v81 - v99) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 2) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v82 + v102) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 13) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v82 - v102) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 3) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v84 + v104) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 12) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v84 - v104) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 4) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v103 + v107) >> 18) & 0x3ff));
        v109 = local_274;
        v59 = local_260 + 32;
        local_260 = v59;
        *(uint8_t *)(v101 + 11) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v103 - v107) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 5) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v109 + v108) >> 18) & 0x3ff));
        v110 = local_280;
        v111 = local_278;
        *(uint8_t *)(v101 + 10) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v109 - v108) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 6) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v111 + v98) >> 18) & 0x3ff));
        v112 = local_27c;
        *(uint8_t *)(v101 + 9) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v111 - v98) >> 18) & 0x3ff));
        *(uint8_t *)(v101 + 7) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v110 + v112) >> 18) & 0x3ff));
        v58 = local_26c;
        *(uint8_t *)(v101 + 8) = *(uint8_t *)(v106 + ((uint32_t)((uint64_t)(v110 - v112) >> 18) & 0x3ff));
        v60 = local_268 + 1;
        local_268 = v60;
    } while (v60 < 16);
    return;
}
