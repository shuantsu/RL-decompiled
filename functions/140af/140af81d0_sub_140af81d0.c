/* sub_140af81d0 @ 0x140af81d0
 * 1258 bytes, 14 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbe50
 * calls:
 *   0x140af82f3 memset (import)
 *   0x140af82fb sub_140b0e5f0
 *   0x140af8311 sub_140b0e5f0
 *   0x140af8444 sub_140983f60
 *   0x140af846b sub_140afb6c0
 *   0x140af8525 sub_140973df0
 *   0x140af8534 (indirect)
 *   0x140af8582 sub_140969f20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140af81d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1a50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140af81d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[16];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[26];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint64_t f0x168_64; /* pointer */
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint64_t f0x188_64; /* pointer */
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64; /* pointer */
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[20];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af81d0_1) == 504, "");

struct s_140af81d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64; /* struct s_140af81d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af81d0_0) == 128, "");

struct s_140af81d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[5];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            uint8_t _pad_0x98[12];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af81d0_32) == 188, "");

struct s_140af81d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af81d0_33) == 12, "");

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

// 0x140af81d0 sub_140af81d0 (1258 bytes)
// likely: the result (heuristic)
struct s_140af81d0_1 *sub_140af81d0(struct s_140af81d0_0 *a1, struct s_140af81d0_1 *a2, void *a3)
{
    struct s_140af81d0_32 *v1, *v2, *v3, *v9;
    struct s_140af81d0_33 *v4;
    uint8_t v5;
    uint32_t v6, v7, v8;
    uint64_t v10;
    uint32_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_28[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_a8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    a2->f0x40_64 = 0;
    a2->f0x48_64 = 0;
    a2->f0x50_64 = 0;
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    a2->f0x100_64 = 0;
    a2->f0x108_64 = 0;
    a2->f0x110_64 = 0;
    a2->f0x118_64 = 0;
    a2->f0x120_64 = 0;
    a2->f0x128_64 = 0;
    a2->f0x130_64 = 0;
    a2->f0x138_64 = 0;
    a2->f0x140_64 = 0;
    a2->f0x148_64 = 0;
    a2->f0x150_64 = 0;
    a2->f0x158_32 = 0;
    a2->f0x160_64 = 0;
    a2->f0x168_64 = 0;
    a2->f0x170_64 = 0;
    a2->f0x178_32 = 0;
    a2->f0x180_64 = 0;
    a2->f0x188_64 = 0;
    a2->f0x190_64 = 0;
    a2->f0x198_32 = 0;
    a2->f0x1a0_64 = 0;
    a2->f0x1a8_64 = 0;
    a2->f0x1b0_64 = 0;
    a2->f0x1e0_64 = 0;
    a2->f0x1e8_64 = 0;
    a2->f0x1f0_64 = 0;
    memset(a2, 0, 504) /* likely */;
    sub_140b0e5f0(a2);
    a2->f0x1d8_32 = 0;
    local_a8 = 1;
    sub_140b0e5f0(a2);
    v1 = (struct s_140af81d0_32 *)a1->f0x78_64;
    a2->f0x68_32 = v1->f0x64_32 + v1->f0x60_32;
    a2->f0x6c_32 = *(uint32_u *)(a1->f0x78_64 + 100);
    a2->f0x70_f32 = 1.0f / (*(float_u *)(a1->f0x78_64 + 164) * 0.02f);
    a2->f0x74_32 = *(uint32_u *)(a1->f0x78_64 + 168);
    a2->f0x78_32 = *(uint32_u *)(a1->f0x78_64 + 172);
    v2 = (struct s_140af81d0_32 *)a1->f0x78_64;
    a2->f0x7c_f32 = v2->f0x90_f32 / v2->f0xa4_f32;
    v3 = (struct s_140af81d0_32 *)a1->f0x78_64;
    a2->f0x80_f32 = v3->f0x70_f32 / v3->f0xa4_f32;
    a2->f0x88_32 = *(uint32_u *)(a1->f0x78_64 + 176);
    a2->f0x8c_32 = *(uint32_u *)(a1->f0x78_64 + 180);
    a2->f0x94_32 = *(uint32_u *)(a1->f0x78_64 + 148);
    a2->f0xb8_32 = *(uint32_u *)(a1->f0x78_64 + 116);
    a2->f0xbc_32 = *(uint32_u *)(a1->f0x78_64 + 124);
    a2->f0xc0_32 = *(uint32_u *)(a1->f0x78_64 + 132);
    a2->f0xc8_32 = *(uint32_u *)(a1->f0x78_64 + 120);
    a2->f0xcc_32 = *(uint32_u *)(a1->f0x78_64 + 128);
    a2->f0xd0_32 = *(uint32_u *)(a1->f0x78_64 + 136);
    a2->f0xd8_32 = *(uint32_u *)(a1->f0x78_64 + 184);
    v4 = (struct s_140af81d0_33 *)sub_140983f60(local_28, a1->f0x78_64 + 152);
    a2->f0x9c_32 = v4->f0x0_32;
    a2->f0xa0_32 = v4->f0x4_32;
    a2->f0xa4_32 = v4->f0x8_32;
    a2->f0x84_32 = (uint32_t)sub_140afb6c0(*(uint8_t *)(a1->f0x78_64 + 106));
    v5 = *(uint8_t *)(a1->f0x78_64 + 105);
    if (v5 == 0) {
        a2->f0xdc_32 = 1;
    } else if (v5 == 1) {
        a2->f0xdc_32 = 2;
    } else if (v5 == 2) {
        a2->f0xdc_32 = 4;
    }
    if ((*(uint8_t *)(a1->f0x78_64 + 140) & 4) == 0) {
        a2->f0xe0_32 = a2->f0xe0_32 & 0xfffffffe;
    } else {
        a2->f0xe0_32 = a2->f0xe0_32 | 1;
    }
    v6 = a2->f0xe0_32;
    a2->f0xe0_32 = *(uint32_u *)(a1->f0x78_64 + 140) & 1 ? v6 | 2 : v6 & 0xfffffffd;
    a2->f0x1d0_64 = (uint64_t)a3;
    a2->f0x1b8_32 = 9;
    v7 = ((*(uint32_u *)(a1->f0x78_64 + 140) & 8) | 0x12) >> 1;
    a2->f0x1b8_32 = a2->f0x6c_32 != 0 ? v7 | 0x20 : v7;
    if ((uint32_t)sub_140973df0() == 0) {
        a2->f0x1b8_32 = a2->f0x1b8_32 & 0xffffffef;
    } else if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ == -65536) {
        a2->f0x1b8_32 = a2->f0x1b8_32 & 0xffffffef;
    } else {
        a2->f0x1b8_32 = a2->f0x1b8_32 | 0x10;
    }
    v8 = a2->f0x1b8_32;
    a2->f0x1b8_32 = ((uint8_t)*(uint32_u *)(a1->f0x78_64 + 140) & 2) == 0 ? v8 & 0xfffffffd : v8 | 2;
    v9 = (struct s_140af81d0_32 *)a1->f0x78_64;
    *(uint128_u *)((void *)a2 + 232) = *(uint128_u *)sub_140969f20(local_28, v9->f0x68_8, (void *)v9 + 108);
    a2->f0xe4_16 = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_58[4] = 36;
    *(uint64_u *)local_48 = 36;
    local_38 = 0;
    *(ptr_u *)local_98 = (void *)a1 + 80;
    v10 = a1->f0x10_64;
    *(uint64_u *)&local_98[8] = v10;
    *(uint64_u *)local_88 = v10 + 12;
    *(uint64_u *)local_78 = v10 + 24;
    *(uint64_u *)&local_78[8] = v10 + 28;
    *(uint64_u *)&local_68[8] = a1->f0x30_64;
    *(uint32_u *)local_58 = 36;
    *(uint32_u *)&local_58[12] = 36;
    *(uint32_u *)&local_48[8] = 12;
    *(uint128_u *)&a2->f0x100_64 = *(uint128_u *)local_98;
    *(uint128_u *)&a2->f0x110_64 = *(uint128_u *)local_88;
    *(uint128_u *)&a2->f0x120_64 = *(uint128_u *)local_78;
    *(uint128_u *)&a2->f0x130_64 = *(uint128_u *)local_68;
    *(uint128_u *)&a2->f0x140_64 = *(uint128_u *)local_58;
    *(uint128_u *)&a2->f0x150_64 = *(uint128_u *)local_48;
    a2->f0x160_64 = local_38;
    a2->f0x188_64 = (uint64_t)a1 + 84;
    a2->f0x190_64 = a1->f0x38_64;
    a2->f0x198_32 = 4;
    a2->f0x168_64 = (uint64_t)a1 + 88;
    a2->f0x170_64 = a1->f0x40_64;
    a2->f0x178_32 = 4;
    a2->f0x1a8_64 = a1->f0x48_64;
    a2->f0x1b0_64 = (uint64_t)a1 + 92;
    return a2;
}
