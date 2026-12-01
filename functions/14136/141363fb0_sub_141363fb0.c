/* sub_141363fb0 @ 0x141363fb0
 * 54 bytes, 8 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141363fb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363fb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363fb0_0) == 8, "");

struct s_141363fb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363fb0_1) == 8, "");

// 0x141363fb0 sub_141363fb0 (54 bytes)
// likely: the result (heuristic)
struct s_141363fb0_0 *sub_141363fb0(struct s_141363fb0_0 *a1, struct s_141363fb0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    a1->f0x0_32 = 1;
    a1->f0x4_32 = 1;
    v1 = a2->f0x0_32;
    if (v1 >= 2) {
        v2 = 1;
        do {
            v3 = v2 << 1;
            v2 = v3;
        } while (v2 < v1);
        a1->f0x0_32 = v3;
    }
    v4 = a2->f0x4_32;
    if (v4 >= 2) {
        v5 = 1;
        do {
            v6 = v5 << 1;
            v5 = v6;
        } while (v5 < v4);
        a1->f0x4_32 = v6;
    }
    return a1;
}
