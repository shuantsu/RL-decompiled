/* sub_140457620 @ 0x140457620
 * 35 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b94440 slot 5, class_141b94490 slot 5, class_141b94580 slot 5, class_141c028d0 slot 5, class_141d245e0 slot 5, class_141d2daf0 slot 5, class_141d2db40 slot 5, class_141d2db90 slot 5, … (17 in all)
 * vtable slots:
 *   slot 5 of 0x141b94440 vtable_141b94440 [code]
 *   slot 5 of 0x141b94490 vtable_141b94490 [code]
 *   slot 5 of 0x141b94580 vtable_141b94580 [code]
 *   slot 5 of 0x141c028d0 vtable_141c028d0 [code]
 *   slot 5 of 0x141d245e0 vtable_141d245e0 [code]
 *   slot 5 of 0x141d2daf0 vtable_141d2daf0 [code]
 *   slot 5 of 0x141d2db40 vtable_141d2db40 [code]
 *   slot 5 of 0x141d2db90 vtable_141d2db90 [code]
 *   slot 5 of 0x141d2dbe0 vtable_141d2dbe0 [code]
 *   slot 5 of 0x141d2dc30 vtable_141d2dc30 [code]
 *   slot 5 of 0x141d2dc80 vtable_141d2dc80 [code]
 *   slot 5 of 0x141d2dd20 vtable_141d2dd20 [code]
 *   slot 5 of 0x141d2dd70 vtable_141d2dd70 [code]
 *   slot 5 of 0x141d2ddc0 vtable_141d2ddc0 [code]
 *   slot 5 of 0x141d2de10 vtable_141d2de10 [code]
 *   slot 5 of 0x141d2de60 vtable_141d2de60 [code]
 * interface:
 *   signature: void sub_140457620(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140457620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140457620_0) == 48, "");

// 0x140457620 sub_140457620 (35 bytes)
void sub_140457620(struct s_140457620_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 239)(v2, v1) /* likely */; return;
}
