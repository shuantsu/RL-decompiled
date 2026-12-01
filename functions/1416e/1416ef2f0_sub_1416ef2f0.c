/* sub_1416ef2f0 @ 0x1416ef2f0
 * 80 bytes, 5 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416ef2f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ef2f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef2f0_0) == 12, "");

struct s_1416ef2f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef2f0_1) == 12, "");

// 0x1416ef2f0 sub_1416ef2f0 (80 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ef2f0(struct s_1416ef2f0_0 *a1, struct s_1416ef2f0_1 *a2)
{
    int64_t v1;

    v1 = a1->f0x0_64 - a2->f0x0_64;
    if (v1 >= 9223372036854) {
        return 0x7fffffffffffffff;
    }
    if (v1 > -9223372036854) {
        return (int32_t)a1->f0x8_32 - (int64_t)(int32_t)a2->f0x8_32 + v1 * 1000000;
    }
    return 0x8000000000000000;
}
