/* sub_14169c990 @ 0x14169c990
 * 1196 bytes, 5 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169ce16 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169c990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169c990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c990_1) == 96, "");

struct s_14169c990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c990_0) == 408, "");

struct s_14169c990_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14169c990_32) == 82, "");

struct s_14169c990_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14169c990_33) == 164, "");

struct s_14169c990_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[24];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[24];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[24];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[24];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[24];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[24];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[24];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[24];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169c990_34) == 340, "");

// 0x14169c990 sub_14169c990 (1196 bytes)
// likely: that there is no result (heuristic)
void sub_14169c990(struct s_14169c990_0 *a1, struct s_14169c990_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    struct s_14169c990_32 *v1;
    void *v2, *v41, *v70;
    uint64_t v3, v45, v46, v47, v53;
    struct s_14169c990_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v42, v43, v44,
        v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v71;
    struct s_14169c990_34 *v38;
    int64_t v48;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1b8[12];
    uint8_t local_1ac[372];

    v1 = a3 + 32;
    v2 = (void *)a2->f0x58_64;
    local_204 = a5;
    v3 = a1->f0x190_64 + 128;
    local_1e0 = a4;
    v4 = v2 + 64;
    local_1d8 = v3;
    local_1f8 = (uint64_t)v4;
    local_1f0 = (uint64_t)local_1ac;
    local_200 = (uint64_t)v1;
    local_1e8 = 7;
    do {
        v5 = (int16_t)v1->f0x20_16 * v4->f0x40_32;
        v6 = *(int16_u *)((void *)v1 - 16) * *(uint32_u *)((void *)v4 - 32);
        v7 = ((*(int16_u *)((void *)v1 - 32) * *(uint32_u *)((void *)v4 - 64)) << 13) + 1024;
        v8 = v7 - v5 * 7223;
        v9 = v5 * 2578 + v7;
        v10 = v5 * 0x28c6 + v7;
        v11 = (int16_t)v1->f0x0_16 * v4->f0x0_32;
        local_214 = (int32_t)(v5 * 0x386e - v5 * 5156 - v5 * 0x518c + v7) >> 11;
        v12 = (int16_t)v1->f0x40_16 * v4->f0x80_32;
        v13 = (v12 + v11) * 9058;
        v14 = v11 * 2237 + v13;
        v15 = v13 - v12 * 0x3704;
        v16 = v14 + v10;
        v17 = v15 + v9;
        v18 = (int16_t)v1->f0x50_16 * v4->f0xa0_32;
        v19 = v11 * 5027 - v12 * 0x2c1f;
        local_20c = v9 - v15;
        v20 = (int16_t)v1->f0x30_16 * v4->f0x60_32;
        local_208 = v10 - v14;
        v21 = v19 + v8;
        v22 = v18 << 13;
        local_210 = v8 - v19;
        v23 = (int16_t)v1->f0x10_16 * v4->f0x20_32;
        v24 = v20 + v6;
        v25 = v24 * 6164;
        v26 = v24 * 9810;
        v27 = (v23 + v6) * 0x2ab7;
        v28 = v6 - v23;
        local_218 = v28;
        v29 = v22 - v6 * 9232 + v26 + v27;
        local_218 = local_218 + v18;
        v30 = v28 * 3826 - v22;
        v31 = v25 - v6 * 8693 + v30;
        v32 = -v22 - (v20 + v23) * 1297;
        v33 = v27 + (v32 - v23 * 3474);
        v34 = v26 + (v32 - v20 * 0x4bf7);
        v35 = local_214;
        v36 = (v20 - v23) * 0x2cf8;
        v37 = v25 + (v22 - v20 * 0x361a + v36);
        v38 = (struct s_14169c990_34 *)local_1f0;
        v39 = v30 + (v23 * 5529 + v36);
        v40 = (local_218 - v20) << 2;
        *(uint32_u *)((void *)v38 - 28) = (int32_t)(v16 + v29) >> 11;
        v38->f0x0_32 = (int32_t)(v17 + v33) >> 11;
        v41 = (void *)local_200;
        v38->f0x1c_32 = (int32_t)(v34 + v21) >> 11;
        v1 = v41 + 2;
        v38->f0x38_32 = v40 + v35;
        v42 = local_210;
        v38->f0x150_32 = (int32_t)(v16 - v29) >> 11;
        v38->f0x134_32 = (int32_t)(v17 - v33) >> 11;
        v4 = (struct s_14169c990_33 *)(local_1f8 + 4);
        v38->f0xe0_32 = (int32_t)(v42 - v37) >> 11;
        v43 = local_20c;
        v38->f0x54_32 = (int32_t)(v42 + v37) >> 11;
        v38->f0x118_32 = (int32_t)(v21 - v34) >> 11;
        v38->f0xfc_32 = v35 - v40;
        local_200 = (uint64_t)v1;
        v38->f0xc4_32 = (int32_t)(v43 - v39) >> 11;
        v44 = local_208;
        v38->f0x70_32 = (int32_t)(v43 + v39) >> 11;
        local_1f8 = (uint64_t)v4;
        v38->f0xa8_32 = (int32_t)(v44 - v31) >> 11;
        v38->f0x8c_32 = (int32_t)(v31 + v44) >> 11;
        v45 = local_1e8;
        local_1e8 = v45 - 1;
        local_1f0 = (uint64_t)v38 + 4;
    } while (v45 != 1);
    v46 = local_204;
    v47 = (uint64_t)local_1b8;
    v48 = 0;
    do {
        v49 = *(uint32_u *)(v47 + 8);
        v50 = *(uint32_u *)v47;
        v51 = *(uint32_u *)(v47 - 8);
        v52 = (*(uint32_u *)(v47 - 16) + 16) << 13;
        v53 = *(uint64_u *)(local_1e0 + (v48 << 3)) + v46;
        v54 = (v50 - v49) * 7223;
        v55 = (v51 - v50) * 2578;
        v56 = v49 + v51;
        v57 = v55 - v50 * 0x3aeb + v54 + v52;
        v58 = v56 * 0x28c6 + v52;
        v59 = *(uint32_u *)(v47 - 12);
        v60 = v54 + (v58 - v49 * 637);
        v61 = *(uint32_u *)(v47 + 4);
        v62 = v55 + (v58 - v51 * 0x4f0f);
        v63 = *(uint32_u *)(v47 - 4);
        v64 = (v63 + v59) * 7663;
        v65 = (v59 - v63) * 1395;
        v66 = (v61 + v63) * 0xffffd3e1;
        v67 = (v61 + v59) * 5027;
        v68 = v64 + v65 + v66;
        v69 = v64 - v65 + v67;
        v70 = (void *)local_1d8;
        v71 = v66 + (v61 * 0x3bde + v67);
        *(uint8_t *)v53 = *(uint8_t *)(v70 + ((uint32_t)((uint64_t)(v60 + v69) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 6) = *(uint8_t *)(v70 + ((uint32_t)((uint64_t)(v60 - v69) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 1) = *(uint8_t *)(v70 + ((uint32_t)((uint64_t)(v57 + v68) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 5) = *(uint8_t *)(v70 + ((uint32_t)((uint64_t)(v57 - v68) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 2) = *(uint8_t *)(v70 + ((uint32_t)((uint64_t)(v62 + v71) >> 18) & 0x3ff));
        v48 = v48 + 1;
        *(uint8_t *)(v53 + 4) = *(uint8_t *)(v70 + ((uint32_t)((uint64_t)(v62 - v71) >> 18) & 0x3ff));
        *(uint8_t *)(v53 + 3) = *(uint8_t *)(v70 + ((uint32_t)((uint64_t)(v52 + (v50 - v56) * 0x2d41) >> 18) & 0x3ff));
        v47 = v47 + 28;
    } while (v48 < 14);
    return;
}
