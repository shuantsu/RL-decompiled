/* sub_140437c20 @ 0x140437c20
 * 776 bytes, 7 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140437c67 sub_14044c180
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140437c20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437c20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140437c20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[8];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[12];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[6];
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint8_t f0x130_8;
            uint8_t _pad_0x131[7];
            uint64_t f0x138_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437c20_0) == 320, "");

struct s_140437c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[6];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t f0x130_8;
    uint8_t _pad_0x131[7];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437c20_1) == 320, "");

// 0x140437c20 sub_140437c20 (776 bytes)
// likely: the result (heuristic)
struct s_140437c20_0 *sub_140437c20(struct s_140437c20_0 *a1, struct s_140437c20_1 *a2)
{
    int32_t v1, v2, v5, v10, v11;
    uint32_t v3, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v4, v6, v7, v8, v9;

    a1->f0xc0_64 = 0;
    a1->f0xd0_64 = 0;
    if ((void *)a1 != a2) {
        v1 = a2->f0xd0_32;
        if (v1 >= 1) {
            sub_14044c180(a1, (uint32_t)v1);
            v2 = a2->f0xd0_32;
            if (v2 < 1) {
                v3 = v2;
            } else {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = a1->f0xc0_64;
                    v7 = (v6 | ((-1 - (int64_t)-(int32_t)(v6 != 0)) & (uint64_t)a1)) + v4;
                    v8 = a2->f0xc0_64;
                    v9 = (v8 | (v8 == 0 ? (uint64_t)a2 : 0)) + v4;
                    *(uint128_u *)v7 = *(uint128_u *)v9;
                    *(uint128_u *)(v7 + 16) = *(uint128_u *)(v9 + 16);
                    *(uint128_u *)(v7 + 32) = *(uint128_u *)(v9 + 32);
                    *(uint128_u *)(v7 + 48) = *(uint128_u *)(v9 + 48);
                    *(uint128_u *)(v7 + 64) = *(uint128_u *)(v9 + 64);
                    *(uint128_u *)(v7 + 80) = *(uint128_u *)(v9 + 80);
                    *(uint128_u *)(v7 + 96) = *(uint128_u *)(v9 + 96);
                    *(uint128_u *)(v7 + 112) = *(uint128_u *)(v9 + 112);
                    *(uint128_u *)(v7 + 128) = *(uint128_u *)(v9 + 128);
                    *(uint128_u *)(v7 + 144) = *(uint128_u *)(v9 + 144);
                    *(uint128_u *)(v7 + 160) = *(uint128_u *)(v9 + 160);
                    *(uint128_u *)(v7 + 176) = *(uint128_u *)(v9 + 176);
                    v10 = v5 + 1;
                    v11 = a2->f0xd0_32;
                    v4 = v4 + 192;
                    v5 = v10;
                } while (v5 < v11);
                v3 = v11;
            }
            a1->f0xd0_32 = v3;
        }
    }
    a1->f0xe0_32 = a2->f0xe0_32;
    a1->f0xe4_32 = a2->f0xe4_32;
    v12 = a1->f0xe8_32;
    v13 = ((v12 ^ a2->f0xe8_32) & 1) ^ v12;
    a1->f0xe8_32 = v13;
    v14 = ((v13 ^ a2->f0xe8_32) & 2) ^ v13;
    a1->f0xe8_32 = v14;
    v15 = ((v14 ^ a2->f0xe8_32) & 4) ^ v14;
    a1->f0xe8_32 = v15;
    v16 = ((v15 ^ a2->f0xe8_32) & 8) ^ v15;
    a1->f0xe8_32 = v16;
    v17 = ((v16 ^ a2->f0xe8_32) & 0x10) ^ v16;
    a1->f0xe8_32 = v17;
    v18 = ((v17 ^ a2->f0xe8_32) & 0x7e0) ^ v17;
    a1->f0xe8_32 = v18;
    v19 = ((v18 ^ a2->f0xe8_32) & 0x3800) ^ v18;
    a1->f0xe8_32 = v19;
    v20 = ((v19 ^ a2->f0xe8_32) & 0x1c000) ^ v19;
    a1->f0xe8_32 = v20;
    v21 = ((v20 ^ a2->f0xe8_32) & 0x20000) ^ v20;
    a1->f0xe8_32 = v21;
    v22 = ((v21 ^ a2->f0xe8_32) & 0x40000) ^ v21;
    a1->f0xe8_32 = v22;
    v23 = ((v22 ^ a2->f0xe8_32) & 0x80000) ^ v22;
    a1->f0xe8_32 = v23;
    v24 = ((v23 ^ a2->f0xe8_32) & 0x300000) ^ v23;
    a1->f0xe8_32 = v24;
    a1->f0xe8_32 = ((v24 ^ a2->f0xe8_32) & 0x400000) ^ v24;
    v25 = a1->f0xec_32;
    a1->f0xec_32 = ((v25 ^ a2->f0xec_32) & 0xfff) ^ v25;
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf8_64 = a2->f0xf8_64;
    a1->f0x100_64 = a2->f0x100_64;
    a1->f0x108_16 = a2->f0x108_16;
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x118_64 = a2->f0x118_64;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_64 = a2->f0x128_64;
    a1->f0x130_8 = a2->f0x130_8;
    a1->f0x138_64 = a2->f0x138_64;
    return a1;
}
