/* sub_141864b10 @ 0x141864b10
 * 76 bytes, 3 blocks, 18 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141864b10(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141864850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141864b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864b10_0) == 272, "");

// 0x141864b10 sub_141864b10 (76 bytes)
// likely: the result (heuristic)
int32_t sub_141864b10(struct s_141864b10_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    if (a2 != (uint32_t)((a1->f0x108_64 - a1->f0x100_64) >> 2) - 1) {
        v2 = (void *)a1->f0x100_64;
        return *(uint32_u *)(v2 + ((uint64_t)(a2 + 1) << 2)) - *(uint32_u *)(v2 + (v1 << 2));
    }
    return (uint32_t)((a1->f0xf0_64 - a1->f0xe8_64) >> 3) - *(uint32_u *)(a1->f0x100_64 + (v1 << 2));
}
