/* sub_14041ef90 @ 0x14041ef90
 * 35 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b85a50 slot 5, class_141b85aa0 slot 5, class_141bf1660 slot 5, class_141bf16c8 slot 5, class_141c02768 slot 5, class_141c027b8 slot 5, class_141d22410 slot 5, class_141d23d98 slot 5, … (26 in all)
 * vtable slots:
 *   slot 5 of 0x141b85a50 vtable_141b85a50 [code]
 *   slot 5 of 0x141b85aa0 vtable_141b85aa0 [code]
 *   slot 5 of 0x141bf1660 vtable_141bf1660 [code]
 *   slot 5 of 0x141bf16c8 vtable_141bf16c8 [code]
 *   slot 5 of 0x141c02768 vtable_141c02768 [code]
 *   slot 5 of 0x141c027b8 vtable_141c027b8 [code]
 *   slot 5 of 0x141d22410 vtable_141d22410 [code]
 *   slot 5 of 0x141d23d98 vtable_141d23d98 [code]
 *   slot 5 of 0x141d27300 vtable_141d27300 [code]
 *   slot 5 of 0x141d27350 vtable_141d27350 [code]
 *   slot 5 of 0x141d2a450 vtable_141d2a450 [code]
 *   slot 5 of 0x141d2a4a0 vtable_141d2a4a0 [code]
 *   slot 5 of 0x141d2a4f0 vtable_141d2a4f0 [code]
 *   slot 5 of 0x141d2eff8 vtable_141d2eff8 [code]
 *   slot 5 of 0x141d2f050 vtable_141d2f050 [code]
 *   slot 5 of 0x141d2f0a8 vtable_141d2f0a8 [code]
 * interface:
 *   signature: void sub_14041ef90(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041ef90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041ef90_0) == 48, "");

// 0x14041ef90 sub_14041ef90 (35 bytes)
void sub_14041ef90(struct s_14041ef90_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 237)(v2, v1) /* likely */; return;
}
