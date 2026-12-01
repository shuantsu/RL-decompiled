/* class_14201c170::vf10 @ 0x1414f15e0
 * name: class_14201c170::vf10 (vtable); C name class_14201c170__vf10
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1414f1570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201c170 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1414f15e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f1570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f15e0_32) == 40, "");

struct s_1414f1570_0; /* likely: accessed elsewhere (types.h) */

// 0x1414f15e0 class_14201c170__vf10 (13 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf10(struct class_14201c170 *this)
{
    sub_1414f1570(*(uint64_u *)(this->f0x38_64 + 32)); return;
}
