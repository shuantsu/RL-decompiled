/* sub_140d13a00 @ 0x140d13a00
 * 755 bytes, 36 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1fe0, unwind sub_1419f1ff0
 * calls:
 *   0x140d13a4b sub_140324c10
 *   0x140d13a68 memcpy (import)
 *   0x140d13a9a sub_140324c10
 *   0x140d13ab7 memcpy (import)
 *   0x140d13b07 sub_1402d3fe0
 *   0x140d13b5c sub_140324c10
 *   0x140d13b7c memcpy (import)
 *   0x140d13bb4 sub_140324c10
 *   0x140d13bd4 memcpy (import)
 *   0x140d13c0c sub_140324c10
 *   0x140d13c2c memcpy (import)
 *   0x140d13c64 sub_140324c10
 *   0x140d13c84 memcpy (import)
 *   0x140d13cb9 sub_140324c10
 *   0x140d13cdc memcpy (import)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d13a00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d13a00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[32];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint8_t _pad_0x6a[6];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d13a00_0) == 208, "");

struct s_140d13a00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[6];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d13a00_1) == 204, "");

// 0x140d13a00 sub_140d13a00 (755 bytes)
// likely: the result (heuristic)
struct s_140d13a00_0 *sub_140d13a00(struct s_140d13a00_0 *a1, struct s_140d13a00_1 *a2)
{
    int32_t v1, v4, v5, v8, v10, v13, v14, v17, v18, v21, v22, v25, v26, v29;
    uint64_t v2, v3, v6, v7, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28;
    void *v9;

    a1->f0x0_64 = a2->f0x0_64;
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
    *(uint128_u *)&a1->f0x28_64 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    v9 = (void *)a1 + 88;
    *(uint128_u *)v9 = 0;
    a1->f0x68_64 = 0;
    a1->f0x28_64 = a2->f0x28_64;
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
    a1->f0x50_64 = a2->f0x50_64;
    sub_1402d3fe0(v9, (void *)a2 + 88);
    a1->f0x68_8 = a2->f0x68_8;
    a1->f0x69_8 = a2->f0x69_8;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_64 = a2->f0x78_64;
    v10 = a2->f0x88_32;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = v10;
    a1->f0x8c_32 = v10;
    v11 = a1->f0x80_64;
    if (v11 != 0 || v10 >= 1) {
        v12 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
        a1->f0x80_64 = v12;
    } else {
        v12 = 0;
    }
    v13 = a1->f0x88_32;
    if (v13 != 0) {
        memcpy(v12, a2->f0x80_64, (int64_t)v13 << 1) /* likely */;
    }
    v14 = a2->f0x98_32;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = v14;
    a1->f0x9c_32 = v14;
    v15 = a1->f0x90_64;
    if (v15 != 0 || v14 >= 1) {
        v16 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
        a1->f0x90_64 = v16;
    } else {
        v16 = 0;
    }
    v17 = a1->f0x98_32;
    if (v17 != 0) {
        memcpy(v16, a2->f0x90_64, (int64_t)v17 << 1) /* likely */;
    }
    v18 = a2->f0xa8_32;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = v18;
    a1->f0xac_32 = v18;
    v19 = a1->f0xa0_64;
    if (v19 != 0 || v18 >= 1) {
        v20 = sub_140324c10(v19, (uint32_t)(v18 << 1), 8) /* likely */;
        a1->f0xa0_64 = v20;
    } else {
        v20 = 0;
    }
    v21 = a1->f0xa8_32;
    if (v21 != 0) {
        memcpy(v20, a2->f0xa0_64, (int64_t)v21 << 1) /* likely */;
    }
    v22 = a2->f0xb8_32;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = v22;
    a1->f0xbc_32 = v22;
    v23 = a1->f0xb0_64;
    if (v23 != 0 || v22 >= 1) {
        v24 = sub_140324c10(v23, (uint32_t)(v22 << 1), 8) /* likely */;
        a1->f0xb0_64 = v24;
    } else {
        v24 = 0;
    }
    v25 = a1->f0xb8_32;
    if (v25 != 0) {
        memcpy(v24, a2->f0xb0_64, (int64_t)v25 << 1) /* likely */;
    }
    v26 = a2->f0xc8_32;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = v26;
    a1->f0xcc_32 = v26;
    v27 = a1->f0xc0_64;
    if (v27 != 0 || v26 >= 1) {
        v28 = sub_140324c10(v27, (uint32_t)(v26 << 1), 8) /* likely */;
        a1->f0xc0_64 = v28;
    } else {
        v28 = 0;
    }
    v29 = a1->f0xc8_32;
    if (v29 != 0) {
        memcpy(v28, a2->f0xc0_64, (int64_t)v29 << 1) /* likely */;
    }
    return a1;
}
