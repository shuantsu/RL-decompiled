/* sub_14175b650 @ 0x14175b650
 * 1079 bytes, 4 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb53a, unwind sub_1419fb557, unwind sub_1419fb563
 * calls:
 *   0x14175b686 (indirect)
 *   0x14175b6ad sub_1417602c0
 *   0x14175b6c1 sub_1417601c0
 *   0x14175b6d4 sub_141760240
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14175b650(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175b650_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14175b650_32 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_14175b650_33 * */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b650_16) == 48, "");

struct s_14175b650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b650_32) == 96, "");

struct s_14175b650_33 { /* likely: the fields this function accesses */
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
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b650_33) == 96, "");

// 0x14175b650 sub_14175b650 (1079 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
struct s_14175b650_16 *sub_14175b650(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct s_14175b650_16 *v2;
    struct s_14175b650_32 *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint8_t local_34[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_14175b650_16 *)VCALL(v1, 2)(v1, 48, 261, a4, 0xfffffffffffffffe) /* likely */;
    *(ptr_u *)shadow_0 = v2;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x0_64 = 0;
        sub_1417602c0(v2, 8);
        v2->f0x18_64 = 0;
        v2->f0x10_64 = 0;
        sub_1417601c0((void *)v2 + 16, 24);
        v2->f0x28_64 = 0;
        v2->f0x20_64 = 0;
        sub_141760240((void *)v2 + 32, 6);
        v2->f0x8_32 = 8;
        v2->f0x18_32 = 24;
        v2->f0x28_32 = 6;
    }
    v3 = (struct s_14175b650_32 *)v2->f0x0_64;
    v3->f0x0_64 = 0;
    v3->f0x8_32 = 0;
    v4 = (struct s_14175b650_32 *)v2->f0x0_64;
    v4->f0xc_64 = 0;
    v4->f0x14_32 = 0x3f800000;
    v5 = (struct s_14175b650_32 *)v2->f0x0_64;
    v5->f0x18_64 = 0x3f80000000000000;
    v5->f0x20_32 = 0;
    v6 = (struct s_14175b650_32 *)v2->f0x0_64;
    v6->f0x24_64 = 0x3f80000000000000;
    v6->f0x2c_32 = 0x3f800000;
    v7 = (struct s_14175b650_32 *)v2->f0x0_64;
    v7->f0x30_64 = 0x3f800000;
    v7->f0x38_32 = 0;
    v8 = (struct s_14175b650_32 *)v2->f0x0_64;
    v8->f0x3c_64 = 0x3f800000;
    v8->f0x44_32 = 0x3f800000;
    v9 = (struct s_14175b650_32 *)v2->f0x0_64;
    v9->f0x48_64 = 0x3f8000003f800000;
    v9->f0x50_32 = 0;
    v10 = (struct s_14175b650_32 *)v2->f0x0_64;
    v10->f0x54_64 = 0x3f8000003f800000;
    v10->f0x5c_32 = 0x3f800000;
    *(uint64_u *)local_34 = 0xbf800000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint32_u *)&local_34[12] = 0;
    *(uint128_u *)v2->f0x20_64 = *(uint128_u *)local_34;
    *(uint64_u *)local_34 = 0x3f800000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint32_u *)&local_34[12] = 0xbf800000;
    *(uint128_u *)(v2->f0x20_64 + 16) = *(uint128_u *)local_34;
    *(uint64_u *)local_34 = 0xbf80000000000000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint32_u *)&local_34[12] = 0;
    *(uint128_u *)(v2->f0x20_64 + 32) = *(uint128_u *)local_34;
    *(uint64_u *)local_34 = 0x3f80000000000000;
    *(uint32_u *)&local_34[8] = 0;
    *(uint32_u *)&local_34[12] = 0xbf800000;
    *(uint128_u *)(v2->f0x20_64 + 48) = *(uint128_u *)local_34;
    *(uint64_u *)local_34 = 0;
    *(uint32_u *)&local_34[8] = 0xbf800000;
    *(uint32_u *)&local_34[12] = 0;
    *(uint128_u *)(v2->f0x20_64 + 64) = *(uint128_u *)local_34;
    *(uint64_u *)local_34 = 0;
    *(uint32_u *)&local_34[8] = 0x3f800000;
    *(uint32_u *)&local_34[12] = 0xbf800000;
    *(uint128_u *)(v2->f0x20_64 + 80) = *(uint128_u *)local_34;
    *(uint32_u *)shadow_0 = 11;
    *(uint32_u *)v2->f0x10_64 = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x10017;
    *(uint32_u *)(v2->f0x10_64 + 4) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x3000f;
    *(uint32_u *)(v2->f0x10_64 + 8) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x20010;
    *(uint32_u *)(v2->f0x10_64 + 12) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x106000d;
    *(uint32_u *)(v2->f0x10_64 + 16) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x1070015;
    *(uint32_u *)(v2->f0x10_64 + 20) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x1050009;
    *(uint32_u *)(v2->f0x10_64 + 24) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x1040012;
    *(uint32_u *)(v2->f0x10_64 + 28) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x2000013;
    *(uint32_u *)(v2->f0x10_64 + 32) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x2040006;
    *(uint32_u *)(v2->f0x10_64 + 36) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x2050014;
    *(uint32_u *)(v2->f0x10_64 + 40) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x2010000;
    *(uint32_u *)(v2->f0x10_64 + 44) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x3030016;
    *(uint32_u *)(v2->f0x10_64 + 48) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x3070004;
    *(uint32_u *)(v2->f0x10_64 + 52) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x3060011;
    *(uint32_u *)(v2->f0x10_64 + 56) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x3020002;
    *(uint32_u *)(v2->f0x10_64 + 60) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x4000003;
    *(uint32_u *)(v2->f0x10_64 + 64) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x402000e;
    *(uint32_u *)(v2->f0x10_64 + 68) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x4060007;
    *(uint32_u *)(v2->f0x10_64 + 72) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x4040008;
    *(uint32_u *)(v2->f0x10_64 + 76) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x501000a;
    *(uint32_u *)(v2->f0x10_64 + 80) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x5050005;
    *(uint32_u *)(v2->f0x10_64 + 84) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x507000c;
    *(uint32_u *)(v2->f0x10_64 + 88) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x5030001;
    *(uint32_u *)(v2->f0x10_64 + 92) = *(uint32_u *)shadow_0;
    return v2;
}
