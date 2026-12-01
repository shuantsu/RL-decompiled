/* class_142099160::vf10 @ 0x14189fff0
 * name: class_142099160::vf10 (vtable); C name class_142099160__vf10
 * 21 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142099160 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x142099160 vtable_142099160 [code]
 * interface:
 *   signature: void class_142099160__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099160; /* likely: a class, its layout is in types.h */

// 0x14189fff0 class_142099160__vf10 (21 bytes)
void class_142099160__vf10(struct class_142099160 *this)
{
    if (this == NULL) {
        return;
    }
    this->vt->vf113(this, 1) /* likely */; return;
}
