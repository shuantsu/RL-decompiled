/* sub_14169d1e0 @ 0x14169d1e0
 * 1388 bytes, 5 blocks, 330 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169d726 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169d1e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169d1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169d1e0_1) == 96, "");

struct s_14169d1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169d1e0_0) == 408, "");

struct s_14169d1e0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14169d1e0_32) == 82, "");

struct s_14169d1e0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14169d1e0_33) == 164, "");

struct s_14169d1e0_34 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0xa4[28];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[28];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[28];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[28];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[28];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[28];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[28];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169d1e0_34) == 452, "");

// 0x14169d1e0 sub_14169d1e0 (1388 bytes)
// likely: that there is no result (heuristic)
void sub_14169d1e0(struct s_14169d1e0_0 *a1, struct s_14169d1e0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_14169d1e0_32 *v1;
    void *v2, *v87, *v90;
    uint64_t v3, v57, v58, v59;
    struct s_14169d1e0_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v88, v89;
    struct s_14169d1e0_34 *v47;
    int64_t v60;
    uint32_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_220[8];
    uint8_t local_218[480];

    v1 = a3 + 32;
    v2 = (void *)a2->f0x58_64;
    local_260 = a5;
    v3 = a1->f0x190_64 + 128;
    local_250 = a4;
    v4 = v2 + 64;
    local_248 = v3;
    local_288 = (uint64_t)v4;
    local_280 = (uint64_t)local_218;
    local_258 = (uint64_t)v1;
    local_290 = 8;
    do {
        v5 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v6 = (int16_t)v1->f0x40_16 * v4->f0x80_32;
        v7 = v5 * 0x29cf;
        v8 = v5 * 4433;
        v9 = ((*(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64)) << 13) + 1024;
        v10 = v9 - v7;
        v11 = v7 + v9;
        v12 = v8 + v9;
        v13 = v9 - v8;
        v14 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v15 = v14 - v6;
        v16 = v15 * 2260;
        v17 = v15 * 0x2c63;
        v18 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v19 = v14 * 7373 + v16;
        v20 = v6 * 0x5203 + v17;
        v21 = v17 - v14 * 4926;
        v22 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v23 = v12 + v19;
        v24 = v11 + v20;
        local_268 = v12 - v19;
        v25 = v16 - v6 * 4176;
        local_264 = v11 - v20;
        v26 = (int16_t)v1->f0x50_16 * v4->f0xa0_32;
        local_278 = v13 + v21;
        local_274 = v25 + v10;
        v27 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        local_270 = v10 - v25;
        v28 = (v22 + v18) * 0x2b4e;
        local_26c = v13 - v21;
        v29 = (v26 + v18) * 8956;
        v30 = (v18 - v26) * 7350;
        v31 = v27 + v18;
        v32 = v31 * 0x27e9;
        v33 = v31 * 5461;
        v34 = (v18 - v22) * 3363;
        local_298 = v34;
        v35 = v29 - v18 * 0x492a + v32 + v28;
        v36 = (v27 + v22) * 1136;
        v37 = v34 - v18 * 0x3abe + v33 + v30;
        v38 = (v27 - v22) * 0x2d09;
        v39 = v22 + v26;
        v40 = v39 * 0xffffd817;
        v41 = v39 * 0xffffeaab;
        local_298 = local_298 + (v22 * 0x3f1a + v38);
        v42 = local_298 + v40;
        v43 = v28 + (v22 * 589 + v36) + v41;
        v44 = (v26 + v27) * 0xffffd4b2;
        v45 = v32 + (v36 - v27 * 9222) + v44;
        v46 = local_278;
        v47 = (struct s_14169d1e0_34 *)local_280;
        v48 = v29 + (v26 * 8728 + v44 + v41);
        v49 = (v26 - v27) * 3363;
        v50 = v30 + (v26 * 0x6485 + v40) + v49;
        v51 = v33 + (v38 - v27 * 6278) + v49;
        *(uint32_u *)((void *)v47 - 32) = (int32_t)(v24 + v35) >> 11;
        v47->f0x0_32 = (int32_t)(v43 + v23) >> 11;
        v47->f0x180_32 = (int32_t)(v46 - v45) >> 11;
        v52 = local_274;
        v47->f0x20_32 = (int32_t)(v46 + v45) >> 11;
        v47->f0x1c0_32 = (int32_t)(v24 - v35) >> 11;
        v47->f0x160_32 = (int32_t)(v52 - v48) >> 11;
        v53 = local_270;
        v47->f0x40_32 = (int32_t)(v52 + v48) >> 11;
        v47->f0x1a0_32 = (int32_t)(v23 - v43) >> 11;
        v47->f0x140_32 = (int32_t)(v53 - v50) >> 11;
        v54 = local_26c;
        v47->f0x60_32 = (int32_t)(v53 + v50) >> 11;
        v47->f0x120_32 = (int32_t)(v54 - v51) >> 11;
        v55 = local_268;
        v47->f0x80_32 = (int32_t)(v54 + v51) >> 11;
        v47->f0x100_32 = (int32_t)(v55 - v42) >> 11;
        v56 = local_264;
        v47->f0xa0_32 = (int32_t)(v55 + v42) >> 11;
        v1 = (struct s_14169d1e0_32 *)(local_258 + 2);
        v4 = (struct s_14169d1e0_33 *)(local_288 + 4);
        v47->f0xe0_32 = (int32_t)(v56 - v37) >> 11;
        v47->f0xc0_32 = (int32_t)(v56 + v37) >> 11;
        v57 = local_290;
        local_290 = v57 - 1;
        local_258 = (uint64_t)v1;
        local_288 = (uint64_t)v4;
        local_280 = (uint64_t)v47 + 4;
    } while (v57 != 1);
    v58 = local_260;
    local_288 = v58;
    local_290 = 0;
    v59 = (uint64_t)local_220;
    v60 = 0;
    do {
        v61 = *(uint32_u *)(v59 - 4);
        v62 = *(uint32_u *)(v59 - 12);
        v63 = *(uint32_u *)(v59 - 24) + 16;
        v64 = *(uint32_u *)v59;
        local_280 = v58 + *(uint64_u *)(local_250 + (v60 << 3));
        v65 = *(uint32_u *)(v59 - 16);
        v66 = (v64 + v65) * 4433;
        v67 = v65 * 6270 + v66;
        v68 = v66 - v64 * 0x3b21;
        v69 = *(uint32_u *)(v59 - 8);
        v70 = (v63 - v69) << 13;
        v71 = (v69 + v63) << 13;
        v72 = v68 + v70;
        v73 = v70 - v68;
        v74 = *(uint32_u *)(v59 - 20);
        v75 = v67 + v71;
        v76 = v71 - v67;
        v77 = *(uint32_u *)(v59 + 4);
        v78 = v74 + v61;
        v79 = v62 + v77;
        v80 = (v78 + v79) * 9633;
        v81 = v80 - v79 * 0x3ec5;
        v82 = v80 - v78 * 3196;
        v83 = (v74 + v77) * 0xffffe333;
        v84 = v74 * 0x300b + v82 + v83;
        v85 = v77 * 2446 + v81 + v83;
        v86 = (v62 + v61) * 0xffffadfd;
        v87 = (void *)local_248;
        v88 = v62 * 0x6254 + v81 + v86;
        v89 = v61 * 0x41b3 + v82 + v86;
        v90 = (void *)local_280;
        *(uint8_t *)v90 = *(uint8_t *)(v87 + ((uint32_t)((uint64_t)(v84 + v75) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 7) = *(uint8_t *)(v87 + ((uint32_t)((uint64_t)(v75 - v84) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 1) = *(uint8_t *)(v87 + ((uint32_t)((uint64_t)(v72 + v88) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 6) = *(uint8_t *)(v87 + ((uint32_t)((uint64_t)(v72 - v88) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 2) = *(uint8_t *)(v87 + ((uint32_t)((uint64_t)(v73 + v89) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 5) = *(uint8_t *)(v87 + ((uint32_t)((uint64_t)(v73 - v89) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 3) = *(uint8_t *)(v87 + ((uint32_t)((uint64_t)(v85 + v76) >> 18) & 0x3ff));
        *(uint8_t *)(v90 + 4) = *(uint8_t *)(v87 + ((uint32_t)((uint64_t)(v76 - v85) >> 18) & 0x3ff));
        v58 = local_288;
        v60 = local_290 + 1;
        local_290 = v60;
        v59 = v59 + 32;
    } while (v60 < 16);
    return;
}
