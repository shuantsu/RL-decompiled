/* sub_141698ed0 @ 0x141698ed0
 * 1570 bytes, 5 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416994cc __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141698ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141698ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698ed0_1) == 96, "");

struct s_141698ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141698ed0_0) == 408, "");

struct s_141698ed0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141698ed0_32) == 82, "");

struct s_141698ed0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141698ed0_33) == 164, "");

// 0x141698ed0 sub_141698ed0 (1570 bytes)
// likely: that there is no result (heuristic)
void sub_141698ed0(struct s_141698ed0_0 *a1, struct s_141698ed0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_141698ed0_32 *v1;
    void *v2, *v77, *v78;
    uint64_t v3, v5, v44, v45, v46;
    struct s_141698ed0_33 *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v79, v80, v81, v82, v83, v84, v85, v86;
    int64_t v47;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_1f0[24];
    uint8_t local_1d8[416];

    v1 = a3 + 32;
    v2 = (void *)a2->f0x58_64;
    local_230 = a5;
    v3 = a1->f0x190_64 + 128;
    local_210 = a4;
    v4 = v2 + 64;
    local_208 = v3;
    local_228 = (uint64_t)v4;
    local_218 = (uint64_t)v1;
    local_220 = 8;
    v5 = (uint64_t)local_1d8;
    do {
        v6 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v7 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v8 = ((*(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64)) << 13) + 1024;
        v9 = v8 - v6 * 7223;
        v10 = v6 * 2578 + v8;
        v11 = v6 * 0x28c6 + v8;
        v12 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        local_240 = (int32_t)(v6 * 0x386e - v6 * 5156 - v6 * 0x518c + v8) >> 11;
        v13 = (int16_t)v1->f0x40_16 * v4->f0x80_32;
        v14 = (v13 + v12) * 9058;
        v15 = v12 * 2237 + v14;
        v16 = v14 - v13 * 0x3704;
        v17 = v15 + v11;
        v18 = v16 + v10;
        v19 = (int16_t)v1->f0x50_16 * v4->f0xa0_32;
        v20 = v12 * 5027 - v13 * 0x2c1f;
        local_238 = v10 - v16;
        v21 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        local_234 = v11 - v15;
        local_244 = v20 + v9;
        v22 = v19 << 13;
        local_23c = v9 - v20;
        v23 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v24 = v21 + v7;
        v25 = v24 * 6164;
        v26 = v24 * 9810;
        v27 = (v23 + v7) * 0x2ab7;
        v28 = v7 - v23;
        local_248 = v28;
        v29 = v22 - v7 * 9232 + v26 + v27;
        local_248 = local_248 + v19;
        v30 = v28 * 3826 - v22;
        v31 = v25 - v7 * 8693 + v30;
        v32 = -v22 - (v21 + v23) * 1297;
        v33 = v27 + (v32 - v23 * 3474);
        v34 = v26 + (v32 - v21 * 0x4bf7);
        v35 = (v21 - v23) * 0x2cf8;
        v36 = (local_248 - v21) << 2;
        v37 = v25 + (v22 - v21 * 0x361a + v35);
        v38 = local_244;
        v39 = v30 + (v23 * 5529 + v35);
        *(uint32_u *)(v5 - 32) = (int32_t)(v17 + v29) >> 11;
        *(uint32_u *)v5 = (int32_t)(v33 + v18) >> 11;
        v1 = (struct s_141698ed0_32 *)(local_218 + 2);
        *(uint32_u *)(v5 + 320) = (int32_t)(v38 - v34) >> 11;
        v40 = local_240;
        *(uint32_u *)(v5 + 32) = (int32_t)(v38 + v34) >> 11;
        *(uint32_u *)(v5 + 384) = (int32_t)(v17 - v29) >> 11;
        *(uint32_u *)(v5 + 64) = v36 + v40;
        *(uint32_u *)(v5 + 288) = v40 - v36;
        v41 = local_23c;
        *(uint32_u *)(v5 + 352) = (int32_t)(v18 - v33) >> 11;
        local_218 = (uint64_t)v1;
        v4 = (struct s_141698ed0_33 *)(local_228 + 4);
        *(uint32_u *)(v5 + 256) = (int32_t)(v41 - v37) >> 11;
        v42 = local_238;
        *(uint32_u *)(v5 + 96) = (int32_t)(v41 + v37) >> 11;
        local_228 = (uint64_t)v4;
        *(uint32_u *)(v5 + 224) = (int32_t)(v42 - v39) >> 11;
        v43 = local_234;
        *(uint32_u *)(v5 + 128) = (int32_t)(v42 + v39) >> 11;
        v44 = local_220;
        local_220 = v44 - 1;
        *(uint32_u *)(v5 + 192) = (int32_t)(v43 - v31) >> 11;
        *(uint32_u *)(v5 + 160) = (int32_t)(v31 + v43) >> 11;
        v5 = v5 + 4;
    } while (v44 != 1);
    v45 = local_230;
    local_220 = (uint64_t)local_1f0;
    local_228 = 0;
    v46 = (uint64_t)local_1f0;
    v47 = 0;
    do {
        v48 = *(uint32_u *)(v46 - 4);
        v49 = (*(uint32_u *)(v46 - 8) + 16) << 13;
        v50 = *(uint32_u *)(v46 + 8);
        local_218 = v45 + *(uint64_u *)(local_210 + (v47 << 3));
        v51 = v49 - v50 * 7223;
        v52 = v50 * 0x28c6 + v49;
        v53 = v50 * 2578 + v49;
        v54 = *(uint32_u *)v46;
        local_234 = v50 * 0x386e - v50 * 5156 - v50 * 0x518c + v49;
        v55 = *(uint32_u *)(v46 + 16);
        v56 = (v55 + v54) * 9058;
        v57 = v54 * 2237 + v56;
        v58 = v56 - v55 * 0x3704;
        v59 = v57 + v52;
        v60 = *(uint32_u *)(v46 + 4);
        v61 = v58 + v53;
        local_244 = v52 - v57;
        v62 = *(uint32_u *)(v46 + 12);
        v63 = v54 * 5027 - v55 * 0x2c1f;
        local_23c = v53 - v58;
        v64 = (v60 + v48) * 0x2ab7;
        v65 = v63 + v51;
        v66 = v62 + v48;
        v67 = v66 * 6164;
        local_238 = v51 - v63;
        v68 = v66 * 9810;
        v69 = *(uint32_u *)(v46 + 20) << 13;
        v70 = v48 - v60;
        v71 = v68 - v48 * 9232 + v64 + v69;
        v72 = v70 * 3826 - v69;
        local_240 = v67 - v48 * 8693 + v72;
        v73 = -v69 - (v62 + v60) * 1297;
        v74 = v64 + (v73 - v60 * 3474);
        v75 = v68 + (v73 - v62 * 0x4bf7);
        v76 = (v62 - v60) * 0x2cf8;
        v77 = (void *)local_208;
        v78 = (void *)local_218;
        v79 = v67 + (v76 - v62 * 0x361a + v69);
        v80 = local_234;
        v81 = ((v70 - v62) << 13) + v69;
        v82 = v72 + (v60 * 5529 + v76);
        *(uint8_t *)v78 = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v59 + v71) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 13) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v59 - v71) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 1) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v61 + v74) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 12) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v61 - v74) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 2) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v65 + v75) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 11) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v65 - v75) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 3) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v81 + v80) >> 18) & 0x3ff));
        v83 = local_238;
        *(uint8_t *)(v78 + 10) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v80 - v81) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 4) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v83 + v79) >> 18) & 0x3ff));
        v84 = local_23c;
        *(uint8_t *)(v78 + 9) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v83 - v79) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 5) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v84 + v82) >> 18) & 0x3ff));
        *(uint8_t *)(v78 + 8) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v84 - v82) >> 18) & 0x3ff));
        v85 = local_240;
        v86 = local_244;
        v46 = local_220 + 32;
        local_220 = v46;
        *(uint8_t *)(v78 + 6) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v85 + v86) >> 18) & 0x3ff));
        v45 = local_230;
        *(uint8_t *)(v78 + 7) = *(uint8_t *)(v77 + ((uint32_t)((uint64_t)(v86 - v85) >> 18) & 0x3ff));
        v47 = local_228 + 1;
        local_228 = v47;
    } while (v47 < 14);
    return;
}
