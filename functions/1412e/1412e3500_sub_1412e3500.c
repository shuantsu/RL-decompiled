/* sub_1412e3500 @ 0x1412e3500
 * 3483 bytes, 1 blocks, 935 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fcb010 g_141fcb010 read|addr|indexed 1
 *   0x141fcb110 g_141fcb110 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1412e3500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412e3500_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e3500_2) == 128, "");

// 0x1412e3500 sub_1412e3500 (3483 bytes)
// likely: the result (heuristic)
int32_t sub_1412e3500(void *a1, void *a2, struct s_1412e3500_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;

    v1 = ((((((uint32_t)*(uint8_t *)(a1 + 4) << 8) | *(uint8_t *)(a1 + 5)) << 8) | *(uint8_t *)(a1 + 6)) << 8) | *(uint8_t *)(a1 + 7);
    v2 = ((((((uint32_t)*(uint8_t *)(a1 + 8) << 8) | *(uint8_t *)(a1 + 9)) << 8) | *(uint8_t *)(a1 + 10)) << 8) | *(uint8_t *)(a1 + 11);
    v3 = ((((((uint32_t)*(uint8_t *)(a1 + 12) << 8) | *(uint8_t *)(a1 + 13)) << 8) | *(uint8_t *)(a1 + 14)) << 8) | *(uint8_t *)(a1 + 15);
    v4 = a3->f0x0_32 ^ v3 ^ v2 ^ v1;
    v5 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v4 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v4 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v4 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v4);
    v6 = ror32(v5, 14) ^ rol32(v5, 10) ^ ror32(v5, 8) ^ rol32(v5, 2) ^ (((((((uint32_t)*(uint8_t *)a1 << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)(a1 + 2)) << 8) | *(uint8_t *)(a1 + 3)) ^ v5;
    v7 = a3->f0x4_32 ^ v3 ^ v2 ^ v6;
    v8 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v7 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v7 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v7 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v7);
    v9 = v1 ^ (ror32(v8, 14) ^ rol32(v8, 10) ^ ror32(v8, 8) ^ rol32(v8, 2) ^ v8);
    v10 = a3->f0x8_32 ^ v3 ^ v9 ^ v6;
    v11 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v10 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v10 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v10 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v10);
    v12 = v2 ^ (ror32(v11, 14) ^ rol32(v11, 10) ^ ror32(v11, 8) ^ rol32(v11, 2) ^ v11);
    v13 = a3->f0xc_32 ^ v12 ^ v9 ^ v6;
    v14 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v13 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v13 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v13 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v13);
    v15 = v3 ^ (ror32(v14, 14) ^ rol32(v14, 10) ^ ror32(v14, 8) ^ rol32(v14, 2) ^ v14);
    v16 = a3->f0x10_32 ^ v15 ^ v12 ^ v9;
    v17 = v6 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v16 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v16 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v16 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v16 >> 24 << 2)));
    v18 = a3->f0x14_32 ^ v15 ^ v12 ^ v17;
    v19 = v9 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v18 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v18 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v18 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v18 >> 24 << 2)));
    v20 = a3->f0x18_32 ^ v15 ^ v19 ^ v17;
    v21 = v12 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v20 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v20 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v20 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v20 >> 24 << 2)));
    v22 = a3->f0x1c_32 ^ v21 ^ v19 ^ v17;
    v23 = v15 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v22 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v22 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v22 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v22 >> 24 << 2)));
    v24 = a3->f0x20_32 ^ v23 ^ v21 ^ v19;
    v25 = v17 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v24 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v24 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v24 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v24 >> 24 << 2)));
    v26 = a3->f0x24_32 ^ v23 ^ v21 ^ v25;
    v27 = v19 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v26 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v26 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v26 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v26 >> 24 << 2)));
    v28 = a3->f0x28_32 ^ v23 ^ v27 ^ v25;
    v29 = v21 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v28 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v28 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v28 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v28 >> 24 << 2)));
    v30 = a3->f0x2c_32 ^ v29 ^ v27 ^ v25;
    v31 = v23 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v30 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v30 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v30 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v30 >> 24 << 2)));
    v32 = a3->f0x30_32 ^ v31 ^ v29 ^ v27;
    v33 = v25 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v32 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v32 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v32 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v32 >> 24 << 2)));
    v34 = a3->f0x34_32 ^ v31 ^ v29 ^ v33;
    v35 = v27 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v34 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v34 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v34 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v34 >> 24 << 2)));
    v36 = a3->f0x38_32 ^ v31 ^ v35 ^ v33;
    v37 = v29 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v36 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v36 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v36 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v36 >> 24 << 2)));
    v38 = a3->f0x3c_32 ^ v37 ^ v35 ^ v33;
    v39 = v31 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v38 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v38 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v38 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v38 >> 24 << 2)));
    v40 = a3->f0x40_32 ^ v39 ^ v37 ^ v35;
    v41 = v33 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v40 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v40 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v40 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v40 >> 24 << 2)));
    v42 = a3->f0x44_32 ^ v39 ^ v37 ^ v41;
    v43 = v35 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v42 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v42 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v42 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v42 >> 24 << 2)));
    v44 = a3->f0x48_32 ^ v39 ^ v43 ^ v41;
    v45 = v37 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v44 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v44 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v44 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v44 >> 24 << 2)));
    v46 = a3->f0x4c_32 ^ v45 ^ v43 ^ v41;
    v47 = v39 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v46 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v46 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v46 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v46 >> 24 << 2)));
    v48 = a3->f0x50_32 ^ v47 ^ v45 ^ v43;
    v49 = v41 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v48 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v48 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v48 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v48 >> 24 << 2)));
    v50 = a3->f0x54_32 ^ v47 ^ v45 ^ v49;
    v51 = v43 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v50 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v50 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v50 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v50 >> 24 << 2)));
    v52 = a3->f0x58_32 ^ v47 ^ v51 ^ v49;
    v53 = v45 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v52 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v52 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v52 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v52 >> 24 << 2)));
    v54 = a3->f0x5c_32 ^ v53 ^ v51 ^ v49;
    v55 = v47 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v54 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v54 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v54 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v54 >> 24 << 2)));
    v56 = a3->f0x60_32 ^ v55 ^ v53 ^ v51;
    v57 = v49 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v56 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v56 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v56 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v56 >> 24 << 2)));
    v58 = a3->f0x64_32 ^ v55 ^ v53 ^ v57;
    v59 = v51 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v58 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v58 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v58 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v58 >> 24 << 2)));
    v60 = a3->f0x68_32 ^ v55 ^ v59 ^ v57;
    v61 = v53 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v60 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v60 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v60 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v60 >> 24 << 2)));
    v62 = a3->f0x6c_32 ^ v61 ^ v59 ^ v57;
    v63 = v55 ^ (rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v62 >> 8) << 2)), 16) ^ ror32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)(v62 >> 16) << 2)), 8) ^ rol32(*(uint32_u *)(g_141fcb110 + ((uint64_t)(uint8_t)v62 << 2)), 8) ^ *(uint32_u *)(g_141fcb110 + ((uint64_t)v62 >> 24 << 2)));
    v64 = a3->f0x70_32 ^ v63 ^ v61 ^ v59;
    v65 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v64 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v64 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v64 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v64);
    v66 = v57 ^ (ror32(v65, 14) ^ rol32(v65, 10) ^ ror32(v65, 8) ^ rol32(v65, 2) ^ v65);
    v67 = a3->f0x74_32 ^ v63 ^ v61 ^ v66;
    v68 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v67 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v67 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v67 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v67);
    v69 = v59 ^ (ror32(v68, 14) ^ rol32(v68, 10) ^ ror32(v68, 8) ^ rol32(v68, 2) ^ v68);
    v70 = a3->f0x78_32 ^ v63 ^ v69 ^ v66;
    v71 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v70 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v70 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v70 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v70);
    v72 = v61 ^ (ror32(v71, 14) ^ rol32(v71, 10) ^ ror32(v71, 8) ^ rol32(v71, 2) ^ v71);
    v73 = a3->f0x7c_32 ^ v72 ^ v69 ^ v66;
    v74 = ((((((uint32_t)*(uint8_t *)(g_141fcb010 + ((uint64_t)v73 >> 24)) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v73 >> 16))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)(v73 >> 8))) << 8) | *(uint8_t *)(g_141fcb010 + (uint8_t)v73);
    v75 = v63 ^ (ror32(v74, 14) ^ rol32(v74, 10) ^ ror32(v74, 8) ^ rol32(v74, 2) ^ v74);
    *(uint8_t *)a2 = (uint8_t)(v75 >> 24);
    *(uint8_t *)(a2 + 1) = (uint8_t)(v75 >> 16);
    *(uint8_t *)(a2 + 2) = (uint8_t)(v75 >> 8);
    *(uint8_t *)(a2 + 3) = v75;
    *(uint8_t *)(a2 + 4) = (uint8_t)(v72 >> 24);
    *(uint8_t *)(a2 + 5) = (uint8_t)(v72 >> 16);
    *(uint8_t *)(a2 + 6) = (uint8_t)(v72 >> 8);
    *(uint8_t *)(a2 + 7) = v72;
    *(uint8_t *)(a2 + 8) = (uint8_t)(v69 >> 24);
    *(uint8_t *)(a2 + 9) = (uint8_t)(v69 >> 16);
    *(uint8_t *)(a2 + 10) = (uint8_t)(v69 >> 8);
    *(uint8_t *)(a2 + 11) = v69;
    *(uint8_t *)(a2 + 12) = (uint8_t)(v66 >> 24);
    *(uint8_t *)(a2 + 13) = (uint8_t)(v66 >> 16);
    *(uint8_t *)(a2 + 14) = (uint8_t)(v66 >> 8);
    *(uint8_t *)(a2 + 15) = v66;
    return v66 >> 8;
}
