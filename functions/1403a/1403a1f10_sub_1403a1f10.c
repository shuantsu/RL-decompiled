/* sub_1403a1f10 @ 0x1403a1f10
 * 68 bytes, 6 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1403a1f10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a1f10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a1f10_1) == 16, "");

struct s_1403a1f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a1f10_0) == 16, "");

// 0x1403a1f10 sub_1403a1f10 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1403a1f10(struct s_1403a1f10_0 *a1, struct s_1403a1f10_1 *a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = a2->f0x0_64;
    v2 = a1->f0x0_64;
    v3 = v2 != v1;
    if (v3) {
        return ((uint64_t)(v2 >= v1) << 1) - 1;
    }
    if (a1->f0x8_64 == a2->f0x8_64) {
        return 0;
    }
    if (!v3) {
        return ((uint64_t)(a1->f0x8_64 > a2->f0x8_64) << 1) - 1;
    }
    return ((uint64_t)(v2 >= v1) << 1) - 1;
}
