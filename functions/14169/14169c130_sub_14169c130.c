/* sub_14169c130 @ 0x14169c130
 * 958 bytes, 5 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169c4c8 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169c130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169c130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c130_1) == 96, "");

struct s_14169c130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c130_0) == 408, "");

struct s_14169c130_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14169c130_32) == 82, "");

struct s_14169c130_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14169c130_33) == 164, "");

struct s_14169c130_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[20];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c130_34) == 244, "");

// 0x14169c130 sub_14169c130 (958 bytes)
// likely: that there is no result (heuristic)
void sub_14169c130(struct s_14169c130_0 *a1, struct s_14169c130_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_14169c130_32 *v1;
    void *v2, *v40, *v45, *v64;
    uint64_t v3, v43, v44, v47, v50;
    struct s_14169c130_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v49, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    struct s_14169c130_34 *v35;
    int64_t v46, v48;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_150[16];
    uint8_t local_140[264];

    v1 = a3 + 32;
    v2 = (void *)a2->f0x58_64;
    local_18c = a5;
    v3 = a1->f0x190_64 + 128;
    local_168 = a4;
    v4 = v2 + 64;
    local_160 = v3;
    local_180 = (uint64_t)v4;
    local_178 = (uint64_t)local_140;
    local_188 = (uint64_t)v1;
    local_170 = 6;
    do {
        v5 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v6 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v7 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v8 = (int16_t)v1->f0x20_16 * v4->f0x40_32 * 0x2731;
        v9 = v5 * 0x2bb6;
        v10 = ((*(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64)) << 13) + 1024;
        v11 = v5 << 13;
        v12 = v10 - v8;
        v13 = v8 + v10;
        v14 = ((int16_t)v1->f0x40_16 * v4->f0x80_32) << 13;
        v15 = v11 - v14;
        v16 = v15 + v10;
        v17 = v14 + v9;
        local_194 = v10 - v15;
        v18 = v17 + v13;
        v19 = v9 - v14 - v11;
        local_190 = v13 - v17;
        v20 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        v21 = v7 * 0x29cf;
        v22 = v19 + v12;
        v23 = v7 * 0xffffeeaf;
        local_198 = v12 - v19;
        v24 = v7 - v20;
        v25 = (int16_t)v1->f0x50_16 * v4->f0xa0_32;
        v26 = v6 + v20;
        v27 = (v26 + v25) * 7053;
        v28 = (v25 + v20) * 0xffffde8b;
        v29 = v26 * 2139 + v27;
        v30 = v6 * 2295 + v29 + v21;
        v31 = v29 + (v28 - v20 * 0x2f50 + v23);
        v32 = v6 - v25;
        v33 = v28 + (v25 * 0x32c6 - v21 + v27);
        v34 = (v24 + v32) * 4433;
        v35 = (struct s_14169c130_34 *)local_178;
        v36 = v27 + (v6 * 0xffffea5c - v25 * 0x3f74 + v23);
        v37 = v32 * 6270 + v34;
        v38 = v34 - v24 * 0x3b21;
        *(uint32_u *)((void *)v35 - 24) = (int32_t)(v18 + v30) >> 11;
        v35->f0xf0_32 = (int32_t)(v18 - v30) >> 11;
        v39 = local_198;
        v35->f0x0_32 = (int32_t)(v37 + v16) >> 11;
        v40 = (void *)local_180;
        v35->f0x18_32 = (int32_t)(v22 + v31) >> 11;
        v4 = v40 + 4;
        v1 = (struct s_14169c130_32 *)(local_188 + 2);
        v35->f0xa8_32 = (int32_t)(v39 - v33) >> 11;
        v41 = local_194;
        v35->f0x30_32 = (int32_t)(v33 + v39) >> 11;
        v35->f0xd8_32 = (int32_t)(v16 - v37) >> 11;
        v35->f0xc0_32 = (int32_t)(v22 - v31) >> 11;
        v35->f0x90_32 = (int32_t)(v41 - v38) >> 11;
        v42 = local_190;
        v35->f0x48_32 = (int32_t)(v38 + v41) >> 11;
        local_188 = (uint64_t)v1;
        local_180 = (uint64_t)v4;
        v35->f0x78_32 = (int32_t)(v42 - v36) >> 11;
        v35->f0x60_32 = (int32_t)(v36 + v42) >> 11;
        v43 = local_170;
        local_170 = v43 - 1;
        local_178 = (uint64_t)v35 + 4;
    } while (v43 != 1);
    v44 = local_18c;
    v45 = (void *)local_168;
    v46 = 0;
    v47 = (uint64_t)local_150;
    do {
        v48 = v46 + 1;
        v49 = *(uint32_u *)(v47 + 8);
        v50 = *(uint64_u *)(v45 + (v46 << 3)) + v44;
        v51 = *(uint32_u *)(v47 - 4);
        v52 = *(uint32_u *)(v47 + 12);
        v53 = *(uint32_u *)(v47 + 4);
        v54 = (*(uint32_u *)(v47 - 8) + 16) << 13;
        v55 = v49 * 5793 + v54;
        v56 = v54 - v49 * 0x2d42;
        v57 = *(uint32_u *)v47 * 0x2731;
        v58 = v55 + v57;
        v59 = v55 - v57;
        v60 = (v51 + v52) * 2998;
        v61 = (v51 - v53 - v52) << 13;
        v62 = ((v53 + v51) << 13) + v60;
        v63 = ((v52 - v53) << 13) + v60;
        v64 = (void *)local_160;
        *(uint8_t *)v50 = *(uint8_t *)(v64 + ((uint32_t)((uint64_t)(v58 + v62) >> 18) & 0x3ff));
        *(uint8_t *)(v50 + 5) = *(uint8_t *)(v64 + ((uint32_t)((uint64_t)(v58 - v62) >> 18) & 0x3ff));
        *(uint8_t *)(v50 + 1) = *(uint8_t *)(v64 + ((uint32_t)((uint64_t)(v56 + v61) >> 18) & 0x3ff));
        *(uint8_t *)(v50 + 4) = *(uint8_t *)(v64 + ((uint32_t)((uint64_t)(v56 - v61) >> 18) & 0x3ff));
        *(uint8_t *)(v50 + 2) = *(uint8_t *)(v64 + ((uint32_t)((uint64_t)(v59 + v63) >> 18) & 0x3ff));
        *(uint8_t *)(v50 + 3) = *(uint8_t *)(v64 + ((uint32_t)((uint64_t)(v59 - v63) >> 18) & 0x3ff));
        v46 = v48;
        v47 = v47 + 24;
    } while (v46 < 12);
    return;
}
