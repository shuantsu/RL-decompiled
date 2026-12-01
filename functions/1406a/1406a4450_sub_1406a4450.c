/* sub_1406a4450 @ 0x1406a4450
 * 1358 bytes, 7 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406a4881 sub_140324c10
 *   0x1406a4898 memcpy (import)
 *   0x1406a48d8 sub_140324c10
 *   0x1406a48ee memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406a4450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14062e1e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406a4450_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint64_t f0x94_64;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[16];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[52];
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[48];
            uint32_t f0x164_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint64_t f0xd8_64;
            uint8_t _pad1_0xe0[8];
            uint64_t f0xe8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a4450_0) == 360, "");

struct s_1406a4450_1 { /* likely: the fields this function accesses */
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
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[16];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[52];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[48];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a4450_1) == 360, "");

// 0x1406a4450 sub_1406a4450 (1358 bytes)
// likely: the result (heuristic)
struct s_1406a4450_0 *sub_1406a4450(struct s_1406a4450_0 *a1, struct s_1406a4450_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    int32_t v46, v48;
    uint64_t v47, v49;

    v1 = ((a1->f0x0_32 ^ a2->f0x0_32) & 1) ^ a1->f0x0_32;
    a1->f0x0_32 = v1;
    v2 = ((v1 ^ a2->f0x0_32) & 2) ^ v1;
    a1->f0x0_32 = v2;
    v3 = ((v2 ^ a2->f0x0_32) & 4) ^ v2;
    a1->f0x0_32 = v3;
    v4 = ((v3 ^ a2->f0x0_32) & 8) ^ v3;
    a1->f0x0_32 = v4;
    v5 = ((v4 ^ a2->f0x0_32) & 0x10) ^ v4;
    a1->f0x0_32 = v5;
    v6 = ((v5 ^ a2->f0x0_32) & 0x20) ^ v5;
    a1->f0x0_32 = v6;
    v7 = ((v6 ^ a2->f0x0_32) & 0x40) ^ v6;
    a1->f0x0_32 = v7;
    v8 = ((v7 ^ a2->f0x0_32) & 0x80) ^ v7;
    a1->f0x0_32 = v8;
    v9 = ((v8 ^ a2->f0x0_32) & 0x100) ^ v8;
    a1->f0x0_32 = v9;
    v10 = ((v9 ^ a2->f0x0_32) & 0x200) ^ v9;
    a1->f0x0_32 = v10;
    v11 = ((v10 ^ a2->f0x0_32) & 0x400) ^ v10;
    a1->f0x0_32 = v11;
    v12 = ((v11 ^ a2->f0x0_32) & 0x800) ^ v11;
    a1->f0x0_32 = v12;
    v13 = ((v12 ^ a2->f0x0_32) & 0x1000) ^ v12;
    a1->f0x0_32 = v13;
    v14 = ((v13 ^ a2->f0x0_32) & 0x2000) ^ v13;
    a1->f0x0_32 = v14;
    v15 = ((v14 ^ a2->f0x0_32) & 0x4000) ^ v14;
    a1->f0x0_32 = v15;
    v16 = ((v15 ^ a2->f0x0_32) & 0x8000) ^ v15;
    a1->f0x0_32 = v16;
    v17 = ((v16 ^ a2->f0x0_32) & 0x10000) ^ v16;
    a1->f0x0_32 = v17;
    v18 = ((v17 ^ a2->f0x0_32) & 0x20000) ^ v17;
    a1->f0x0_32 = v18;
    v19 = ((v18 ^ a2->f0x0_32) & 0x40000) ^ v18;
    a1->f0x0_32 = v19;
    v20 = ((v19 ^ a2->f0x0_32) & 0x80000) ^ v19;
    a1->f0x0_32 = v20;
    v21 = ((v20 ^ a2->f0x0_32) & 0x100000) ^ v20;
    a1->f0x0_32 = v21;
    v22 = ((v21 ^ a2->f0x0_32) & 0x200000) ^ v21;
    a1->f0x0_32 = v22;
    v23 = ((v22 ^ a2->f0x0_32) & 0x400000) ^ v22;
    a1->f0x0_32 = v23;
    v24 = ((v23 ^ a2->f0x0_32) & 0x800000) ^ v23;
    a1->f0x0_32 = v24;
    v25 = ((v24 ^ a2->f0x0_32) & 0x1000000) ^ v24;
    a1->f0x0_32 = v25;
    v26 = ((v25 ^ a2->f0x0_32) & 0x2000000) ^ v25;
    a1->f0x0_32 = v26;
    v27 = ((v26 ^ a2->f0x0_32) & 0x4000000) ^ v26;
    a1->f0x0_32 = v27;
    v28 = ((v27 ^ a2->f0x0_32) & 0x8000000) ^ v27;
    a1->f0x0_32 = v28;
    v29 = ((v28 ^ a2->f0x0_32) & 0x10000000) ^ v28;
    a1->f0x0_32 = v29;
    v30 = ((v29 ^ a2->f0x0_32) & 0x20000000) ^ v29;
    a1->f0x0_32 = v30;
    v31 = ((v30 ^ a2->f0x0_32) & 0x40000000) ^ v30;
    a1->f0x0_32 = v31;
    a1->f0x0_32 = ((v31 ^ a2->f0x0_32) & 0x7fffffff) ^ a2->f0x0_32;
    v32 = ((a1->f0x4_32 ^ a2->f0x4_32) & 1) ^ a1->f0x4_32;
    a1->f0x4_32 = v32;
    v33 = ((v32 ^ a2->f0x4_32) & 2) ^ v32;
    a1->f0x4_32 = v33;
    v34 = ((v33 ^ a2->f0x4_32) & 4) ^ v33;
    a1->f0x4_32 = v34;
    v35 = ((v34 ^ a2->f0x4_32) & 8) ^ v34;
    a1->f0x4_32 = v35;
    v36 = ((v35 ^ a2->f0x4_32) & 0x10) ^ v35;
    a1->f0x4_32 = v36;
    v37 = ((v36 ^ a2->f0x4_32) & 0x20) ^ v36;
    a1->f0x4_32 = v37;
    v38 = ((v37 ^ a2->f0x4_32) & 0x40) ^ v37;
    a1->f0x4_32 = v38;
    v39 = ((v38 ^ a2->f0x4_32) & 0x80) ^ v38;
    a1->f0x4_32 = v39;
    v40 = ((v39 ^ a2->f0x4_32) & 0x100) ^ v39;
    a1->f0x4_32 = v40;
    v41 = ((v40 ^ a2->f0x4_32) & 0x200) ^ v40;
    a1->f0x4_32 = v41;
    v42 = ((v41 ^ a2->f0x4_32) & 0x400) ^ v41;
    a1->f0x4_32 = v42;
    v43 = ((v42 ^ a2->f0x4_32) & 0x800) ^ v42;
    a1->f0x4_32 = v43;
    v44 = ((v43 ^ a2->f0x4_32) & 0x1000) ^ v43;
    a1->f0x4_32 = v44;
    v45 = ((v44 ^ a2->f0x4_32) & 0x2000) ^ v44;
    a1->f0x4_32 = v45;
    a1->f0x4_32 = ((v45 ^ a2->f0x4_32) & 0x4000) ^ v45;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_8 = a2->f0x34_8;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x50_64 = a2->f0x50_64;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_32 = a1->f0x60_32 ^ ((a1->f0x60_32 ^ a2->f0x60_32) & 1);
    a1->f0x64_32 = a2->f0x64_32;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_32 = a2->f0x6c_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_64 = a2->f0x74_64;
    a1->f0x7c_32 = a2->f0x7c_32;
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x84_32 = a2->f0x84_32;
    a1->f0x88_64 = a2->f0x88_64;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_64 = a2->f0x94_64;
    a1->f0x9c_32 = a2->f0x9c_32;
    a1->f0xa0_64 = a2->f0xa0_64;
    a1->f0xa8_32 = a2->f0xa8_32;
    a1->f0xac_32 = a2->f0xac_32;
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)((void *)a2 + 176);
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc8_64 = a2->f0xc8_64;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    if ((void *)&a1->f0xd0_64 != &a2->f0xd0_64) {
        v46 = a2->f0xd8_32;
        if (v46 >= 1) {
            a1->f0xdc_32 = v46;
            v47 = sub_140324c10(0, (uint32_t)(v46 << 3), 8) /* likely */;
            a1->f0xd0_64 = v47;
            memcpy(v47, a2->f0xd0_64, (int64_t)(int32_t)a2->f0xd8_32 << 3) /* likely */;
            a1->f0xd8_32 = a2->f0xd8_32;
        }
    }
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    if ((void *)&a1->f0xe0_64 != &a2->f0xe0_64) {
        v48 = a2->f0xe8_32;
        if (v48 >= 1) {
            a1->f0xec_32 = v48;
            v49 = sub_140324c10(0, (uint32_t)(v48 << 2), 8) /* likely */;
            a1->f0xe0_64 = v49;
            memcpy(v49, a2->f0xe0_64, (int64_t)(int32_t)a2->f0xe8_32 << 2) /* likely */;
            a1->f0xe8_32 = a2->f0xe8_32;
        }
    }
    a1->f0xf0_32 = a1->f0xf0_32 ^ ((a1->f0xf0_32 ^ a2->f0xf0_32) & 1);
    *(uint128_u *)((void *)a1 + 248) = *(uint128_u *)((void *)a2 + 248);
    *(uint128_u *)((void *)a1 + 264) = *(uint128_u *)((void *)a2 + 264);
    *(uint128_u *)((void *)a1 + 280) = *(uint128_u *)((void *)a2 + 280);
    a1->f0x128_64 = a2->f0x128_64;
    a1->f0x130_32 = a2->f0x130_32;
    *(uint128_u *)((void *)a1 + 308) = *(uint128_u *)((void *)a2 + 308);
    *(uint128_u *)((void *)a1 + 324) = *(uint128_u *)((void *)a2 + 324);
    *(uint128_u *)((void *)a1 + 340) = *(uint128_u *)((void *)a2 + 340);
    a1->f0x164_32 = a2->f0x164_32;
    return a1;
}
