/* sub_1408ebe70 @ 0x1408ebe70
 * 898 bytes, 4 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ebffb sub_140324c10
 *   0x1408ec011 memcpy (import)
 *   0x1408ec089 sub_140377460
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408ebe70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ebe70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[96];
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[16];
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[64];
            uint64_t f0x140_64;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t _pad_0x150[16];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[76];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[3];
            uint32_t f0x1b4_32;
            uint32_t f0x1b8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ebe70_0) == 444, "");

struct s_1408ebe70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[96];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[16];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[68];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[16];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[76];
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[3];
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ebe70_1) == 444, "");

// 0x1408ebe70 sub_1408ebe70 (898 bytes)
// likely: the result (heuristic)
struct s_1408ebe70_0 *sub_1408ebe70(struct s_1408ebe70_0 *a1, struct s_1408ebe70_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_64 = a2->f0x1c_64;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_64 = a2->f0x34_64;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    *(uint128_u *)((void *)a1 + 76) = *(uint128_u *)((void *)a2 + 76);
    *(uint128_u *)((void *)a1 + 92) = *(uint128_u *)((void *)a2 + 92);
    *(uint128_u *)((void *)a1 + 108) = *(uint128_u *)((void *)a2 + 108);
    *(uint128_u *)((void *)a1 + 124) = *(uint128_u *)((void *)a2 + 124);
    *(uint128_u *)((void *)a1 + 140) = *(uint128_u *)((void *)a2 + 140);
    *(uint128_u *)((void *)a1 + 156) = *(uint128_u *)((void *)a2 + 156);
    a1->f0xac_32 = a2->f0xac_32;
    a1->f0xb0_32 = a2->f0xb0_32;
    a1->f0xb4_32 = a2->f0xb4_32;
    a1->f0xb8_32 = a2->f0xb8_32;
    a1->f0xbc_32 = a2->f0xbc_32;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc4_32 = a2->f0xc4_32;
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)((void *)a2 + 200);
    a1->f0xd8_64 = a2->f0xd8_64;
    a1->f0xe0_32 = a2->f0xe0_32;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0xe8_32 = a2->f0xe8_32;
    a1->f0xec_32 = a2->f0xec_32;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    if ((void *)&a1->f0xf0_64 != &a2->f0xf0_64) {
        v1 = a2->f0xf8_32;
        if (v1 >= 1) {
            a1->f0xfc_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)(v1 << 4), 8) /* likely */;
            a1->f0xf0_64 = v2;
            memcpy(v2, a2->f0xf0_64, (int64_t)(int32_t)a2->f0xf8_32 << 4) /* likely */;
            a1->f0xf8_32 = a2->f0xf8_32;
        }
    }
    *(uint128_u *)((void *)a1 + 256) = *(uint128_u *)((void *)a2 + 256);
    *(uint128_u *)((void *)a1 + 272) = *(uint128_u *)((void *)a2 + 272);
    *(uint128_u *)((void *)a1 + 288) = *(uint128_u *)((void *)a2 + 288);
    *(uint128_u *)((void *)a1 + 304) = *(uint128_u *)((void *)a2 + 304);
    a1->f0x140_64 = a2->f0x140_64;
    a1->f0x148_32 = a2->f0x148_32;
    a1->f0x14c_32 = a2->f0x14c_32;
    sub_140377460((void *)a1 + 336, (void *)a2 + 336);
    a1->f0x160_32 = a2->f0x160_32;
    *(uint128_u *)((void *)a1 + 368) = *(uint128_u *)((void *)a2 + 368);
    *(uint128_u *)((void *)a1 + 384) = *(uint128_u *)((void *)a2 + 384);
    *(uint128_u *)((void *)a1 + 400) = *(uint128_u *)((void *)a2 + 400);
    *(uint128_u *)((void *)a1 + 416) = *(uint128_u *)((void *)a2 + 416);
    a1->f0x1b0_8 = a2->f0x1b0_8;
    v3 = a1->f0x1b4_32;
    v4 = ((v3 ^ a2->f0x1b4_32) & 1) ^ v3;
    a1->f0x1b4_32 = v4;
    v5 = ((v4 ^ a2->f0x1b4_32) & 2) ^ v4;
    a1->f0x1b4_32 = v5;
    v6 = ((v5 ^ a2->f0x1b4_32) & 4) ^ v5;
    a1->f0x1b4_32 = v6;
    v7 = ((v6 ^ a2->f0x1b4_32) & 8) ^ v6;
    a1->f0x1b4_32 = v7;
    v8 = ((v7 ^ a2->f0x1b4_32) & 0x10) ^ v7;
    a1->f0x1b4_32 = v8;
    v9 = ((v8 ^ a2->f0x1b4_32) & 0x20) ^ v8;
    a1->f0x1b4_32 = v9;
    v10 = ((v9 ^ a2->f0x1b4_32) & 0x40) ^ v9;
    a1->f0x1b4_32 = v10;
    v11 = ((v10 ^ a2->f0x1b4_32) & 0x80) ^ v10;
    a1->f0x1b4_32 = v11;
    v12 = ((v11 ^ a2->f0x1b4_32) & 0x100) ^ v11;
    a1->f0x1b4_32 = v12;
    v13 = ((v12 ^ a2->f0x1b4_32) & 0x200) ^ v12;
    a1->f0x1b4_32 = v13;
    v14 = ((v13 ^ a2->f0x1b4_32) & 0x400) ^ v13;
    a1->f0x1b4_32 = v14;
    a1->f0x1b4_32 = ((v14 ^ a2->f0x1b4_32) & 0x800) ^ v14;
    a1->f0x1b8_32 = a2->f0x1b8_32;
    return a1;
}
