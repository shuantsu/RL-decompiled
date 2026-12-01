/* sub_14004ebc0 @ 0x14004ebc0
 * 647 bytes, 22 blocks, 184 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14004ebc0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rbx, rbp, rsi, rdi}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004ebc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004ebc0_32) == 32, "");

struct s_14004ebc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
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
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004ebc0_1) == 100, "");

// 0x14004ebc0 sub_14004ebc0 (647 bytes)
// likely: the result (heuristic)
uint64_t sub_14004ebc0(uint64_t a1, struct s_14004ebc0_1 *a2)
{
    uint64_t rsi; // = rsi at entry
    struct s_14004ebc0_32 *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v5, v10, v11, v12, v14, v20, v21, v22, v23, v25;
    uint32_t v4, v6, v7, v8, v13, v15, v16, v17, v18, v19, v24, v26, v27, v28, v29, v30, v31, v32;
    int32_t v9;

    if (rdi == NULL || a2 == NULL) {
        v1 = 0xffffffffffffffff;
    } else if ((uint32_t)rsi == 128) {
        v2 = rdi->f0x0_64;
        v3 = rdi->f0x8_64;
        a2->f0x0_64 = v2;
        a2->f0x8_64 = v3;
        v4 = v3 >> 32;
        v5 = 0;
        for (;;) {
            v6 = (uint32_t)v2 ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)v4 + 0x14004fe80) << 24) ^ *(uint8_t *)((uint64_t)(uint8_t)(v4 >> 8) + 0x14004fe80) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v4 >> 16) + 0x14004fe80) << 8) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v4 >> 24) + 0x14004fe80) << 16) ^ *(uint32_u *)((v5 << 2) + 0x140050280);
            a2->f0x10_32 = v6;
            v7 = v6 ^ a2->f0x4_32;
            a2->f0x14_32 = v7;
            v8 = v7 ^ a2->f0x8_32;
            a2->f0x18_32 = v8;
            a2->f0x1c_32 = v8 ^ a2->f0xc_32;
            v9 = (uint32_t)v5 + 1;
            if (v9 >= 10) break;
            v4 = a2->f0x1c_32;
            v2 = a2->f0x10_32;
            v5 = (uint32_t)v9;
            a2 = (void *)a2 + 16;
        }
        a2->f0x60_32 = 10;
        v1 = 0;
    } else if ((uint32_t)rsi == 192) {
        v10 = rdi->f0x0_64;
        v11 = rdi->f0x8_64;
        v12 = rdi->f0x10_64;
        a2->f0x0_64 = v10;
        a2->f0x8_64 = v11;
        a2->f0x10_64 = v12;
        v13 = v12 >> 32;
        v14 = 0;
        for (;;) {
            v15 = (uint32_t)v10 ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)v13 + 0x14004fe80) << 24) ^ *(uint8_t *)((uint64_t)(uint8_t)(v13 >> 8) + 0x14004fe80) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v13 >> 16) + 0x14004fe80) << 8) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v13 >> 24) + 0x14004fe80) << 16) ^ *(uint32_u *)((v14 << 2) + 0x140050280);
            a2->f0x18_32 = v15;
            v16 = v15 ^ a2->f0x4_32;
            a2->f0x1c_32 = v16;
            v17 = v16 ^ a2->f0x8_32;
            a2->f0x20_32 = v17;
            v18 = v17 ^ a2->f0xc_32;
            a2->f0x24_32 = v18;
            if ((uint32_t)v14 == 7) break;
            v19 = v18 ^ a2->f0x10_32;
            a2->f0x28_32 = v19;
            a2->f0x2c_32 = v19 ^ a2->f0x14_32;
            v13 = a2->f0x2c_32;
            v10 = a2->f0x18_32;
            v14 = (uint32_t)v14 + 1;
            a2 = (void *)a2 + 24;
        }
        a2->f0x48_32 = 12;
        v1 = 0;
    } else if ((uint32_t)rsi == 256) {
        v20 = rdi->f0x0_64;
        v21 = rdi->f0x8_64;
        v22 = rdi->f0x10_64;
        v23 = rdi->f0x18_64;
        a2->f0x0_64 = v20;
        a2->f0x8_64 = v21;
        a2->f0x10_64 = v22;
        a2->f0x18_64 = v23;
        v24 = v23 >> 32;
        v25 = 0;
        for (;;) {
            v26 = (uint32_t)v20 ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)v24 + 0x14004fe80) << 24) ^ *(uint8_t *)((uint64_t)(uint8_t)(v24 >> 8) + 0x14004fe80) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v24 >> 16) + 0x14004fe80) << 8) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v24 >> 24) + 0x14004fe80) << 16) ^ *(uint32_u *)((v25 << 2) + 0x140050280);
            a2->f0x20_32 = v26;
            v27 = v26 ^ a2->f0x4_32;
            a2->f0x24_32 = v27;
            v28 = v27 ^ a2->f0x8_32;
            a2->f0x28_32 = v28;
            v29 = v28 ^ a2->f0xc_32;
            a2->f0x2c_32 = v29;
            if ((uint32_t)v25 == 6) break;
            v30 = a2->f0x10_32 ^ *(uint8_t *)((uint64_t)(uint8_t)v29 + 0x14004fe80) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v29 >> 8) + 0x14004fe80) << 8) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v29 >> 16) + 0x14004fe80) << 16) ^ ((uint32_t)*(uint8_t *)((uint64_t)(uint8_t)(v29 >> 24) + 0x14004fe80) << 24);
            a2->f0x30_32 = v30;
            v31 = v30 ^ a2->f0x14_32;
            a2->f0x34_32 = v31;
            v32 = v31 ^ a2->f0x18_32;
            a2->f0x38_32 = v32;
            a2->f0x3c_32 = v32 ^ a2->f0x1c_32;
            v24 = a2->f0x3c_32;
            v20 = a2->f0x20_32;
            v25 = (uint32_t)v25 + 1;
            a2 = (void *)a2 + 32;
        }
        a2->f0x30_32 = 14;
        v1 = 0;
    } else {
        v1 = 0xfffffffffffffffe;
    }
    return v1;
}
