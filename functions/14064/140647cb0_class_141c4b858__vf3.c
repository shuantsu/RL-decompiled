/* class_141c4b858::vf3 @ 0x140647cb0
 * name: class_141c4b858::vf3 (vtable); C name class_141c4b858__vf3
 * 45 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140647cc9 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b858 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x238_64 */

// 0x140647cb0 class_141c4b858__vf3 (45 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf3(struct class_141c4b858 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x238_64 = a2;
    ((struct class_141c4b858_vtbl *)v1)->vf1__purecall(this, 0.0, 0) /* likely */;
    this->f0x238_64 = 0;
    return;
}
