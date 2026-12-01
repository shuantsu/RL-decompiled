/* sub_140e0e980 @ 0x140e0e980
 * 550 bytes, 8 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6510
 * calls:
 *   0x140e0e9dc sub_1402d3fe0
 *   0x140e0ea1c sub_140324c10
 *   0x140e0ea39 memcpy (import)
 *   0x140e0ea8f sub_1402d3fe0
 *   0x140e0eb7c sub_140779f00
 *   0x140e0eb90 sub_140779f00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e0e980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e0e980_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[32];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[16];
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t _pad_0x9a[6];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[7];
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint64_t f0xe4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[80];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e980_0) == 236, "");

struct s_140e0e980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint8_t f0x98_8;
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[6];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint64_t f0xe4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0e980_1) == 236, "");

// 0x140e0e980 sub_140e0e980 (550 bytes)
// likely: the result (heuristic)
struct s_140e0e980_0 *sub_140e0e980(struct s_140e0e980_0 *a1, struct s_140e0e980_1 *a2)
{
    void *v1, *v6;
    int32_t v2, v5;
    uint64_t v3, v4, v8;
    uint32_t v7, v9;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    v1 = (void *)a1 + 48;
    *(uint128_u *)v1 = 0;
    a1->f0x40_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_64 = a2->f0x28_64;
    sub_1402d3fe0(v1, (void *)a2 + 48);
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x41_8 = a2->f0x41_8;
    v2 = a2->f0x50_32;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = v2;
    a1->f0x54_32 = v2;
    v3 = a1->f0x48_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        a1->f0x48_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = a1->f0x50_32;
    if (v5 != 0) {
        memcpy(v4, a2->f0x48_64, (int64_t)v5 << 1) /* likely */;
    }
    *(uint128_u *)&a1->f0x58_64 = 0;
    *(uint128_u *)((void *)a1 + 104) = 0;
    *(uint128_u *)((void *)a1 + 120) = 0;
    v6 = (void *)a1 + 136;
    *(uint128_u *)v6 = 0;
    a1->f0x98_64 = 0;
    a1->f0x58_64 = a2->f0x58_64;
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a2 + 112);
    a1->f0x80_64 = a2->f0x80_64;
    sub_1402d3fe0(v6, (void *)a2 + 136);
    a1->f0x98_8 = a2->f0x98_8;
    a1->f0x99_8 = a2->f0x99_8;
    a1->f0xa0_8 = a2->f0xa0_8;
    a1->f0xa4_32 = a2->f0xa4_32;
    v7 = a1->f0xa8_32;
    a1->f0xa8_32 = ((v7 ^ a2->f0xa8_32) & 1) ^ v7;
    a1->f0xb0_64 = a2->f0xb0_64;
    a1->f0xb8_8 = a2->f0xb8_8;
    a1->f0xc0_64 = a2->f0xc0_64;
    a1->f0xc8_64 = a2->f0xc8_64;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xd0_64 = a2->f0xd0_64;
    if (a2->f0xd0_64 == 0) {
        v8 = 0;
    } else {
        v8 = a2->f0xd8_64;
    }
    a1->f0xd8_64 = v8;
    v9 = a1->f0xe0_32;
    a1->f0xe0_32 = ((v9 ^ a2->f0xe0_32) & 1) ^ v9;
    a1->f0xe4_64 = a2->f0xe4_64;
    sub_140779f00((void *)a1 + 240, (void *)a2 + 240);
    sub_140779f00((void *)a1 + 256, (void *)a2 + 256);
    return a1;
}
