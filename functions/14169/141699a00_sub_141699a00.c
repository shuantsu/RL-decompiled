/* sub_141699a00 @ 0x141699a00
 * 1584 bytes, 5 blocks, 393 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169a00a __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141699a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141699a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699a00_1) == 96, "");

struct s_141699a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699a00_0) == 408, "");

struct s_141699a00_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699a00_32) == 50, "");

struct s_141699a00_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699a00_33) == 100, "");

// 0x141699a00 sub_141699a00 (1584 bytes)
// likely: that there is no result (heuristic)
void sub_141699a00(struct s_141699a00_0 *a1, struct s_141699a00_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_141699a00_32 *v1;
    void *v2, *v90, *v92;
    uint64_t v3, v5, v49, v50, v51, v56;
    struct s_141699a00_33 *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v91, v93, v94, v95, v96, v97;
    int64_t v52;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint64_t local_230;
    uint64_t local_228;
    uint8_t local_208[16];
    uint8_t local_1f8[448];

    v1 = a3 + 64;
    v2 = (void *)a2->f0x58_64;
    local_254 = a5;
    v3 = a1->f0x190_64 + 128;
    local_230 = a4;
    v4 = v2 + 128;
    local_228 = v3;
    local_250 = (uint64_t)v4;
    local_240 = (uint64_t)v1;
    local_248 = 8;
    v5 = (uint64_t)local_1f8;
    do {
        v6 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v7 = *(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64);
        v8 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v9 = ((*(int16_u *)((void *)v1 - 64) * *(uint32_u *)((void *)v4 - 128)) << 13) + 1024;
        v10 = v7 - v8;
        v11 = v9 - v6 * 3580;
        v12 = v8 + v7;
        v13 = v7 * 0x2e13;
        v14 = v6 * 9373 + v9;
        v15 = v12 * 0x2ace;
        v16 = v9 + (v6 * 7160 - v6 * 0x493a);
        v17 = v10 * 374;
        local_238 = v14 + v17 + v15;
        v18 = v10 * 3271;
        v19 = v12 * 4482;
        local_268 = v11 - v15 + v17 + v13;
        local_260 = v14 - v18 - v19;
        v20 = v12 * 6476;
        v21 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        v22 = v10 * 2896;
        local_25c = v11 - v18 - v13 + v19;
        v23 = *(int16_u *)((void *)v1 - 48) * *(uint32_u *)((void *)v4 - 96);
        local_264 = v14 - v20 + v22;
        v24 = v10 * 5792 + v16;
        local_234 = v11 + v22 + v20;
        v25 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v26 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        local_258 = v16 - v10 * 0x2d40;
        v27 = v25 * 0xffffe566;
        v28 = v25 - v21;
        v29 = v25 * 0xffffd4f6;
        v30 = v26 * 0x2731;
        v31 = v23 - v21;
        v32 = (v28 + v23) * 6810;
        v33 = v23 * 4209 + v32;
        v34 = v32 - v28 * 0x45a4;
        v35 = v31 * 0x2d02 + v30;
        v36 = v21 * 0x4ea3 - v29 + v35;
        v37 = v27 - v23 * 9113 + v35;
        v38 = v31 * 0x2731 - v30;
        v39 = (v21 + v23) * 4712;
        v40 = v27 + (v23 * 3897 - v30 + v39);
        v41 = local_238;
        v42 = v29 + (v30 - v21 * 7121 + v39);
        *(uint32_u *)(v5 + 416) = (int32_t)(v41 - v36) >> 11;
        v43 = local_234;
        *(uint32_u *)(v5 - 32) = (int32_t)(v41 + v36) >> 11;
        *(uint32_u *)(v5 + 384) = (int32_t)(v43 - v33) >> 11;
        v44 = local_268;
        *(uint32_u *)v5 = (int32_t)(v43 + v33) >> 11;
        *(uint32_u *)(v5 + 32) = (int32_t)(v38 + v24) >> 11;
        v1 = (struct s_141699a00_32 *)(local_240 + 2);
        *(uint32_u *)(v5 + 320) = (int32_t)(v44 - v40) >> 11;
        v45 = local_264;
        *(uint32_u *)(v5 + 64) = (int32_t)(v44 + v40) >> 11;
        *(uint32_u *)(v5 + 352) = (int32_t)(v24 - v38) >> 11;
        local_240 = (uint64_t)v1;
        *(uint32_u *)(v5 + 288) = (int32_t)(v45 - v34) >> 11;
        v46 = local_260;
        *(uint32_u *)(v5 + 96) = (int32_t)(v34 + v45) >> 11;
        *(uint32_u *)(v5 + 128) = (int32_t)(v42 + v46) >> 11;
        *(uint32_u *)(v5 + 256) = (int32_t)(v46 - v42) >> 11;
        v47 = local_25c;
        v4 = (struct s_141699a00_33 *)(local_250 + 4);
        *(uint32_u *)(v5 + 160) = (int32_t)(v37 + v47) >> 11;
        v48 = (int32_t)local_258 >> 11;
        v49 = local_248;
        local_248 = v49 - 1;
        *(uint32_u *)(v5 + 192) = v48;
        *(uint32_u *)(v5 + 224) = (int32_t)(v47 - v37) >> 11;
        local_250 = (uint64_t)v4;
        v5 = v5 + 4;
    } while (v49 != 1);
    v50 = local_254;
    local_248 = (uint64_t)local_208;
    local_250 = 0;
    v51 = (uint64_t)local_208;
    v52 = 0;
    do {
        v53 = *(uint32_u *)v51;
        v54 = (*(uint32_u *)(v51 - 16) + 16) << 13;
        v55 = *(uint32_u *)(v51 - 8);
        v56 = v51 + 8;
        v57 = *(uint32_u *)v56;
        v58 = v55 * 0x2e13;
        v59 = v55 - v53;
        v60 = v53 + v55;
        local_240 = v50 + *(uint64_u *)(local_230 + (v52 << 3));
        v61 = *(uint32_u *)v56;
        v62 = v57 * 9373 + v54;
        v63 = v54 - v61 * 3580;
        v64 = v54 + (v61 * 7160 - v57 * 0x493a);
        v65 = v60 * 0x2ace;
        v66 = v59 * 374;
        local_258 = v63 - v65 + v66 + v58;
        v67 = v60 * 4482;
        v68 = v62 + v66 + v65;
        v69 = v59 * 3271;
        local_260 = v62 - v69 - v67;
        v70 = v60 * 6476;
        v71 = *(uint32_u *)(v51 + 4) * 0x2731;
        v72 = v59 * 2896;
        v73 = *(uint32_u *)(v51 - 12);
        local_264 = v63 - v69 - v58 + v67;
        v74 = *(uint32_u *)(v51 - 4);
        local_25c = v62 - v70 + v72;
        v75 = *(uint32_u *)(v51 + 12);
        v76 = v63 + v72 + v70;
        v77 = v74 * 0xffffd4f6;
        v78 = v59 * 5792 + v64;
        v79 = v74 - v75;
        local_268 = v64 - v59 * 0x2d40;
        v80 = v74 * 0xffffe566;
        v81 = (v79 + v73) * 6810;
        v82 = v73 - v75;
        v83 = v73 * 4209 + v81;
        v84 = v81 - v79 * 0x45a4;
        v85 = v82 * 0x2d02 + v71;
        v86 = v75 * 0x4ea3 - v77 + v85;
        v87 = v80 - v73 * 9113 + v85;
        v88 = v82 * 0x2731 - v71;
        v89 = (v75 + v73) * 4712;
        v90 = (void *)local_240;
        v91 = v80 + (v73 * 3897 - v71 + v89);
        v92 = (void *)local_228;
        v93 = local_258;
        v94 = v77 + (v71 - v75 * 7121 + v89);
        *(uint8_t *)v90 = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v68 + v86) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 14) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v68 - v86) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 1) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v76 + v83) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 13) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v76 - v83) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 2) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v78 + v88) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 12) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v78 - v88) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 3) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v93 + v91) >> 18) & 0x3ff));
        v95 = local_25c;
        *(uint8_t *)(v90 + 11) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v93 - v91) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 4) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v84 + v95) >> 18) & 0x3ff));
        v96 = local_260;
        *(uint8_t *)(v90 + 10) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v95 - v84) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 5) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v96 + v94) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 9) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v96 - v94) >> 18) & 0x3ff));
        v97 = local_264;
        v51 = local_248 + 32;
        local_248 = v51;
        *(uint8_t *)(v90 + 6) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v97 + v87) >> 18) & 0x3ff));
        v50 = local_254;
        *(uint8_t *)(v90 + 8) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)(v97 - v87) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 7) = *(uint8_t *)(v92 + ((uint32_t)((uint64_t)local_268 >> 18) & 0x3ff));
        v52 = local_250 + 1;
        local_250 = v52;
    } while (v52 < 15);
    return;
}
