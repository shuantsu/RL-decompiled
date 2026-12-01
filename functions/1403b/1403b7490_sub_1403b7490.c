/* sub_1403b7490 @ 0x1403b7490
 * 25 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 65, class_141a68688 slot 65, class_141a8a730 slot 65, class_141a8a9a8 slot 65, class_141a8acf0 slot 65, class_141a8afa0 slot 65, class_141a8b210 slot 65, class_141a8b488 slot 65, … (1895 in all)
 * vtable slots:
 *   slot 65 of 0x141a68418 vtable_141a68418 [code]
 *   slot 65 of 0x141a68688 vtable_141a68688 [code]
 *   slot 65 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 65 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 65 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 65 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 65 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 65 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 65 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 65 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 65 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 65 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 65 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 65 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 65 of 0x141b51718 vtable_141b51718 [code]
 *   slot 65 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403b7490(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b7490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7490_0) == 96, "");

// 0x1403b7490 sub_1403b7490 (25 bytes)
// likely: parameter a4 (heuristic)
void sub_1403b7490(struct s_1403b7490_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    a1->f0x58_64 = a2;
    if (a3 == 0) {
        return;
    }
    VCALL(a1, 64)(a1, 0, a4, a4) /* likely */; return;
}
