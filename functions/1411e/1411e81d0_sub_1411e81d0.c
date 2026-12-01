/* sub_1411e81d0 @ 0x1411e81d0
 * 5 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016240 slot 2, class_142016270 slot 2, class_1420162d0 slot 2, class_142016300 slot 2, class_142016330 slot 2, class_142029520 slot 31, class_142029520 slot 34, class_1420296e8 slot 31, … (9 in all)
 * vtable slots:
 *   slot 2 of 0x142016240 vtable_142016240 [code]
 *   slot 2 of 0x142016270 vtable_142016270 [code]
 *   slot 2 of 0x1420162d0 vtable_1420162d0 [code]
 *   slot 2 of 0x142016300 vtable_142016300 [code]
 *   slot 2 of 0x142016330 vtable_142016330 [code]
 *   slot 31 of 0x142029520 vtable_142029520 [code]
 *   slot 34 of 0x142029520 vtable_142029520 [code]
 *   slot 31 of 0x1420296e8 vtable_1420296e8 [code]
 *   slot 34 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax sub_1411e81d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420296e8::vf50 at 0x1415772ad, through class_1420296e8::vf31
 */
struct s_1411e81d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e81d0_0) == 88, "");

// 0x1411e81d0 sub_1411e81d0 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e81d0(struct s_1411e81d0_0 *a1)
{
    return a1->f0x50_64;
}
