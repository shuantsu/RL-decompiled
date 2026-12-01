/* sub_140467e80 @ 0x140467e80
 * 698 bytes, 31 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0b80, unwind sub_1419c0b90, unwind sub_1419c0ba0, unwind sub_1419c0bb0, unwind sub_1419c0bc0, unwind sub_1419c0bd0
 * calls:
 *   0x140467ecf sub_140324c10
 *   0x140467eec memcpy (import)
 *   0x140467f1e sub_140324c10
 *   0x140467f3b memcpy (import)
 *   0x140467f89 sub_140324c10
 *   0x140467fa6 memcpy (import)
 *   0x140467fd8 sub_140324c10
 *   0x140467ff5 memcpy (import)
 *   0x140468027 sub_140324c10
 *   0x140468044 memcpy (import)
 *   0x140468073 sub_140324c10
 *   0x140468093 memcpy (import)
 *   0x140468103 sub_1402d3fe0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140467e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140467e80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[32];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[16];
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t _pad_0xc2[6];
            uint32_t f0xc8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467e80_0) == 204, "");

struct s_140467e80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[6];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467e80_1) == 204, "");

// 0x140467e80 sub_140467e80 (698 bytes)
// likely: the result (heuristic)
struct s_140467e80_0 *sub_140467e80(struct s_140467e80_0 *a1, struct s_140467e80_1 *a2)
{
    int32_t v1, v4, v5, v8, v9, v12, v13, v16, v17, v20, v21, v24;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23;
    void *v25;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    v1 = a2->f0x10_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = v1;
    a1->f0x14_32 = v1;
    v2 = a1->f0x8_64;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x8_64 = v3;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x10_32;
    if (v4 != 0) {
        memcpy(v3, a2->f0x8_64, (int64_t)v4 << 1) /* likely */;
    }
    v5 = a2->f0x20_32;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = v5;
    a1->f0x24_32 = v5;
    v6 = a1->f0x18_64;
    if (v6 != 0 || v5 >= 1) {
        v7 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
        a1->f0x18_64 = v7;
    } else {
        v7 = 0;
    }
    v8 = a1->f0x20_32;
    if (v8 != 0) {
        memcpy(v7, a2->f0x18_64, (int64_t)v8 << 1) /* likely */;
    }
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a1->f0x30_32 ^ ((a1->f0x30_32 ^ a2->f0x30_32) & 1);
    v9 = a2->f0x40_32;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = v9;
    a1->f0x44_32 = v9;
    v10 = a1->f0x38_64;
    if (v10 != 0 || v9 >= 1) {
        v11 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
        a1->f0x38_64 = v11;
    } else {
        v11 = 0;
    }
    v12 = a1->f0x40_32;
    if (v12 != 0) {
        memcpy(v11, a2->f0x38_64, (int64_t)v12 << 1) /* likely */;
    }
    v13 = a2->f0x50_32;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = v13;
    a1->f0x54_32 = v13;
    v14 = a1->f0x48_64;
    if (v14 != 0 || v13 >= 1) {
        v15 = sub_140324c10(v14, (uint32_t)(v13 << 1), 8) /* likely */;
        a1->f0x48_64 = v15;
    } else {
        v15 = 0;
    }
    v16 = a1->f0x50_32;
    if (v16 != 0) {
        memcpy(v15, a2->f0x48_64, (int64_t)v16 << 1) /* likely */;
    }
    v17 = a2->f0x60_32;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = v17;
    a1->f0x64_32 = v17;
    v18 = a1->f0x58_64;
    if (v18 != 0 || v17 >= 1) {
        v19 = sub_140324c10(v18, (uint32_t)(v17 << 1), 8) /* likely */;
        a1->f0x58_64 = v19;
    } else {
        v19 = 0;
    }
    v20 = a1->f0x60_32;
    if (v20 != 0) {
        memcpy(v19, a2->f0x58_64, (int64_t)v20 << 1) /* likely */;
    }
    v21 = a2->f0x70_32;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = v21;
    a1->f0x74_32 = v21;
    v22 = a1->f0x68_64;
    if (v22 != 0 || v21 >= 1) {
        v23 = sub_140324c10(v22, (uint32_t)(v21 << 1), 8) /* likely */;
        a1->f0x68_64 = v23;
    } else {
        v23 = 0;
    }
    v24 = a1->f0x70_32;
    if (v24 != 0) {
        memcpy(v23, a2->f0x68_64, (int64_t)v24 << 1) /* likely */;
    }
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_32 = a2->f0x7c_32;
    *(uint128_u *)&a1->f0x80_64 = 0;
    *(uint128_u *)((void *)a1 + 144) = 0;
    *(uint128_u *)((void *)a1 + 160) = 0;
    v25 = (void *)a1 + 176;
    *(uint128_u *)v25 = 0;
    a1->f0xc0_64 = 0;
    a1->f0x80_64 = a2->f0x80_64;
    *(uint128_u *)((void *)a1 + 136) = *(uint128_u *)((void *)a2 + 136);
    *(uint128_u *)((void *)a1 + 152) = *(uint128_u *)((void *)a2 + 152);
    a1->f0xa8_64 = a2->f0xa8_64;
    sub_1402d3fe0(v25, (void *)a2 + 176);
    a1->f0xc0_8 = a2->f0xc0_8;
    a1->f0xc1_8 = a2->f0xc1_8;
    a1->f0xc8_32 = a2->f0xc8_32;
    return a1;
}
