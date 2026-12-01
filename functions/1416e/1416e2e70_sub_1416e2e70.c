/* sub_1416e2e70 @ 0x1416e2e70
 * 243 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2ec5 sub_1416ec140
 *   0x1416e2eda sub_1416ec140
 *   0x1416e2eeb sub_1416ec140
 *   0x1416e2efc sub_1416ec140
 *   0x1416e2f0d sub_1416ec140
 *   0x1416e2f1e sub_1416ec140
 *   0x1416e2f2f sub_1416ec140
 *   0x1416e2f40 sub_1416ec140
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416e2e70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e2730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e2e70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2e70_1) == 75, "");

struct s_1416e2e70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2e70_0) == 75, "");

// 0x1416e2e70 sub_1416e2e70 (243 bytes)
// likely: the result (heuristic)
int8_t sub_1416e2e70(struct s_1416e2e70_0 *a1, struct s_1416e2e70_1 *a2)
{
    if (a1->f0x0_32 != a2->f0x0_32) {
        return 0;
    }
    if (a1->f0x4_32 != a2->f0x4_32) {
        return 0;
    }
    if (a1->f0x48_8 != a2->f0x48_8) {
        return 0;
    }
    if (a1->f0x49_8 != a2->f0x49_8) {
        return 0;
    }
    if (a1->f0x4a_8 != a2->f0x4a_8) {
        return 0;
    }
    if ((uint32_t)sub_1416ec140(a1->f0x8_64, a2->f0x8_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1416ec140(a1->f0x10_64, a2->f0x10_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1416ec140(a1->f0x18_64, a2->f0x18_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1416ec140(a1->f0x20_64, a2->f0x20_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1416ec140(a1->f0x28_64, a2->f0x28_64) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1416ec140(a1->f0x30_64, a2->f0x30_64) != 0) {
        if ((uint32_t)sub_1416ec140(a1->f0x38_64, a2->f0x38_64) != 0) {
            if ((uint32_t)sub_1416ec140(a1->f0x40_64, a2->f0x40_64) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
