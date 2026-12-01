/* sub_1412dedf0 @ 0x1412dedf0
 * 3405 bytes, 19 blocks, 955 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dee01 __chkstk
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fc8fc0 g_141fc8fc0 read|addr|indexed 4
 *   0x141fc8fc4 g_141fc8fc4 read|addr|indexed 4
 *   0x141fc8fc8 g_141fc8fc8 read|addr|indexed 4
 *   0x141fc8fcc g_141fc8fcc read|addr|indexed 4
 *   0x141fc9010 g_141fc9010 read|addr|indexed 4
 *   0x141fc9410 g_141fc9410 read|addr|indexed 4
 *   0x141fc9810 g_141fc9810 read|addr|indexed 4
 *   0x141fc9c10 g_141fc9c10 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1412dedf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412dedf0_2 { /* likely: the fields this function accesses */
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
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[32];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dedf0_2) == 276, "");

struct s_1412dedf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dedf0_32) == 32, "");

struct s_1412dedf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dedf0_33) == 48, "");

struct s_1412dedf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dedf0_34) == 48, "");

// 0x1412dedf0 sub_1412dedf0 (3405 bytes)
// likely: the result (heuristic)
int32_t sub_1412dedf0(void *a1, uint64_t a2, struct s_1412dedf0_2 *a3)
{
    int32_t v1, v2;
    uint32_t v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    uint64_t v6, v7;
    bool v30;
    struct s_1412dedf0_32 *v35;
    struct s_1412dedf0_33 *v58;
    struct s_1412dedf0_34 *v84;
    uint8_t local_90[8];

    __chkstk();
    v1 = (int32_t)(a2 + 256) / 32;
    if (a1 == NULL || a3 == NULL) {
        return 0xffffffff;
    }
    v2 = (uint32_t)a2 - 128;
    if (((uint32_t)v2 & 0xffffff3f) != 0 || (uint32_t)a2 == 320) {
        return 0xfffffffe;
    }
    a3->f0x110_32 = v1;
    v3 = (uint32_t)*(uint8_t *)(a1 + 4) << 8;
    v4 = (uint32_t)*(uint8_t *)(a1 + 8) << 8;
    v5 = (uint32_t)*(uint8_t *)(a1 + 12) << 8;
    v6 = (int64_t)(v2 / 64) << 4;
    v7 = v6 + (uint64_t)g_141fc8fc0;
    v8 = ((uint32_t)*(uint8_t *)a1 << 8) ^ *(uint8_t *)(a1 + 1);
    *(uint64_u *)local_90 = v7;
    v9 = (((v8 << 8) ^ *(uint8_t *)(a1 + 2)) << 8) ^ *(uint8_t *)(a1 + 3);
    v10 = *(uint32_u *)v7 ^ v9;
    v11 = ((((v3 ^ *(uint8_t *)(a1 + 5)) << 8) ^ *(uint8_t *)(a1 + 6)) << 8) ^ *(uint8_t *)(a1 + 7);
    v12 = *(uint32_u *)(g_141fc8fc4 + v6) ^ v11;
    v13 = ((((v4 ^ *(uint8_t *)(a1 + 9)) << 8) ^ *(uint8_t *)(a1 + 10)) << 8) ^ *(uint8_t *)(a1 + 11);
    v14 = *(uint32_u *)(g_141fc8fc8 + v6) ^ v13;
    v15 = ((((v5 ^ *(uint8_t *)(a1 + 13)) << 8) ^ *(uint8_t *)(a1 + 14)) << 8) ^ *(uint8_t *)(a1 + 15);
    v16 = *(uint32_u *)(g_141fc8fcc + v6) ^ v15;
    v17 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v14 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v14 << 2));
    v18 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v16 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v16 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v16 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v16 << 2));
    v19 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v12 << 2)) ^ v17;
    v20 = v18 ^ v19;
    v21 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v10 << 2)) ^ v19;
    v22 = v17 ^ v18 ^ v21;
    v23 = v19 ^ v22;
    v24 = rol32(v22, 16);
    v25 = (((v20 & 0xff0000) ^ (v20 >> 16)) >> 8) ^ (((v20 & 0xff00) ^ (v20 << 16)) << 8);
    v26 = v23 << 8;
    v27 = (((v23 >> 8) ^ v26) & 0xff00ff) ^ v26 ^ v24;
    v28 = v21 ^ v27;
    v29 = v24 ^ v25 ^ v28;
    v30 = (int32_t)a2 < 129;
    if (v30) {
        v31 = 0;
        v32 = 0;
        v33 = 0;
        v34 = 0;
    } else {
        v32 = ((((((uint32_t)*(uint8_t *)(a1 + 16) << 8) ^ *(uint8_t *)(a1 + 17)) << 8) ^ *(uint8_t *)(a1 + 18)) << 8) ^ *(uint8_t *)(a1 + 19);
        v31 = ((((((uint32_t)*(uint8_t *)(a1 + 20) << 8) ^ *(uint8_t *)(a1 + 21)) << 8) ^ *(uint8_t *)(a1 + 22)) << 8) ^ *(uint8_t *)(a1 + 23);
        if ((int32_t)a2 < 193) {
            v33 = 0;
            v34 = 0;
        } else {
            v33 = ((((((uint32_t)*(uint8_t *)(a1 + 28) << 8) ^ *(uint8_t *)(a1 + 29)) << 8) ^ *(uint8_t *)(a1 + 30)) << 8) ^ *(uint8_t *)(a1 + 31);
            v34 = ((((((uint32_t)*(uint8_t *)(a1 + 24) << 8) ^ *(uint8_t *)(a1 + 25)) << 8) ^ *(uint8_t *)(a1 + 26)) << 8) ^ *(uint8_t *)(a1 + 27);
        }
    }
    v35 = *(ptr_u *)local_90;
    v36 = v31 ^ (v27 ^ v29);
    v37 = v33 ^ (v25 ^ v27);
    v38 = v32 ^ v28;
    v39 = v34 ^ v29;
    v40 = v35->f0x10_32 ^ v38;
    v41 = v35->f0x14_32 ^ v36;
    v42 = v35->f0x18_32 ^ v39;
    v43 = v35->f0x1c_32 ^ v37;
    v44 = *(uint32_u *)(g_141fc9810 + ((uint64_t)v42 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v42 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9010 + ((uint64_t)(uint8_t)(v42 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)v42 << 2));
    v45 = *(uint32_u *)(g_141fc9810 + ((uint64_t)v43 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v43 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9010 + ((uint64_t)(uint8_t)(v43 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)v43 << 2));
    v46 = *(uint32_u *)(g_141fc9810 + ((uint64_t)v41 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v41 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9010 + ((uint64_t)(uint8_t)(v41 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)v41 << 2)) ^ v44;
    v47 = v45 ^ v46;
    v48 = *(uint32_u *)(g_141fc9810 + ((uint64_t)v40 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)(v40 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9010 + ((uint64_t)(uint8_t)(v40 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)v40 << 2)) ^ v46;
    v49 = v47 << 8;
    v50 = v44 ^ v45 ^ v48;
    v51 = v46 ^ v50;
    v52 = (((v47 >> 8) ^ v49) & 0xff00ff) ^ v49;
    v53 = (((v51 & 0xff0000) ^ (v51 >> 16)) >> 8) ^ (((v51 & 0xff00) ^ (v51 << 16)) << 8) ^ v50;
    v54 = rol32(v48, 16) ^ v53;
    v55 = v52 ^ v53 ^ v15;
    v56 = v50 ^ v52 ^ v54;
    v57 = v53 ^ (v11 ^ v56);
    v58 = *(ptr_u *)local_90;
    v59 = v56 ^ v13;
    v60 = v54 ^ v9;
    v61 = v55 ^ v58->f0x2c_32;
    v62 = v59 ^ v58->f0x28_32;
    v63 = v60 ^ v58->f0x20_32;
    v64 = v57 ^ v58->f0x24_32;
    v65 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v62 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v62 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v62 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v62 << 2));
    v66 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v61 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v61 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v61 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v61 << 2));
    v67 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v64 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v64 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v64 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v64 << 2)) ^ v65;
    v68 = v66 ^ v67;
    v69 = *(uint32_u *)(g_141fc9010 + ((uint64_t)v63 >> 24 << 2)) ^ *(uint32_u *)(g_141fc9410 + ((uint64_t)(uint8_t)(v63 >> 16) << 2)) ^ *(uint32_u *)(g_141fc9810 + ((uint64_t)(uint8_t)(v63 >> 8) << 2)) ^ *(uint32_u *)(g_141fc9c10 + ((uint64_t)(uint8_t)v63 << 2)) ^ v67;
    v70 = v65 ^ v66 ^ v69;
    v71 = v67 ^ v70;
    v72 = rol32(v70, 16);
    v73 = (((v68 & 0xff0000) ^ (v68 >> 16)) >> 8) ^ (((v68 & 0xff00) ^ (v68 << 16)) << 8);
    v74 = v71 << 8;
    v75 = (((v71 >> 8) ^ v74) & 0xff00ff) ^ v74 ^ v72;
    v76 = v69 ^ v75;
    v77 = v73 ^ v72 ^ v76;
    v78 = v38 ^ v76;
    *(uint32_u *)local_90 = v36 ^ v77 ^ v75;
    v79 = v39 ^ v77;
    v80 = v37 ^ v73 ^ v75;
    a3->f0x0_32 = (v37 << 13) ^ (v38 >> 19) ^ v9;
    a3->f0x4_32 = (v38 << 13) ^ (v36 >> 19) ^ v11;
    a3->f0x8_32 = (v36 << 13) ^ (v39 >> 19) ^ v13;
    a3->f0xc_32 = (v37 >> 19) ^ (v39 << 13) ^ v15;
    a3->f0x10_32 = (v55 << 13) ^ (v60 >> 19) ^ v38;
    a3->f0x14_32 = (v57 >> 19) ^ (v60 << 13) ^ v36;
    a3->f0x18_32 = (v59 >> 19) ^ (v57 << 13) ^ v39;
    a3->f0x1c_32 = (v55 >> 19) ^ (v59 << 13) ^ v37;
    a3->f0x20_32 = (v80 << 13) ^ (v78 >> 19) ^ v60;
    v81 = *(uint32_u *)local_90 << 13;
    a3->f0x24_32 = (*(uint32_u *)local_90 >> 19) ^ (v78 << 13) ^ v57;
    a3->f0x28_32 = (v79 >> 19) ^ v81 ^ v59;
    a3->f0x2c_32 = (v80 >> 19) ^ (v79 << 13) ^ v55;
    a3->f0x30_32 = (v9 >> 19) ^ (v15 << 13) ^ v78;
    a3->f0x34_32 = (v9 << 13) ^ (v11 >> 19) ^ *(uint32_u *)local_90;
    a3->f0x38_32 = (v11 << 13) ^ (v13 >> 19) ^ v79;
    a3->f0x3c_32 = (v13 << 13) ^ (v15 >> 19) ^ v80;
    a3->f0x40_32 = (v37 << 1) ^ (v38 >> 31) ^ v9;
    a3->f0x44_32 = (v36 >> 31) ^ (v38 << 1) ^ v11;
    a3->f0x48_32 = (v36 << 1) ^ (v39 >> 31) ^ v13;
    a3->f0x4c_32 = (v37 >> 31) ^ (v39 << 1) ^ v15;
    a3->f0x50_32 = (v55 << 1) ^ (v60 >> 31) ^ v38;
    a3->f0x54_32 = (v57 >> 31) ^ (v60 << 1) ^ v36;
    a3->f0x58_32 = (v59 >> 31) ^ (v57 << 1) ^ v39;
    a3->f0x5c_32 = (v55 >> 31) ^ (v59 << 1) ^ v37;
    a3->f0x60_32 = (v80 << 1) ^ (v78 >> 31) ^ v60;
    v82 = *(uint32_u *)local_90;
    a3->f0x64_32 = (*(uint32_u *)local_90 >> 31) ^ (v78 << 1) ^ v57;
    a3->f0x68_32 = (v79 >> 31) ^ (v82 << 1) ^ v59;
    a3->f0x6c_32 = (v80 >> 31) ^ (v79 << 1) ^ v55;
    a3->f0x70_32 = (v9 >> 31) ^ (v15 << 1) ^ v78;
    a3->f0x74_32 = (v11 >> 31) ^ (v9 << 1) ^ *(uint32_u *)local_90;
    a3->f0x78_32 = (v13 >> 31) ^ (v11 << 1) ^ v79;
    a3->f0x7c_32 = (v15 >> 31) ^ (v13 << 1) ^ v80;
    a3->f0x80_32 = (v36 << 29) ^ (v39 >> 3) ^ v9;
    a3->f0x84_32 = (v37 >> 3) ^ (v39 << 29) ^ v11;
    a3->f0x88_32 = (v37 << 29) ^ (v38 >> 3) ^ v13;
    a3->f0x8c_32 = (v38 << 29) ^ (v36 >> 3) ^ v15;
    a3->f0x90_32 = (v57 << 29) ^ (v59 >> 3) ^ v38;
    a3->f0x94_32 = (v59 << 29) ^ (v55 >> 3) ^ v36;
    a3->f0x98_32 = (v55 << 29) ^ (v60 >> 3) ^ v39;
    a3->f0x9c_32 = (v60 << 29) ^ (v57 >> 3) ^ v37;
    a3->f0xa0_32 = (*(uint32_u *)local_90 << 29) ^ (v79 >> 3) ^ v60;
    v83 = *(uint32_u *)local_90;
    a3->f0xa4_32 = (v79 << 29) ^ (v80 >> 3) ^ v57;
    a3->f0xa8_32 = (v80 << 29) ^ (v78 >> 3) ^ v59;
    a3->f0xac_32 = (v78 << 29) ^ (v83 >> 3) ^ v55;
    a3->f0xb0_32 = (v11 << 29) ^ (v13 >> 3) ^ v78;
    a3->f0xb4_32 = (v13 << 29) ^ (v15 >> 3) ^ v83;
    a3->f0xb8_32 = (v9 >> 3) ^ (v15 << 29) ^ v79;
    a3->f0xbc_32 = (v9 << 29) ^ (v11 >> 3) ^ v80;
    a3->f0xc0_32 = (v38 << 31) ^ (v36 >> 1) ^ v9;
    a3->f0xc4_32 = (v36 << 31) ^ (v39 >> 1) ^ v11;
    a3->f0xc8_32 = (v37 >> 1) ^ (v39 << 31) ^ v13;
    a3->f0xcc_32 = (v37 << 31) ^ (v38 >> 1) ^ v15;
    if (v30) {
        v84 = (void *)a3 + 192;
    } else {
        a3->f0xd0_32 = (v60 << 31) ^ (v57 >> 1) ^ v38;
        a3->f0xd4_32 = (v59 >> 1) ^ (v57 << 31) ^ v36;
        a3->f0xd8_32 = (v55 >> 1) ^ (v59 << 31) ^ v39;
        a3->f0xdc_32 = (v60 >> 1) ^ (v55 << 31) ^ v37;
        a3->f0xe0_32 = (v78 << 31) ^ (v83 >> 1) ^ v60;
        a3->f0xe4_32 = (v79 >> 1) ^ (v83 << 31) ^ v57;
        a3->f0xe8_32 = (v80 >> 1) ^ (v79 << 31) ^ v59;
        a3->f0xec_32 = (v80 << 31) ^ (v78 >> 1) ^ v55;
        v84 = (void *)a3 + 224;
    }
    if ((int32_t)a2 >= 193) {
        v84->f0x10_32 = (v9 << 31) ^ (v11 >> 1) ^ v78;
        v84->f0x14_32 = (v11 << 31) ^ (v13 >> 1) ^ v83;
        v84->f0x18_32 = (v13 << 31) ^ (v15 >> 1) ^ v79;
        v84->f0x1c_32 = (v9 >> 1) ^ (v15 << 31) ^ v80;
        v84->f0x20_32 = (v36 >> 13) ^ (v38 << 19) ^ v9;
        v84->f0x24_32 = (v36 << 19) ^ (v39 >> 13) ^ v11;
        v84->f0x28_32 = (v37 >> 13) ^ (v39 << 19) ^ v13;
        v84->f0x2c_32 = (v37 << 19) ^ (v38 >> 13) ^ v15;
    }
    return 0;
}
