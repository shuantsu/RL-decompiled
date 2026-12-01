/* sub_1404575c0 @ 0x1404575c0
 * 35 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8b930 slot 5, class_141bab070 slot 5, class_141c4c0b8 slot 5, class_141c95828 slot 5, class_141c967d8 slot 5, class_141ce3f10 slot 5, class_141ce3fb8 slot 5, class_141d23ee8 slot 5, … (12 in all)
 * vtable slots:
 *   slot 5 of 0x141b8b930 vtable_141b8b930 [code]
 *   slot 5 of 0x141bab070 vtable_141bab070 [code]
 *   slot 5 of 0x141c4c0b8 vtable_141c4c0b8 [code]
 *   slot 5 of 0x141c95828 vtable_141c95828 [code]
 *   slot 5 of 0x141c967d8 vtable_141c967d8 [code]
 *   slot 5 of 0x141ce3f10 vtable_141ce3f10 [code]
 *   slot 5 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 *   slot 5 of 0x141d23ef8 vtable_141d23ef8 [code]
 *   slot 5 of 0x141d5f568 vtable_141d5f568 [code]
 *   slot 5 of 0x141d5f5c0 vtable_141d5f5c0 [code]
 *   slot 5 of 0x141d612e0 vtable_141d612e0 [code]
 *   slot 5 of 0x141d61338 vtable_141d61338 [code]
 * interface:
 *   signature: void sub_1404575c0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404575c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404575c0_0) == 48, "");

// 0x1404575c0 sub_1404575c0 (35 bytes)
void sub_1404575c0(struct s_1404575c0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 229)(v2, v1) /* likely */; return;
}
