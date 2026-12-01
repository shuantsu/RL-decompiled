/* sub_14169da50 @ 0x14169da50
 * 1007 bytes, 5 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169de19 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169da50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169da50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169da50_1) == 96, "");

struct s_14169da50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169da50_0) == 408, "");

struct s_14169da50_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169da50_32) == 50, "");

struct s_14169da50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169da50_33) == 100, "");

// 0x14169da50 sub_14169da50 (1007 bytes)
// likely: that there is no result (heuristic)
void sub_14169da50(struct s_14169da50_0 *a1, struct s_14169da50_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_14169da50_32 *v1;
    void *v2, *v59;
    uint64_t v3, v5, v31, v32, v33, v40;
    struct s_14169da50_33 *v4;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61;
    int64_t v34;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_148[16];
    uint8_t local_138[256];

    v1 = a3 + 64;
    v2 = (void *)a2->f0x58_64;
    local_188 = a5;
    v3 = a1->f0x190_64 + 128;
    local_168 = a4;
    v4 = v2 + 128;
    local_160 = v3;
    local_180 = (uint64_t)v4;
    local_170 = (uint64_t)v1;
    local_178 = 8;
    v5 = (uint64_t)local_138;
    do {
        v6 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v7 = *(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64);
        v8 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v9 = *(int16_u *)((void *)v1 - 48) * *(uint32_u *)((void *)v4 - 96);
        v10 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v11 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        v12 = v7 - v8;
        v13 = ((*(int16_u *)((void *)v1 - 64) * *(uint32_u *)((void *)v4 - 128)) << 13) + 1024;
        v14 = v6 * 5793 + v13;
        v15 = v13 - v6 * 0x2d42;
        v16 = v8 * 2012;
        v17 = v12 * 5793 + v15;
        v18 = (v8 + v7) * 0x2a87;
        v19 = v7 * 8875;
        v20 = v14 - v16 + v18;
        v21 = v19 - v18 + v14;
        v22 = v14 - v19 + v16;
        v23 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32) * 0xffffd8cf;
        v24 = (v10 + v9) * 7447;
        v25 = (v11 + v9) * 3962;
        v26 = (v10 - v11) * 0x2c91;
        v27 = v24 - v23 + v25;
        v28 = v24 + (v23 - v26);
        v29 = (v9 - v11 - v10) * 0x2731;
        v30 = v25 + (v26 + v23);
        *(uint32_u *)(v5 - 32) = (int32_t)(v20 + v27) >> 11;
        *(uint32_u *)(v5 + 224) = (int32_t)(v20 - v27) >> 11;
        *(uint32_u *)v5 = (int32_t)(v17 + v29) >> 11;
        *(uint32_u *)(v5 + 32) = (int32_t)(v21 + v28) >> 11;
        *(uint32_u *)(v5 + 64) = (int32_t)(v30 + v22) >> 11;
        *(uint32_u *)(v5 + 192) = (int32_t)(v17 - v29) >> 11;
        *(uint32_u *)(v5 + 160) = (int32_t)(v21 - v28) >> 11;
        v1 = (struct s_14169da50_32 *)(local_170 + 2);
        v4 = (struct s_14169da50_33 *)(local_180 + 4);
        v31 = local_178;
        local_178 = v31 - 1;
        *(uint32_u *)(v5 + 128) = (int32_t)(v22 - v30) >> 11;
        *(uint32_u *)(v5 + 96) = (int32_t)(v15 - v12 * 0x2d42) >> 11;
        local_170 = (uint64_t)v1;
        local_180 = (uint64_t)v4;
        v5 = v5 + 4;
    } while (v31 != 1);
    v32 = local_188;
    local_178 = (uint64_t)local_148;
    local_180 = 0;
    v33 = (uint64_t)local_148;
    v34 = 0;
    do {
        v35 = *(uint32_u *)v33;
        v36 = *(uint32_u *)(v33 - 12);
        v37 = *(uint32_u *)(v33 + 4);
        v38 = (*(uint32_u *)(v33 - 16) + 16) << 13;
        v39 = *(uint32_u *)(v33 - 8);
        v40 = *(uint64_u *)(local_168 + (v34 << 3)) + v32;
        v41 = *(uint32_u *)(v33 + 8);
        v42 = v41 * 5793 + v38;
        v43 = v38 - v41 * 0x2d42;
        v44 = v39 - v35;
        v45 = v44 * 5793 + v43;
        v46 = (v35 + v39) * 0x2a87;
        v47 = v39 * 8875;
        v48 = v35 * 2012;
        v49 = *(uint32_u *)(v33 + 12);
        v50 = v47 - v46 + v42;
        v51 = v42 - v48 + v46;
        v52 = (v37 + v36) * 7447;
        v53 = v42 - v47 + v48;
        v54 = *(uint32_u *)(v33 - 4) * 0xffffd8cf;
        v55 = (v49 + v36) * 3962;
        v56 = (v37 - v49) * 0x2c91;
        v57 = v52 - v54 + v55;
        v58 = v52 + (v54 - v56);
        v59 = (void *)local_160;
        v60 = v55 + (v56 + v54);
        v61 = (v36 - v49 - v37) * 0x2731;
        *(uint8_t *)v40 = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v51 + v57) >> 18) & 0x3ff));
        *(uint8_t *)(v40 + 8) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v51 - v57) >> 18) & 0x3ff));
        *(uint8_t *)(v40 + 1) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v45 + v61) >> 18) & 0x3ff));
        *(uint8_t *)(v40 + 7) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v45 - v61) >> 18) & 0x3ff));
        *(uint8_t *)(v40 + 2) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v50 + v58) >> 18) & 0x3ff));
        v32 = local_188;
        v33 = local_178 + 32;
        local_178 = v33;
        *(uint8_t *)(v40 + 6) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v50 - v58) >> 18) & 0x3ff));
        *(uint8_t *)(v40 + 3) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v53 + v60) >> 18) & 0x3ff));
        *(uint8_t *)(v40 + 5) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v53 - v60) >> 18) & 0x3ff));
        *(uint8_t *)(v40 + 4) = *(uint8_t *)(v59 + ((uint32_t)((uint64_t)(v43 - v44 * 0x2d42) >> 18) & 0x3ff));
        v34 = local_180 + 1;
        local_180 = v34;
    } while (v34 < 9);
    return;
}
