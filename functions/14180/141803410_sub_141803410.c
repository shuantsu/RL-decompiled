/* sub_141803410 @ 0x141803410
 * 109 bytes, 8 blocks, 30 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141803410(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141803410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141803410_0) == 264, "");

// 0x141803410 sub_141803410 (109 bytes)
// likely: the result (heuristic)
int8_t sub_141803410(struct s_141803410_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3, *v5;
    uint32_t v4;

    if ((uint32_t)((a1->f0x100_64 - a1->f0xf8_64) >> 3) == 0) {
        return 0;
    }
    v1 = a1->f0xf8_64;
    v2 = 0;
    for (;;) {
        v3 = (void *)(v1 + (v2 << 3));
        if (*(uint64_u *)v3 == (uint64_t)a2) break;
        v4 = (uint32_t)v2 + 1;
        if (v4 >= (uint32_t)((a1->f0x100_64 - v1) >> 3)) {
            return 0;
        }
        v2 = v4;
    }
    v5 = (void *)a1->f0x100_64;
    if ((uint32_t)v2 != (uint32_t)(((uint64_t)v5 - v1) >> 3) - 1) {
        *(uint64_u *)v3 = *(uint64_u *)(v5 - 8);
    }
    a1->f0x100_64 = a1->f0x100_64 - 8;
    return 1;
}
