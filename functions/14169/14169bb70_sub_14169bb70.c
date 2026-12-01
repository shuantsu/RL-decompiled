/* sub_14169bb70 @ 0x14169bb70
 * 868 bytes, 5 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169beae __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169bb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169bb70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169bb70_1) == 96, "");

struct s_14169bb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169bb70_0) == 408, "");

struct s_14169bb70_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14169bb70_32) == 82, "");

struct s_14169bb70_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14169bb70_33) == 164, "");

struct s_14169bb70_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[16];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169bb70_34) == 164, "");

// 0x14169bb70 sub_14169bb70 (868 bytes)
// likely: that there is no result (heuristic)
void sub_14169bb70(struct s_14169bb70_0 *a1, struct s_14169bb70_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_14169bb70_32 *v1;
    void *v2, *v37, *v40, *v56;
    uint64_t v3, v38, v39, v42, v45;
    struct s_14169bb70_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v44, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v57, v58;
    struct s_14169bb70_34 *v27;
    int64_t v41, v43;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_f8[4];
    uint8_t local_f4[188];

    v1 = a3 + 32;
    v2 = (void *)a2->f0x58_64;
    local_144 = a5;
    v3 = a1->f0x190_64 + 128;
    local_120 = a4;
    v4 = v2 + 64;
    local_118 = v3;
    local_138 = (uint64_t)v4;
    local_130 = (uint64_t)local_f4;
    local_140 = (uint64_t)v1;
    local_128 = 5;
    do {
        v5 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v6 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v7 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v8 = ((*(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64)) << 13) + 1024;
        v9 = v8 - v5 * 3580;
        v10 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        v11 = v5 * 9373 + v8;
        v12 = (int16_t)v1->f0x40_16 * v4->f0x80_32;
        v13 = (int32_t)(v5 * 7160 - v5 * 0x493a + v8) >> 11;
        v14 = (v10 + v12) * 6810;
        v15 = v10 * 4209 + v14;
        v16 = v14 - v12 * 0x45a4;
        v17 = (int16_t)v1->f0x50_16 * v4->f0xa0_32;
        v18 = v15 + v11;
        v19 = v16 + v9;
        local_148 = v11 - v15;
        v20 = v9 - v16;
        v21 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        v22 = v6 + v17;
        v23 = v6 - v17;
        v24 = v22 * 7791;
        v25 = v23 * 2531;
        v26 = (v7 - v23 - v21) << 2;
        v27 = (struct s_14169bb70_34 *)local_130;
        v28 = v21 << 13;
        v29 = v28 + v25;
        v30 = v28 - (v23 << 12) - v25;
        v31 = v7 * 0x2cb3 + v24 + v29;
        v32 = v7 * 1812 - v24 + v29;
        v33 = v22 * 4815;
        *(uint32_u *)((void *)v27 - 20) = (int32_t)(v18 + v31) >> 11;
        v27->f0xa0_32 = (int32_t)(v18 - v31) >> 11;
        v34 = v7 * 0x2853 - v33 - v30;
        v35 = v7 * 5260 - v33 + v30;
        v27->f0x0_32 = (int32_t)(v19 + v34) >> 11;
        v27->f0x8c_32 = (int32_t)(v19 - v34) >> 11;
        v36 = local_148;
        v37 = (void *)local_138;
        v1 = (struct s_14169bb70_32 *)(local_140 + 2);
        v27->f0x14_32 = v26 + v13;
        v4 = v37 + 4;
        v27->f0x78_32 = v13 - v26;
        v27->f0x28_32 = (int32_t)(v35 + v20) >> 11;
        v27->f0x50_32 = (int32_t)(v36 - v32) >> 11;
        v27->f0x64_32 = (int32_t)(v20 - v35) >> 11;
        v27->f0x3c_32 = (int32_t)(v32 + v36) >> 11;
        v38 = local_128;
        local_128 = v38 - 1;
        local_140 = (uint64_t)v1;
        local_138 = (uint64_t)v4;
        local_130 = (uint64_t)v27 + 4;
    } while (v38 != 1);
    v39 = local_144;
    v40 = (void *)local_120;
    v41 = 0;
    v42 = (uint64_t)local_f8;
    do {
        v43 = v41 + 1;
        v44 = *(uint32_u *)v42;
        v45 = *(uint64_u *)(v40 + (v41 << 3)) + v39;
        v46 = *(uint32_u *)(v42 - 8);
        v47 = (*(uint32_u *)(v42 - 16) + 16) << 13;
        v48 = v46 - v44;
        v49 = *(uint32_u *)(v42 - 12);
        v50 = (v44 + v46) * 6476;
        v51 = *(uint32_u *)(v42 - 4);
        v52 = v47 + v48 * 2896;
        v53 = v50 + v52;
        v54 = v52 - v50;
        v55 = (v49 + v51) * 6810;
        v56 = (void *)local_118;
        v57 = v49 * 4209 + v55;
        v58 = v55 - v51 * 0x45a4;
        *(uint8_t *)v45 = *(uint8_t *)(v56 + ((uint32_t)((uint64_t)(v57 + v53) >> 18) & 0x3ff));
        *(uint8_t *)(v45 + 4) = *(uint8_t *)(v56 + ((uint32_t)((uint64_t)(v53 - v57) >> 18) & 0x3ff));
        *(uint8_t *)(v45 + 1) = *(uint8_t *)(v56 + ((uint32_t)((uint64_t)(v58 + v54) >> 18) & 0x3ff));
        *(uint8_t *)(v45 + 3) = *(uint8_t *)(v56 + ((uint32_t)((uint64_t)(v54 - v58) >> 18) & 0x3ff));
        *(uint8_t *)(v45 + 2) = *(uint8_t *)(v56 + ((uint32_t)((uint64_t)(v47 - v48 * 0x2d40) >> 18) & 0x3ff));
        v41 = v43;
        v42 = v42 + 20;
    } while (v41 < 10);
    return;
}
