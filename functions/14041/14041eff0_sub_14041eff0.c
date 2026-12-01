/* sub_14041eff0 @ 0x14041eff0
 * 35 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b87290 slot 5, class_141b872e0 slot 5, class_141d28670 slot 5
 * vtable slots:
 *   slot 5 of 0x141b87290 vtable_141b87290 [code]
 *   slot 5 of 0x141b872e0 vtable_141b872e0 [code]
 *   slot 5 of 0x141d28670 vtable_141d28670 [code]
 * interface:
 *   signature: void sub_14041eff0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041eff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041eff0_0) == 48, "");

// 0x14041eff0 sub_14041eff0 (35 bytes)
void sub_14041eff0(struct s_14041eff0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 241)(v2, v1) /* likely */; return;
}
