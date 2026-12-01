/* sub_1419776d0 @ 0x1419776d0
 * 384 bytes, 11 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419776ef sub_14195dfe0
 *   0x14197770d sub_14195dfe0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419776d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419776d0_1 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419776d0_1) == 132, "");

struct s_1419776d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419776d0_32 * */
    uint64_t f0x10_64; /* struct s_1419776d0_32 * */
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
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[6];
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419776d0_0) == 184, "");

struct s_14195dfe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1419776d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[196];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419776d0_32) == 224, "");

// 0x1419776d0 sub_1419776d0 (384 bytes)
// likely: that there is no result (heuristic)
void sub_1419776d0(struct s_1419776d0_0 *a1, struct s_1419776d0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    struct s_1419776d0_32 *v9, *v10;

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
    a1->f0x6c_32 = a2->f0x40_32;
    a1->f0x70_32 = a2->f0x44_32;
    a1->f0x74_32 = a2->f0x48_32;
    a1->f0x78_32 = a2->f0x4c_32;
    a1->f0x7c_32 = a2->f0x50_32;
    a1->f0x80_32 = a2->f0x54_32;
    v9 = (struct s_1419776d0_32 *)a1->f0x8_64;
    v10 = (struct s_1419776d0_32 *)a1->f0x10_64;
    a1->f0x84_32 = a2->f0x58_32;
    a1->f0x88_32 = a2->f0x5c_32;
    a1->f0x8c_32 = a2->f0x60_32;
    a1->f0x90_32 = a2->f0x64_32;
    a1->f0x94_32 = a2->f0x68_32;
    a1->f0x98_32 = a2->f0x6c_32;
    a1->f0x9c_32 = a2->f0x70_32;
    a1->f0xa0_8 = a2->f0x74_32 != 0;
    a1->f0xa1_8 = a2->f0x78_32 != 0;
    a1->f0x18_32 = a2->f0x7c_32;
    a1->f0x1c_32 = a2->f0x80_32;
    if (v9 != NULL) {
        if (v10 != NULL) {
            v10 = v9->f0x10_32 < v10->f0x10_32 ? v9 : v10;
        } else {
            v10 = v9;
        }
    }
    a1->f0xa8_64 = (uint64_t)v10 + 208;
    a1->f0xb0_64 = v10->f0xd8_64;
    v10->f0xd8_64 = (uint64_t)&a1->f0xa8_64;
    *(ptr_u *)a1->f0xb0_64 = (void *)a1 + 168;
    return;
}
