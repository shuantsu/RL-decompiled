/* sub_14041f020 @ 0x14041f020
 * 35 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b858f8 slot 5, class_141b87380 slot 5, class_141b873d0 slot 5, class_141b87480 slot 5, class_141b874d0 slot 5, class_141b87520 slot 5, class_141b87758 slot 5, class_141ba7e88 slot 5, … (12 in all)
 * vtable slots:
 *   slot 5 of 0x141b858f8 vtable_141b858f8 [code]
 *   slot 5 of 0x141b87380 vtable_141b87380 [code]
 *   slot 5 of 0x141b873d0 vtable_141b873d0 [code]
 *   slot 5 of 0x141b87480 vtable_141b87480 [code]
 *   slot 5 of 0x141b874d0 vtable_141b874d0 [code]
 *   slot 5 of 0x141b87520 vtable_141b87520 [code]
 *   slot 5 of 0x141b87758 vtable_141b87758 [code]
 *   slot 5 of 0x141ba7e88 vtable_141ba7e88 [code]
 *   slot 5 of 0x141bb0558 vtable_141bb0558 [code]
 *   slot 5 of 0x141d06a60 vtable_141d06a60 [code]
 *   slot 5 of 0x141d2df50 vtable_141d2df50 [code]
 *   slot 5 of 0x141d2dfa0 vtable_141d2dfa0 [code]
 * interface:
 *   signature: void sub_14041f020(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041f020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041f020_0) == 48, "");

// 0x14041f020 sub_14041f020 (35 bytes)
void sub_14041f020(struct s_14041f020_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 242)(v2, v1) /* likely */; return;
}
