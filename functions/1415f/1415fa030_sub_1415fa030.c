/* sub_1415fa030 @ 0x1415fa030
 * 153 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fa06a sub_1416202b0
 *   0x1415fa071 sub_141620270
 *   0x1415fa0a3 sub_1416202b0
 *   0x1415fa0b6 sub_141620270
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415fa030(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1415fa030_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa030_1) == 48, "");

struct s_1415fa030_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fa030_0) == 48, "");

// 0x1415fa030 sub_1415fa030 (153 bytes)
// likely: the result (heuristic)
struct s_1415fa030_0 *sub_1415fa030(struct s_1415fa030_0 *a1, struct s_1415fa030_1 *a2)
{
    uint32_t v1, v2;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    v1 = a2->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a2);
        } else {
            sub_1416202b0(a2);
        }
    }
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x28_64 = a2->f0x28_64;
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    v2 = a2->f0x20_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_1416202b0((void *)a2 + 32);
            return a1;
        }
        sub_141620270((void *)a2 + 32);
    }
    return a1;
}
