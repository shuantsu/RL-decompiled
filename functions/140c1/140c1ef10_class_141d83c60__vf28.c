/* class_141d83c60::vf28 @ 0x140c1ef10
 * name: class_141d83c60::vf28 (vtable); C name class_141d83c60__vf28
 * 65 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1ef2b (indirect)
 *   0x140c1ef36 ordinal_15 (import)
 *   0x140c1ef47 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * class: class_141d83c60 (slot 28, overrides _purecall) [likely]
 * vtable slots:
 *   slot 28 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: void class_141d83c60__vf28(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h */

// 0x140c1ef10 class_141d83c60__vf28 (65 bytes)
// likely: that there is no result (heuristic)
void class_141d83c60__vf28(struct class_141d83c60 *this)
{
    uint8_t local_28[2];
    uint16_t local_26;

    this->vt->vf17__purecall(this, local_28) /* likely */;
    ((fn_t)*(uint64_u *)&g_141a4be60)(local_26) /* likely */;
    return;
}
