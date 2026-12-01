/* class_142013c48::vf13 @ 0x14140e9e0
 * name: class_142013c48::vf13 (vtable); C name class_142013c48__vf13
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1413beaa0, this-adjust +0x28
 * tail calls:
 *   sub_1413beaa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142013c48 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: void class_142013c48__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013c48; /* likely: a class, its layout is in types.h */

// 0x14140e9e0 class_142013c48__vf13 (9 bytes)
// likely: that there is no result (heuristic)
void class_142013c48__vf13(struct class_142013c48 *this, void *a2, void *a3, uint8_t a4)
{
    sub_1413beaa0((void *)this + 40, a2, a3, a4); return;
}
