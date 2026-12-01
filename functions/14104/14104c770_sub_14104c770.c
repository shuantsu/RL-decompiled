/* sub_14104c770 @ 0x14104c770
 * 42 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104c770(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14104c770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c770_0) == 16, "");

// 0x14104c770 sub_14104c770 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14104c770(struct s_14104c770_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 * a1->f0x4_32 + a3;
    v2 = a1->f0x8_64 + ((uint64_t)v1 >> 5 << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | shl32(1, (uint8_t)(v1 & 0x1f));
    return;
}
