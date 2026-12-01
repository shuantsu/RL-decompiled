/* sub_14179f4b0 @ 0x14179f4b0
 * 276 bytes, 3 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14179f4b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179eeb0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14179f4b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14179f4b0_1) == 96, "");

struct s_14179f4b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f4b0_0) == 24, "");

// 0x14179f4b0 sub_14179f4b0 (276 bytes)
// likely: the result (heuristic)
int8_t sub_14179f4b0(struct s_14179f4b0_0 *a1, struct s_14179f4b0_1 *a2)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2, v4;

    if (a2 != NULL) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_64;
        v4 = a1->f0x14_32;
        a2->f0x0_64 = v1;
        v5 = ((uint64_t)(uint32_t)(v1 >> 32) << 32) | (uint32_t)v3;
        a2->f0xc_64 = v5;
        a2->f0x18_64 = v3;
        v6 = ((uint64_t)(uint32_t)(v3 >> 32) << 32) | (uint32_t)v1;
        a2->f0x24_64 = v6;
        a2->f0x8_32 = v2;
        a2->f0x30_64 = v1;
        a2->f0x14_32 = v2;
        a2->f0x3c_64 = v5;
        a2->f0x20_32 = v2;
        a2->f0x48_64 = v3;
        a2->f0x2c_32 = v2;
        a2->f0x38_32 = v4;
        a2->f0x44_32 = v4;
        a2->f0x50_32 = v4;
        a2->f0x54_64 = v6;
        a2->f0x5c_32 = v4;
        return 1;
    }
    return 0;
}
