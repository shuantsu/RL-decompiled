/* sub_141616f70 @ 0x141616f70
 * 87 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141616f70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141616f70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141616f70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616f70_0) == 24, "");

struct s_141616f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616f70_1) == 28, "");

// 0x141616f70 sub_141616f70 (87 bytes)
// likely: the result (heuristic)
struct s_141616f70_0 *sub_141616f70(struct s_141616f70_0 *a1, struct s_141616f70_1 *a2)
{
    uint8_t local_18[16];

    a1->f0x0_32 = 10;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    if (a2 == NULL) {
        a1->f0x0_32 = a1->f0x0_32 & 0xffffffec;
        a1->f0x0_32 = a1->f0x0_32 | 0xc;
        return a1;
    }
    if ((uint64_t)a2 != a2->f0x8_64 + 104) {
        a2->f0x18_32 = a2->f0x18_32 + 1;
        return a1;
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffec;
    a1->f0x0_32 = a1->f0x0_32 | 0xc;
    *(uint64_u *)local_18 = 0;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)local_18;
    return a1;
}
