/* class_1420533e0::vf23 @ 0x141648410
 * name: class_1420533e0::vf23 (vtable); C name class_1420533e0__vf23
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420533e0 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf23(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x158_64 */

struct class_142052d08; /* likely: a class, its layout is in types.h */

// 0x141648410 class_1420533e0__vf23 (17 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf23(struct class_1420533e0 *this)
{
    struct class_142052d08 *v1;

    v1 = (struct class_142052d08 *)this->f0x158_64;
    v1->vt->vf73_Reserve(v1) /* likely */; return;
}
