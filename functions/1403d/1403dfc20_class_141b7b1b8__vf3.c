/* class_141b7b1b8::vf3 @ 0x1403dfc20
 * name: class_141b7b1b8::vf3 (vtable); C name class_141b7b1b8__vf3
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7b1b8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141b7b1b8 vtable_141b7b1b8 [code]
 * interface:
 *   signature: void class_141b7b1b8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b1b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64 */

// 0x1403dfc20 class_141b7b1b8__vf3 (15 bytes)
// likely: that there is no result (heuristic)
void class_141b7b1b8__vf3(struct class_141b7b1b8 *this, uint64_t a2)
{
    void *v1;

    this->f0x20_64 = a2;
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 2)(v1, a2) /* likely */; return;
}
