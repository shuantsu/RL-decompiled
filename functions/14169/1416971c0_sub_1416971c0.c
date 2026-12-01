/* sub_1416971c0 @ 0x1416971c0
 * 1156 bytes, 5 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169761e __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1416971c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416971c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416971c0_1) == 96, "");

struct s_1416971c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416971c0_0) == 408, "");

struct s_1416971c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1416971c0_32) == 82, "");

struct s_1416971c0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1416971c0_33) == 164, "");

// 0x1416971c0 sub_1416971c0 (1156 bytes)
// likely: that there is no result (heuristic)
void sub_1416971c0(struct s_1416971c0_0 *a1, struct s_1416971c0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_1416971c0_32 *v1;
    void *v2, *v36, *v73, *v75;
    uint64_t v3, v5, v38, v39, v40, v46;
    struct s_1416971c0_33 *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v42, v43, v44, v45, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v74;
    int64_t v41;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_170[24];
    uint8_t local_158[288];

    v1 = a3 + 32;
    v2 = (void *)a2->f0x58_64;
    local_1b8 = a5;
    v3 = a1->f0x190_64 + 128;
    local_190 = a4;
    v4 = v2 + 64;
    local_188 = v3;
    local_1b0 = (uint64_t)v4;
    local_1a0 = (uint64_t)v1;
    local_1a8 = 8;
    v5 = (uint64_t)local_158;
    do {
        v6 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v7 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v8 = ((*(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64)) << 13) + 1024;
        v9 = v8 - v6 * 3580;
        v10 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v11 = v6 * 9373 + v8;
        v12 = (int16_t)v1->f0x40_16 * v4->f0x80_32;
        v13 = (int32_t)(v6 * 7160 - v6 * 0x493a + v8) >> 11;
        v14 = (v10 + v12) * 6810;
        v15 = v10 * 4209 + v14;
        v16 = v14 - v12 * 0x45a4;
        v17 = (int16_t)v1->f0x50_16 * v4->f0xa0_32;
        v18 = v15 + v11;
        v19 = v16 + v9;
        local_194 = v11 - v15;
        v20 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        local_198 = v9 - v16;
        v21 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        v22 = v20 + v17;
        v23 = v20 - v17;
        v24 = v21 << 13;
        v25 = v22 * 7791;
        v26 = v23 * 2531;
        v27 = (v7 - v23 - v21) << 2;
        v28 = v24 + v26;
        v29 = v24 - (v23 << 12) - v26;
        v30 = v7 * 0x2cb3 + v25 + v28;
        v31 = v7 * 1812 - v25 + v28;
        v32 = v22 * 4815;
        *(uint32_u *)(v5 - 32) = (int32_t)(v18 + v30) >> 11;
        *(uint32_u *)(v5 + 256) = (int32_t)(v18 - v30) >> 11;
        v33 = v7 * 0x2853 - v32 - v29;
        v34 = v7 * 5260 - v32 + v29;
        *(uint32_u *)v5 = (int32_t)(v19 + v33) >> 11;
        *(uint32_u *)(v5 + 224) = (int32_t)(v19 - v33) >> 11;
        v35 = local_198;
        v36 = (void *)local_1b0;
        v1 = (struct s_1416971c0_32 *)(local_1a0 + 2);
        *(uint32_u *)(v5 + 32) = v27 + v13;
        v4 = v36 + 4;
        *(uint32_u *)(v5 + 192) = v13 - v27;
        local_1a0 = (uint64_t)v1;
        *(uint32_u *)(v5 + 160) = (int32_t)(v35 - v34) >> 11;
        v37 = local_194;
        *(uint32_u *)(v5 + 64) = (int32_t)(v35 + v34) >> 11;
        local_1b0 = (uint64_t)v4;
        v38 = local_1a8;
        local_1a8 = v38 - 1;
        *(uint32_u *)(v5 + 128) = (int32_t)(v37 - v31) >> 11;
        *(uint32_u *)(v5 + 96) = (int32_t)(v31 + v37) >> 11;
        v5 = v5 + 4;
    } while (v38 != 1);
    v39 = local_1b8;
    local_1a8 = (uint64_t)local_170;
    local_1b0 = 0;
    v40 = (uint64_t)local_170;
    v41 = 0;
    do {
        v42 = *(uint32_u *)(v40 - 4);
        v43 = *(uint32_u *)(v40 + 4);
        v44 = (*(uint32_u *)(v40 - 8) + 16) << 13;
        v45 = *(uint32_u *)(v40 + 12) << 13;
        v46 = v40 + 8;
        v47 = *(uint32_u *)v46;
        local_1a0 = v39 + *(uint64_u *)(local_190 + (v41 << 3));
        v48 = *(uint32_u *)v46;
        v49 = v44 - v48 * 3580;
        v50 = v47 * 9373 + v44;
        v51 = *(uint32_u *)(v40 + 16);
        v52 = *(uint32_u *)v40;
        v53 = v48 * 7160 - v47 * 0x493a + v44;
        v54 = (v52 + v51) * 6810;
        v55 = v52 * 4209 + v54;
        v56 = v54 - v51 * 0x45a4;
        v57 = *(uint32_u *)(v40 + 20);
        v58 = v55 + v50;
        v59 = v50 - v55;
        v60 = v43 + v57;
        v61 = v43 - v57;
        v62 = v60 * 7791;
        v63 = v56 + v49;
        v64 = v61 * 2531;
        v65 = v49 - v56;
        v66 = v60 * 4815;
        v67 = v64 + v45;
        v68 = v42 * 0x2cb3 + v62 + v67;
        v69 = v42 * 1812 - v62 + v67;
        v70 = v45 - (v61 << 12) - v64;
        v71 = v42 * 0x2853 - v66 - v70;
        v72 = ((v42 - v61) << 13) - v45;
        v73 = (void *)local_188;
        v74 = v42 * 5260 - v66 + v70;
        v75 = (void *)local_1a0;
        *(uint8_t *)v75 = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v58 + v68) >> 18) & 0x3ff));
        *(uint8_t *)(v75 + 9) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v58 - v68) >> 18) & 0x3ff));
        *(uint8_t *)(v75 + 1) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v63 + v71) >> 18) & 0x3ff));
        v40 = local_1a8 + 32;
        local_1a8 = v40;
        *(uint8_t *)(v75 + 8) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v63 - v71) >> 18) & 0x3ff));
        *(uint8_t *)(v75 + 2) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v72 + v53) >> 18) & 0x3ff));
        *(uint8_t *)(v75 + 7) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v53 - v72) >> 18) & 0x3ff));
        *(uint8_t *)(v75 + 3) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v65 + v74) >> 18) & 0x3ff));
        *(uint8_t *)(v75 + 6) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v65 - v74) >> 18) & 0x3ff));
        *(uint8_t *)(v75 + 4) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v69 + v59) >> 18) & 0x3ff));
        *(uint8_t *)(v75 + 5) = *(uint8_t *)(v73 + ((uint32_t)((uint64_t)(v59 - v69) >> 18) & 0x3ff));
        v39 = local_1b8;
        v41 = local_1b0 + 1;
        local_1b0 = v41;
    } while (v41 < 10);
    return;
}
