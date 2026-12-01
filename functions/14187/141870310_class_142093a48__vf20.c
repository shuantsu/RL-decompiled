/* class_142093a48::vf20 @ 0x141870310
 * name: class_142093a48::vf20 (vtable); C name class_142093a48__vf20
 * 20 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 20, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x142093a48 vtable_142093a48 [code]
 *   slot 20 of 0x142097020 vtable_142097020 [code]
 *   slot 20 of 0x142097438 vtable_142097438 [code]
 *   slot 20 of 0x142097848 vtable_142097848 [code]
 *   slot 20 of 0x142097c68 vtable_142097c68 [code]
 *   slot 20 of 0x142098088 vtable_142098088 [code]
 *   slot 20 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 20 of 0x142098900 vtable_142098900 [code]
 *   slot 20 of 0x142098d38 vtable_142098d38 [code]
 *   slot 20 of 0x142099160 vtable_142099160 [code]
 *   slot 20 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf20(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x58_32, f0x5c_32 */

// 0x141870310 class_142093a48__vf20 (20 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf20(struct class_142093a48 *this, float a2, float a3)
{
    void *v1;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x58_32 = as_u32(a2);
    this->f0x5c_32 = as_u32(a3);
    ((struct class_142093a48_vtbl *)v1)->vf119(this) /* likely */; return;
}
