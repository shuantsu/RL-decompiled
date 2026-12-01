/* class_141c3c0f8::vf2 @ 0x1405f7bb0
 * name: class_141c3c0f8::vf2 (vtable); C name class_141c3c0f8__vf2
 * 91 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f7bcb class_141c3c0a8::class_141c3c0a8
 *   0x1405f7bfa sub_1405cecd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c0f8 g_141c3c0f8 stored
 * class: class_141c3c0f8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141c3c0f8 vtable_141c3c0f8 [code]
 * interface:
 *   signature: void class_141c3c0f8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c0f8; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x28_64, f0x30_64 */

// 0x1405f7bb0 class_141c3c0f8__vf2 (91 bytes)
// likely: that there is no result (heuristic)
void class_141c3c0f8__vf2(struct class_141c3c0f8 *this, struct class_141c3c0f8 *a2)
{
    class_141c3c0a8__ctor((struct class_141c3c0a8 *)a2, this);
    a2->vt = (void *)&g_141c3c0f8;
    a2->f0x20_8 = this->f0x20_8;
    a2->f0x28_64 = this->f0x28_64;
    a2->f0x30_64 = this->f0x30_64;
    sub_1405cecd0((void *)a2 + 56, (void *)this + 56);
    return;
}
