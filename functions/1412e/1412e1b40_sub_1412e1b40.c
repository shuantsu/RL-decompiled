/* sub_1412e1b40 @ 0x1412e1b40
 * 2838 bytes, 1 blocks, 704 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fca010 g_141fca010 read|addr|indexed 4
 *   0x141fca410 g_141fca410 read|addr|indexed 4
 *   0x141fca810 g_141fca810 read|addr|indexed 4
 *   0x141fcac10 g_141fcac10 read|addr|indexed 4
 * interface:
 *   signature: void sub_1412e1b40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412e1b40_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1412e1b40_1) == 128, "");

// 0x1412e1b40 sub_1412e1b40 (2838 bytes)
// likely: that there is no result (heuristic)
void sub_1412e1b40(void *a1, struct s_1412e1b40_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64;

    v1 = ((((((uint32_t)*(uint8_t *)a1 << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)(a1 + 2)) << 8) | *(uint8_t *)(a1 + 3);
    v2 = ((((((uint32_t)*(uint8_t *)(a1 + 4) << 8) | *(uint8_t *)(a1 + 5)) << 8) | *(uint8_t *)(a1 + 6)) << 8) | *(uint8_t *)(a1 + 7);
    v3 = ((((((uint32_t)*(uint8_t *)(a1 + 8) << 8) | *(uint8_t *)(a1 + 9)) << 8) | *(uint8_t *)(a1 + 10)) << 8) | *(uint8_t *)(a1 + 11);
    v4 = v1 + 0x61c88647 + v3;
    v5 = ((((((uint32_t)*(uint8_t *)(a1 + 12) << 8) | *(uint8_t *)(a1 + 13)) << 8) | *(uint8_t *)(a1 + 14)) << 8) | *(uint8_t *)(a1 + 15);
    v6 = v2 - v5 + 0x9e3779b9;
    a2->f0x0_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v4 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v4 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v4 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v4 << 2));
    v7 = (v2 << 24) ^ (v1 >> 8);
    a2->f0x4_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v6 << 2));
    v8 = v7 + 0xc3910c8d + v3;
    v9 = (v1 << 24) ^ (v2 >> 8);
    v10 = v9 - v5 + 0x3c6ef373;
    a2->f0x8_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v8 << 2));
    v11 = (v5 >> 24) ^ (v3 << 8);
    a2->f0xc_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v10 << 2));
    v12 = v7 + 0x8722191a + v11;
    v13 = (v3 >> 24) ^ (v5 << 8);
    v14 = v9 - v13 + 0x78dde6e6;
    a2->f0x10_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v12 << 2));
    v15 = (v9 << 24) ^ (v7 >> 8);
    a2->f0x14_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v14 << 2));
    v16 = v15 + 0xe443234 + v11;
    v17 = (v7 << 24) ^ (v9 >> 8);
    v18 = v17 - v13 + 0xf1bbcdcc;
    a2->f0x18_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v16 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v16 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v16 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v16 << 2));
    v19 = (v13 >> 24) ^ (v11 << 8);
    a2->f0x1c_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v18 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v18 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v18 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v18 << 2));
    v20 = v15 + 0x1c886467 + v19;
    v21 = (v11 >> 24) ^ (v13 << 8);
    v22 = v17 - v21 + 0xe3779b99;
    a2->f0x20_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v20 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v20 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v20 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v20 << 2));
    a2->f0x24_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v22 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v22 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v22 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v22 << 2));
    v23 = (v17 << 24) ^ (v15 >> 8);
    v24 = (v15 << 24) ^ (v17 >> 8);
    v25 = v23 + 0x3910c8cd + v19;
    v26 = v24 - v21 + 0xc6ef3733;
    a2->f0x28_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v25 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v25 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v25 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v25 << 2));
    v27 = (v21 >> 24) ^ (v19 << 8);
    a2->f0x2c_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v26 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v26 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v26 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v26 << 2));
    v28 = v23 + 0x72219199 + v27;
    v29 = (v19 >> 24) ^ (v21 << 8);
    v30 = v24 - v29 + 0x8dde6e67;
    a2->f0x30_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v28 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v28 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v28 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v28 << 2));
    a2->f0x34_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v30 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v30 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v30 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v30 << 2));
    v31 = (v24 << 24) ^ (v23 >> 8);
    v32 = (v23 << 24) ^ (v24 >> 8);
    v33 = v31 + 0xe4432331 + v27;
    v34 = v32 - v29 + 0x1bbcdccf;
    a2->f0x38_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v33 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v33 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v33 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v33 << 2));
    v35 = (v29 >> 24) ^ (v27 << 8);
    a2->f0x3c_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v34 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v34 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v34 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v34 << 2));
    v36 = v31 + 0xc8864662 + v35;
    v37 = (v27 >> 24) ^ (v29 << 8);
    v38 = v32 - v37 + 0x3779b99e;
    a2->f0x40_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v36 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v36 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v36 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v36 << 2));
    a2->f0x44_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v38 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v38 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v38 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v38 << 2));
    v39 = (v32 << 24) ^ (v31 >> 8);
    v40 = (v31 << 24) ^ (v32 >> 8);
    v41 = v40 - v37 + 0x6ef3733c;
    v42 = v39 + 0x910c8cc4 + v35;
    a2->f0x48_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v42 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v42 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v42 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v42 << 2));
    v43 = (v37 >> 24) ^ (v35 << 8);
    a2->f0x4c_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v41 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v41 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v41 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v41 << 2));
    v44 = v39 + 0x22191988 + v43;
    v45 = (v35 >> 24) ^ (v37 << 8);
    v46 = v40 - v45 + 0xdde6e678;
    a2->f0x50_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v44 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v44 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v44 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v44 << 2));
    a2->f0x54_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v46 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v46 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v46 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v46 << 2));
    v47 = (v40 << 24) ^ (v39 >> 8);
    v48 = (v39 << 24) ^ (v40 >> 8);
    v49 = v47 + 0x4432330f + v43;
    v50 = v48 - v45 + 0xbbcdccf1;
    a2->f0x58_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v49 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v49 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v49 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v49 << 2));
    v51 = (v45 >> 24) ^ (v43 << 8);
    a2->f0x5c_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v50 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v50 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v50 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v50 << 2));
    v52 = v47 + 0x8864661d + v51;
    v53 = (v43 >> 24) ^ (v45 << 8);
    v54 = v48 - v53 + 0x779b99e3;
    a2->f0x60_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v52 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v52 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v52 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v52 << 2));
    a2->f0x64_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v54 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v54 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v54 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v54 << 2));
    v55 = (v48 << 24) ^ (v47 >> 8);
    v56 = (v47 << 24) ^ (v48 >> 8);
    v57 = v55 + 0x10c8cc3a + v51;
    v58 = v56 - v53 + 0xef3733c6;
    a2->f0x68_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v57 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v57 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v57 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v57 << 2));
    v59 = (v53 >> 24) ^ (v51 << 8);
    a2->f0x6c_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v58 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v58 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v58 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v58 << 2));
    v60 = v55 + 0x21919873 + v59;
    v61 = (v51 >> 24) ^ (v53 << 8);
    v62 = v56 - v61 + 0xde6e678d;
    a2->f0x70_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v60 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v60 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v60 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v60 << 2));
    a2->f0x74_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v62 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v62 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v62 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v62 << 2));
    v63 = ((v56 << 24) ^ (v55 >> 8)) + 0x432330e5 + v59;
    v64 = ((v55 << 24) ^ (v56 >> 8)) - v61 + 0xbcdccf1b;
    a2->f0x78_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v63 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v63 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v63 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v63 << 2));
    a2->f0x7c_32 = *(uint32_u *)(g_141fcac10 + ((uint64_t)v64 >> 24 << 2)) ^ *(uint32_u *)(g_141fca810 + ((uint64_t)(uint8_t)(v64 >> 16) << 2)) ^ *(uint32_u *)(g_141fca410 + ((uint64_t)(uint8_t)(v64 >> 8) << 2)) ^ *(uint32_u *)(g_141fca010 + ((uint64_t)(uint8_t)v64 << 2));
    return;
}
