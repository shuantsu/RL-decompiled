/* sub_140828fe0 @ 0x140828fe0
 * 25 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140828fe0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140828fe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140828fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828fe0_0) == 692, "");

struct s_140828fe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828fe0_1) == 12, "");

// 0x140828fe0 sub_140828fe0 (25 bytes)
// likely: the result (heuristic)
struct s_140828fe0_1 *sub_140828fe0(struct s_140828fe0_0 *a1, struct s_140828fe0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x2b0_32;
    a2->f0x0_64 = a1->f0x2a8_64;
    a2->f0x8_32 = v1;
    return a2;
}
