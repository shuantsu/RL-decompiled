/* sub_140809ea0 @ 0x140809ea0
 * 30 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140809ea0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140809ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809ea0_0) == 736, "");

struct s_140809ea0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809ea0_1) == 12, "");

// 0x140809ea0 sub_140809ea0 (30 bytes)
// likely: the result (heuristic)
struct s_140809ea0_1 *sub_140809ea0(struct s_140809ea0_0 *a1, struct s_140809ea0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x2dc_32;
    a2->f0x8_32 = a1->f0x2d8_32;
    a2->f0x0_32 = v1;
    a2->f0x4_32 = v1;
    return a2;
}
