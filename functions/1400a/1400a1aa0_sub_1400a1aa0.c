/* sub_1400a1aa0 @ 0x1400a1aa0
 * 58 bytes, 8 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1400a1aa0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a1aa0_0) == 44, "");

// 0x1400a1aa0 sub_1400a1aa0 (58 bytes)
// likely: the result (heuristic)
int8_t sub_1400a1aa0(struct s_1400a1aa0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x28_32 == 1) {
        return 0;
    }
    v1 = (void *)a1->f0x20_64;
    if (*(uint64_u *)v1 != 0) {
        return 0;
    }
    v2 = a1->f0x18_64;
    while (v2 != 0) {
        if (*(uint64_u *)(v1 + (v2 << 3) - 8) != 0) break;
        v2 = v2 - 1;
    }
    return (uint32_t)v2 == 0;
}
