/* sub_14175ba90 @ 0x14175ba90
 * 649 bytes, 1 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175baa8 sub_14175b650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14175ba90(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175ba90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ba90_1) == 12, "");

struct s_14175ba90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ba90_0) == 12, "");

struct s_14175ba90_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14175ba90_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ba90_16) == 40, "");

struct s_14175ba90_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14175ba90_32) == 96, "");

// 0x14175ba90 sub_14175ba90 (649 bytes)
// likely: the result (heuristic)
struct s_14175ba90_16 *sub_14175ba90(struct s_14175ba90_0 *a1, struct s_14175ba90_1 *a2)
{
    uint64_t r9; // = r9 at entry
    struct s_14175ba90_16 *v1;
    uint32_t v2, v5, v6, v8, v10, v12, v14, v16;
    struct s_14175ba90_32 *v3, *v4, *v7, *v9, *v11, *v13, *v15, *v17;
    void *v18, *v19, *v20, *v21, *v22;
    uint8_t local_1c[16];

    v1 = (struct s_14175ba90_16 *)sub_14175b650(__noarg, __noarg, __noarg, r9) /* likely */;
    v2 = a1->f0x8_32;
    v3 = (struct s_14175ba90_32 *)v1->f0x0_64;
    v3->f0x0_64 = ((uint64_t)a1->f0x4_32 << 32) | a1->f0x0_32;
    v3->f0x8_32 = v2;
    v4 = (struct s_14175ba90_32 *)v1->f0x0_64;
    v5 = a2->f0x8_32;
    v4->f0xc_64 = ((uint64_t)a1->f0x4_32 << 32) | a1->f0x0_32;
    v4->f0x14_32 = v5;
    v6 = a1->f0x8_32;
    v7 = (struct s_14175ba90_32 *)v1->f0x0_64;
    v7->f0x18_64 = ((uint64_t)a2->f0x4_32 << 32) | a1->f0x0_32;
    v7->f0x20_32 = v6;
    v8 = a2->f0x8_32;
    v9 = (struct s_14175ba90_32 *)v1->f0x0_64;
    v9->f0x24_64 = ((uint64_t)a2->f0x4_32 << 32) | a1->f0x0_32;
    v9->f0x2c_32 = v8;
    v10 = a1->f0x8_32;
    v11 = (struct s_14175ba90_32 *)v1->f0x0_64;
    v11->f0x30_64 = ((uint64_t)a1->f0x4_32 << 32) | a2->f0x0_32;
    v11->f0x38_32 = v10;
    v12 = a2->f0x8_32;
    v13 = (struct s_14175ba90_32 *)v1->f0x0_64;
    v13->f0x3c_64 = ((uint64_t)a1->f0x4_32 << 32) | a2->f0x0_32;
    v13->f0x44_32 = v12;
    v14 = a1->f0x8_32;
    v15 = (struct s_14175ba90_32 *)v1->f0x0_64;
    v15->f0x48_64 = ((uint64_t)a2->f0x4_32 << 32) | a2->f0x0_32;
    v15->f0x50_32 = v14;
    v16 = a2->f0x8_32;
    v17 = (struct s_14175ba90_32 *)v1->f0x0_64;
    v17->f0x54_64 = ((uint64_t)a2->f0x4_32 << 32) | a2->f0x0_32;
    v17->f0x5c_32 = v16;
    *(uint64_u *)local_1c = 0xbf800000;
    *(uint32_u *)&local_1c[12] = a1->f0x0_32;
    *(uint32_u *)&local_1c[8] = 0;
    *(uint128_u *)v1->f0x20_64 = *(uint128_u *)local_1c;
    *(uint32_u *)&local_1c[8] = 0;
    v18 = (void *)v1->f0x20_64;
    *(uint64_u *)local_1c = 0x3f800000;
    *(uint32_u *)&local_1c[12] = a2->f0x0_32 ^ 0x80000000;
    *(uint128_u *)(v18 + 16) = *(uint128_u *)local_1c;
    *(uint32_u *)&local_1c[8] = 0;
    v19 = (void *)v1->f0x20_64;
    *(uint64_u *)local_1c = 0xbf80000000000000;
    *(uint32_u *)&local_1c[12] = a1->f0x4_32;
    *(uint128_u *)(v19 + 32) = *(uint128_u *)local_1c;
    *(uint32_u *)&local_1c[8] = 0;
    v20 = (void *)v1->f0x20_64;
    *(uint64_u *)local_1c = 0x3f80000000000000;
    *(uint32_u *)&local_1c[12] = a2->f0x4_32 ^ 0x80000000;
    *(uint128_u *)(v20 + 48) = *(uint128_u *)local_1c;
    *(uint32_u *)&local_1c[8] = 0xbf800000;
    v21 = (void *)v1->f0x20_64;
    *(uint64_u *)local_1c = 0;
    *(uint32_u *)&local_1c[12] = a1->f0x8_32;
    *(uint128_u *)(v21 + 64) = *(uint128_u *)local_1c;
    *(uint32_u *)&local_1c[8] = 0x3f800000;
    v22 = (void *)v1->f0x20_64;
    *(uint64_u *)local_1c = 0;
    *(uint32_u *)&local_1c[12] = a2->f0x8_32 ^ 0x80000000;
    *(uint128_u *)(v22 + 80) = *(uint128_u *)local_1c;
    return v1;
}
