/* sub_14197d550 @ 0x14197d550
 * 1074 bytes, 11 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197d56f sub_14195dfe0
 *   0x14197d58d sub_14195dfe0
 *   0x14197d928 sub_141982ac0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14197d550(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14197d550_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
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
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[16];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d550_1) == 312, "");

struct s_14197d550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14197d550_32 * */
    uint64_t f0x10_64; /* struct s_14197d550_32 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_14195dfe0_0 * */
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[16];
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint8_t f0x16c_8;
    uint8_t _pad_0x16d[33];
    uint8_t f0x18e_8;
    uint8_t _pad_0x18f[17];
    uint64_t f0x1a0_64; /* pointer */
    uint64_t f0x1a8_64; /* pointer */
    uint8_t _pad_0x1b0[8];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint8_t f0x1c4_8;
    uint8_t f0x1c5_8;
    uint8_t f0x1c6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d550_0) == 455, "");

struct s_14195dfe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14197d550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[196];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197d550_32) == 224, "");

// 0x14197d550 sub_14197d550 (1074 bytes)
// likely: that there is no result (heuristic)
void sub_14197d550(struct s_14197d550_0 *a1, struct s_14197d550_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_14197d550_32 *v15, *v16;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        a1->f0x8_64 = 0;
    } else {
        a1->f0x8_64 = sub_14195dfe0(a1->f0x28_64, v1);
    }
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        a1->f0x10_64 = 0;
    } else {
        a1->f0x10_64 = sub_14195dfe0(a1->f0x28_64, v2);
    }
    v3 = a2->f0x18_32;
    v4 = a2->f0x1c_32;
    v5 = a2->f0x20_32;
    *(uint128_u *)((void *)a1 + 52) = *(uint128_u *)((void *)a2 + 8);
    a1->f0x44_32 = v3;
    a1->f0x48_32 = v4;
    a1->f0x4c_32 = v5;
    v6 = a2->f0x34_32;
    v7 = a2->f0x38_32;
    v8 = a2->f0x3c_32;
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 36);
    a1->f0x60_32 = v6;
    a1->f0x64_32 = v7;
    a1->f0x68_32 = v8;
    v9 = a2->f0x40_32;
    a1->f0x6c_32 = v9 & 3;
    a1->f0x70_32 = (v9 >> 2) & 3;
    a1->f0x74_32 = (v9 >> 4) & 3;
    a1->f0x78_32 = (v9 >> 6) & 3;
    a1->f0x7c_32 = (v9 >> 8) & 3;
    a1->f0x80_32 = (v9 >> 10) & 3;
    v10 = a2->f0x44_32;
    a1->f0xd4_32 = v10 & 3;
    a1->f0xe4_32 = (v10 >> 2) & 3;
    a1->f0xf4_32 = (v10 >> 4) & 3;
    a1->f0x104_32 = (v10 >> 6) & 3;
    a1->f0x114_32 = (v10 >> 8) & 3;
    a1->f0x124_32 = (v10 >> 10) & 3;
    a1->f0x84_32 = a2->f0x48_32;
    a1->f0x8c_32 = a2->f0x5c_32;
    a1->f0x90_32 = a2->f0x70_32;
    a1->f0x88_32 = a2->f0x84_32;
    a1->f0x94_32 = a2->f0x4c_32;
    a1->f0x9c_32 = a2->f0x60_32;
    a1->f0xa0_32 = a2->f0x74_32;
    a1->f0x98_32 = a2->f0x88_32;
    a1->f0xa4_32 = a2->f0x50_32;
    a1->f0xac_32 = a2->f0x64_32;
    a1->f0xb0_32 = a2->f0x78_32;
    a1->f0xa8_32 = a2->f0x8c_32;
    a1->f0xb4_32 = a2->f0x54_32;
    a1->f0xbc_32 = a2->f0x68_32;
    a1->f0xc0_32 = a2->f0x7c_32;
    a1->f0xb8_32 = a2->f0x90_32;
    a1->f0xc4_32 = a2->f0x58_32;
    a1->f0xcc_32 = a2->f0x6c_32;
    a1->f0xd0_32 = a2->f0x80_32;
    a1->f0xc8_32 = a2->f0x94_32;
    a1->f0xd8_32 = a2->f0x98_32;
    a1->f0xdc_32 = a2->f0xb0_32;
    a1->f0xe0_32 = a2->f0xc8_32;
    a1->f0xe8_32 = a2->f0x9c_32;
    a1->f0xec_32 = a2->f0xb4_32;
    a1->f0xf0_32 = a2->f0xcc_32;
    a1->f0xf8_32 = a2->f0xa0_32;
    a1->f0xfc_32 = a2->f0xb8_32;
    a1->f0x100_32 = a2->f0xd0_32;
    a1->f0x108_32 = a2->f0xa4_32;
    a1->f0x10c_32 = a2->f0xbc_32;
    a1->f0x110_32 = a2->f0xd4_32;
    a1->f0x118_32 = a2->f0xa8_32;
    a1->f0x11c_32 = a2->f0xc0_32;
    a1->f0x120_32 = a2->f0xd8_32;
    a1->f0x128_32 = a2->f0xac_32;
    a1->f0x12c_32 = a2->f0xc4_32;
    a1->f0x130_32 = a2->f0xdc_32;
    a1->f0x168_32 = a2->f0xe0_32;
    v11 = a2->f0xf4_32;
    v12 = a2->f0xf8_32;
    v13 = a2->f0xfc_32;
    *(uint128_u *)((void *)a1 + 308) = *(uint128_u *)((void *)a2 + 228);
    a1->f0x144_32 = v11;
    a1->f0x148_32 = v12;
    a1->f0x14c_32 = v13;
    a1->f0x150_32 = a2->f0x100_32;
    a1->f0x154_32 = a2->f0x104_32;
    a1->f0x158_32 = a2->f0x108_32;
    a1->f0x15c_32 = a2->f0x10c_32;
    a1->f0x160_32 = a2->f0x110_32;
    a1->f0x164_32 = a2->f0x114_32;
    a1->f0x1b8_32 = a2->f0x118_32;
    a1->f0x1bc_32 = a2->f0x11c_32;
    a1->f0x1c0_32 = a2->f0x124_32;
    a1->f0x1c4_8 = a2->f0x128_32 != 0;
    v14 = a2->f0x12c_32;
    a1->f0x1c6_8 = 0;
    a1->f0x1c5_8 = v14 != 0;
    a1->f0x16c_8 = a2->f0x120_32 != 0;
    a1->f0x18_32 = a2->f0x130_32;
    a1->f0x1c_32 = a2->f0x134_32;
    a1->f0x18e_8 = 1;
    sub_141982ac0(a1);
    v15 = (struct s_14197d550_32 *)a1->f0x8_64;
    v16 = (struct s_14197d550_32 *)a1->f0x10_64;
    if (v15 != NULL) {
        if (v16 != NULL) {
            v16 = v15->f0x10_32 < v16->f0x10_32 ? v15 : v16;
        } else {
            v16 = v15;
        }
    }
    a1->f0x1a0_64 = (uint64_t)v16 + 208;
    a1->f0x1a8_64 = v16->f0xd8_64;
    v16->f0xd8_64 = (uint64_t)&a1->f0x1a0_64;
    *(ptr_u *)a1->f0x1a8_64 = (void *)a1 + 416;
    return;
}
