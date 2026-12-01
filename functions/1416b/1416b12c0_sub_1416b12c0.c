/* sub_1416b12c0 @ 0x1416b12c0
 * 308 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b12d1 sub_1416b1400
 *   0x1416b1304 sub_1416b1400
 *   0x1416b1311 sub_1416b1400
 *   0x1416b1324 sub_1416b1400
 *   0x1416b1333 sub_1416b1400
 *   0x1416b1342 sub_1416b1400
 *   0x1416b1351 sub_1416b1400
 *   0x1416b1360 sub_1416b1400
 *   0x1416b136f sub_1416b1400
 *   0x1416b137e sub_1416b1400
 *   0x1416b138d sub_1416b1400
 *   0x1416b13ca sub_1416b1400
 *   0x1416b13d6 sub_1416b1400
 *   0x1416b13e3 sub_1416b1400
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416b12c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416af960_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1416b12c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b12c0_0) == 30, "");

struct s_1416b12c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b12c0_1) == 30, "");

struct s_1416b12c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b12c0_2) == 44, "");

struct s_1416b12c0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b12c0_3) == 44, "");

// 0x1416b12c0 sub_1416b12c0 (308 bytes)
// likely: the result (heuristic)
struct s_1416b12c0_1 *sub_1416b12c0(struct s_1416b12c0_0 *a1, struct s_1416b12c0_1 *a2, struct s_1416b12c0_2 *a3, struct s_1416b12c0_3 *a4)
{
    if ((uint32_t)sub_1416b1400(a1->f0x0_32, 4) != 0x50435245) {
        return NULL;
    }
    *(uint128_u *)a2 = *(uint128_u *)a1;
    *(uint128_u *)&a2->f0x10_16 = *(uint128_u *)&a1->f0x10_16;
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)a1 + 32);
    a2->f0x4_32 = (uint32_t)sub_1416b1400(a1->f0x4_32, 4);
    a2->f0x8_32 = (uint32_t)sub_1416b1400(a1->f0x8_32, 4);
    a2->f0xc_16 = (uint16_t)sub_1416b1400(a1->f0xc_16, 2);
    a2->f0x10_16 = (uint16_t)sub_1416b1400(a1->f0x10_16, 2);
    a2->f0x12_16 = (uint16_t)sub_1416b1400(a1->f0x12_16, 2);
    a2->f0x14_16 = (uint16_t)sub_1416b1400(a1->f0x14_16, 2);
    a2->f0x16_16 = (uint16_t)sub_1416b1400(a1->f0x16_16, 2);
    a2->f0x18_16 = (uint16_t)sub_1416b1400(a1->f0x18_16, 2);
    a2->f0x1a_16 = (uint16_t)sub_1416b1400(a1->f0x1a_16, 2);
    a2->f0x1c_16 = (uint16_t)sub_1416b1400(a1->f0x1c_16, 2);
    if (a3 != NULL) {
        *(uint128_u *)a4 = *(uint128_u *)a3;
        *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)((void *)a3 + 16);
        a4->f0x20_64 = a3->f0x20_64;
        a4->f0x28_32 = a3->f0x28_32;
        a4->f0x0_32 = (uint32_t)sub_1416b1400(a3->f0x0_32, 4);
        a4->f0x4_32 = (uint32_t)sub_1416b1400(a3->f0x4_32, 4);
        a4->f0x28_32 = (uint32_t)sub_1416b1400(a3->f0x28_32, 4);
    }
    return a2;
}
