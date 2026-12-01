/* sub_1416f6830 @ 0x1416f6830
 * 30 bytes, 3 blocks, 11 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416f6830(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f6830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6830_1) == 24, "");

// 0x1416f6830 sub_1416f6830 (30 bytes)
// likely: the result (heuristic)
int32_t sub_1416f6830(uint8_t a1, struct s_1416f6830_1 *a2)
{
    if (a2->f0x8_64 >= a2->f0x10_64) {
        return 0xffffffff;
    }
    *(uint8_t *)a2->f0x0_64 = a1;
    a2->f0x0_64 = a2->f0x0_64 + 1;
    a2->f0x8_64 = a2->f0x8_64 + 1;
    return a1;
}
