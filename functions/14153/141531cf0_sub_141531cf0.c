/* sub_141531cf0 @ 0x141531cf0
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201eb68 slot 1, class_1420549c8 slot 1
 * vtable slots:
 *   slot 1 of 0x14201eb68 vtable_14201eb68 [code]
 *   slot 1 of 0x1420549c8 vtable_1420549c8 [code]
 * interface:
 *   signature: void sub_141531cf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141531cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531cf0_1) == 616, "");

struct s_141531cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531cf0_0) == 104, "");

// 0x141531cf0 sub_141531cf0 (16 bytes)
// likely: that there is no result (heuristic)
void sub_141531cf0(struct s_141531cf0_0 *a1, struct s_141531cf0_1 *a2)
{
    a1->f0x60_64 = a2->f0x260_64 + a1->f0x58_64;
    return;
}
