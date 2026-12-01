/* sub_140ea9bc0 @ 0x140ea9bc0
 * 108 bytes, 4 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ea9bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea9bc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9bc0_1) == 16, "");

// 0x140ea9bc0 sub_140ea9bc0 (108 bytes)
// likely: the result (heuristic)
struct s_140ea9bc0_1 *sub_140ea9bc0(void *a1, struct s_140ea9bc0_1 *a2, int64_t a3)
{
    uint64_t v1, v2, v3;

    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (a3 <= -1) {
        v1 = a2->f0x8_64;
        if (v1 < (uint64_t)-a3) {
            v2 = v1 + a3;
            a2->f0x8_64 = v2;
            a2->f0x0_64 = a2->f0x0_64 + (0xfffffffffffffffc - (~v2 >> 5 << 2));
            a2->f0x8_64 = (uint32_t)v2 & 0x1f;
            return a2;
        }
    }
    a2->f0x8_64 = a2->f0x8_64 + a3;
    v3 = a2->f0x8_64;
    a2->f0x0_64 = a2->f0x0_64 + (v3 >> 5 << 2);
    a2->f0x8_64 = (uint32_t)v3 & 0x1f;
    return a2;
}
