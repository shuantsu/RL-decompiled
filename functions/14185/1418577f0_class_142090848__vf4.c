/* class_142090848::vf4 @ 0x1418577f0
 * name: class_142090848::vf4 (vtable); C name class_142090848__vf4
 * 16 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142090848 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142090848 vtable_142090848 [code]
 * interface:
 *   signature: void class_142090848__vf4(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090848; /* likely: a class, its layout is in types.h */

// 0x1418577f0 class_142090848__vf4 (16 bytes)
// likely: that there is no result (heuristic)
void class_142090848__vf4(struct class_142090848 *this, uint64_t a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)(uint64_t)this->vt;
    if (a3 == 0) {
        ((struct class_142090848_vtbl *)v1)->vf2(this, a2) /* likely */; return;
    }
    ((struct class_142090848_vtbl *)v1)->vf1(this, a2) /* likely */; return;
}
