/* sub_14147d9c0 @ 0x14147d9c0
 * 24 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016270 slot 5, class_1420162d0 slot 5, class_142016300 slot 5, class_142016330 slot 5
 * vtable slots:
 *   slot 5 of 0x142016270 vtable_142016270 [code]
 *   slot 5 of 0x1420162d0 vtable_1420162d0 [code]
 *   slot 5 of 0x142016300 vtable_142016300 [code]
 *   slot 5 of 0x142016330 vtable_142016330 [code]
 * interface:
 *   signature: void sub_14147d9c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147d9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d9c0_0) == 20, "");

struct s_14147d9c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d9c0_1) == 20, "");

// 0x14147d9c0 sub_14147d9c0 (24 bytes)
// likely: that there is no result (heuristic)
void sub_14147d9c0(struct s_14147d9c0_0 *a1, struct s_14147d9c0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a2->f0x0_64 = (uint64_t)a1 + 24;
    a2->f0x8_64 = (uint64_t)a1 + 88;
    a2->f0x10_32 = v1;
    return;
}
