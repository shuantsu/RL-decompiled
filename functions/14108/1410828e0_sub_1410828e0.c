/* sub_1410828e0 @ 0x1410828e0
 * 518 bytes, 5 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108294a sub_140fb96e0
 *   0x141082a8f sub_140f9a400
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410828e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410828e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64; /* struct s_1410828e0_2 * */
            uint64_t f0x20_64; /* struct s_1410828e0_34 * */
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[64];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[14];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[96];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[8];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            uint32_t f0x128_32;
            uint64_t f0x12c_64;
            uint64_t f0x134_64;
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[16];
            uint16_t f0x150_16;
            uint8_t f0x152_8;
            uint8_t f0x153_8;
            uint8_t _pad_0x154[4];
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[324];
            uint64_t f0x2c0_64;
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint64_t f0x2d8_64;
            uint64_t f0x2e0_64;
            uint32_t f0x2e8_32;
            uint8_t f0x2ec_8;
            uint8_t _pad_0x2ed[3];
            uint8_t f0x2f0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[88];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[212];
            uint64_t f0x16c_64;
            uint64_t f0x174_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410828e0_1) == 753, "");

struct class_141f20eb0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

struct s_1410828e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410828e0_2) == 8, "");

struct s_1410828e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410828e0_32) == 72, "");

struct s_1410828e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_1410828e0_34 * */
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410828e0_33) == 92, "");

struct s_1410828e0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410828e0_34) == 4, "");

// 0x1410828e0 sub_1410828e0 (518 bytes)
// likely: the result (heuristic)
struct s_1410828e0_1 *sub_1410828e0(struct class_141f20eb0 *a1, struct s_1410828e0_1 *a2, struct s_1410828e0_2 *a3)
{
    void *v1;
    uint8_t v2, v3;
    uint64_t v4;
    struct s_1410828e0_33 *v5;
    struct s_1410828e0_34 *v6, *v7;
    uint32_t v8;

    v1 = (void *)a2 + 176;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x28_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x7c_32 = 0;
    a2->f0x88_64 = 0;
    a2->f0x90_64 = 0;
    a2->f0x98_16 = 0xff00;
    a2->f0xa8_64 = 0;
    sub_140fb96e0(v1);
    a2->f0x158_64 = 0;
    a2->f0x160_64 = 0;
    a2->f0x2c0_64 = 0;
    a2->f0x2c8_64 = 0;
    a2->f0x2e0_64 = 0;
    a2->f0x16c_64 = 0;
    a2->f0x174_64 = 0;
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)a2 + 192) = 0;
    *(uint128_u *)((void *)a2 + 208) = 0;
    *(uint128_u *)((void *)a2 + 224) = 0;
    *(uint128_u *)((void *)a2 + 240) = 0;
    *(uint128_u *)((void *)a2 + 256) = 0;
    a2->f0x110_64 = 0;
    v2 = a2->f0x153_8;
    a2->f0x120_32 = 0;
    a2->f0x12c_64 = 0;
    a2->f0x134_64 = 0;
    a2->f0x152_8 = 0;
    a2->f0x153_8 = v2 & 0xf8;
    a2->f0x13c_32 = 0;
    a2->f0x150_16 = 0;
    a2->f0x128_32 = 0x3f800000;
    a2->f0x168_64 = 0;
    a2->f0x170_64 = 0;
    a2->f0x178_32 = 0;
    a2->f0x2d0_64 = 0;
    a2->f0x2d8_64 = 0;
    a2->f0x2e0_64 = 0;
    a2->f0x2ec_8 = a2->f0x2ec_8 & 0xfe;
    a2->f0x2e8_32 = 0;
    v3 = a2->f0x2f0_8;
    a2->f0x38_32 = 0;
    a2->f0x0_32 = 0;
    a2->f0x2f0_8 = (v3 & 0xf3) | 3;
    v4 = *(uint64_u *)(a1->f0x50_64 + 64);
    a2->f0x8_64 = v4 == 0 ? 0 : v4 + 16;
    a2->f0x10_64 = *(uint64_u *)(a1->f0x48_64 + 16);
    a3->f0x4_32 = 4;
    a3->f0x0_32 = 0;
    a2->f0x18_64 = (uint64_t)a3;
    v5 = (struct s_1410828e0_33 *)a1->f0x48_64;
    a2->f0x34_32 = v5->f0x54_32;
    a2->f0x28_64 = v5->f0x48_64;
    a2->f0x30_32 = v5->f0x50_32;
    v6 = (struct s_1410828e0_34 *)v5->f0x40_64;
    v7 = (struct s_1410828e0_34 *)a2->f0x20_64;
    if (v7 != NULL) {
        sub_140f9a400(v7);
    }
    if (v6 != NULL) {
        v6->f0x0_32 = v6->f0x0_32 + 1;
    }
    a2->f0x20_64 = (uint64_t)v6;
    v8 = *(uint32_u *)(a1->f0x48_64 + 88);
    a2->f0x2f0_8 = a2->f0x2f0_8 | 8;
    a2->f0x80_32 = v8;
    a2->f0x84_32 = 0;
    a2->f0x88_64 = 0;
    a2->f0x90_32 = 0;
    return a2;
}
