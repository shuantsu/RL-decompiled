/* sub_1405ce240 @ 0x1405ce240
 * 73 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ce268 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc0b8 g_1424fc0b8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c1f360 slot 2, class_141c2a9e0 slot 2, class_141c54100 slot 2, class_141e70d08 slot 2, class_141e9a760 slot 2, class_141ecc8e0 slot 2, class_141ecd168 slot 2
 * vtable slots:
 *   slot 2 of 0x141c1fb60 vtable_141c1fb60 [code]
 *   slot 2 of 0x141c2b1e0 vtable_141c2b1e0 [code]
 *   slot 2 of 0x141c54798 vtable_141c54798 [code]
 *   slot 2 of 0x141e71540 vtable_141e71540 [code]
 *   slot 2 of 0x141e9af60 vtable_141e9af60 [code]
 *   slot 2 of 0x141ecd118 vtable_141ecd118 [code]
 *   slot 2 of 0x141ecd9a0 vtable_141ecd9a0 [code]
 * interface:
 *   signature: void sub_1405ce240(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13cf8; /* likely: a class, its layout is in types.h */

// 0x1405ce240 sub_1405ce240 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1405ce240(struct class_141c13cf8 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this - 616;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 536);
    ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fc0b8, 0), 0, 0) /* likely */; return;
}
