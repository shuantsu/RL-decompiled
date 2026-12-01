/* class_1420251b0::vf21 @ 0x14164bc00
 * name: class_1420251b0::vf21 (vtable); C name class_1420251b0__vf21
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420251b0 (slot 21, introduced; also inherited by 41 classes)
 * vtable slots:
 *   slot 21 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 21 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 21 of 0x142027790 vtable_142027790 [code]
 *   slot 21 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 21 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 21 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 21 of 0x142028248 vtable_142028248 [code]
 *   slot 21 of 0x142028440 vtable_142028440 [code]
 *   slot 21 of 0x142028580 vtable_142028580 [code]
 *   slot 21 of 0x1420286b0 vtable_1420286b0 [code]
 *   slot 21 of 0x1420287e0 vtable_1420287e0 [code]
 *   slot 21 of 0x142028910 vtable_142028910 [code]
 *   slot 21 of 0x142028a40 vtable_142028a40 [code]
 *   slot 21 of 0x142028c28 vtable_142028c28 [code]
 *   slot 21 of 0x142028e10 vtable_142028e10 [code]
 *   slot 21 of 0x142028ff8 vtable_142028ff8 [code]
 * interface:
 *   signature: void class_1420251b0__vf21(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420251b0::vf12 at 0x14162508d, through class_1420251b0::vf21
 */
struct s_14164bc00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164bc00_1) == 24, "");

// 0x14164bc00 class_1420251b0__vf21 (20 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_1420251b0__vf21(uint64_t a1, struct s_14164bc00_1 *a2, uint32_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)a2->f0x10_64;
    VCALL(v1, 11)(v1, a3, a4, a4) /* likely */; return;
}
