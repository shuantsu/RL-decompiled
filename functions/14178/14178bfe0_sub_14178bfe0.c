/* sub_14178bfe0 @ 0x14178bfe0
 * 29 bytes, 1 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14178bfe0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178bfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178bfe0_0) == 88, "");

struct s_14178bfe0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178bfe0_2) == 12, "");

// 0x14178bfe0 sub_14178bfe0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_14178bfe0(struct s_14178bfe0_0 *a1, uint32_t a2, struct s_14178bfe0_2 *a3)
{
    uint64_t v1;

    v1 = a1->f0x50_64 + (uint64_t)a2 * 12;
    a3->f0x0_64 = *(uint64_u *)v1;
    a3->f0x8_32 = *(uint32_u *)(v1 + 8);
    return;
}
