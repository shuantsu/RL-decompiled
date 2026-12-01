/* class_1420a44b8::vf13 @ 0x1419560e0
 * name: class_1420a44b8::vf13 (vtable); C name class_1420a44b8__vf13
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_14194f380
 * tail calls:
 *   sub_14194f380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a44b8 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x1420a44b8 vtable_1420a44b8 [code]
 * interface:
 *   signature: void class_1420a44b8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a44b8; /* likely: a class, its layout is in types.h */

struct s_14194f380_1; /* likely: accessed elsewhere (types.h) */

// 0x1419560e0 class_1420a44b8__vf13 (5 bytes)
// likely: that there is no result (heuristic)
void class_1420a44b8__vf13(struct class_1420a44b8 *this, struct s_14194f380_1 *a2)
{
    sub_14194f380(this, a2); return;
}
