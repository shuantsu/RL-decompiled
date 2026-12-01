/* class_141d368a8::vf94 @ 0x140abbf50
 * name: class_141d368a8::vf94 (vtable); C name class_141d368a8__vf94
 * 90 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abbf77 (indirect)
 *   0x140abbf97 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d368a8 (slot 94, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 94 of 0x141d368a8 vtable_141d368a8 [code]
 * interface:
 *   signature: void class_141d368a8__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d368a8; /* likely: a class, its layout is in types.h; fields used here: f0x130_8 */

// 0x140abbf50 class_141d368a8__vf94 (90 bytes)
// likely: that there is no result (heuristic)
void class_141d368a8__vf94(struct class_141d368a8 *this, void *a2)
{
    uint64_t v1;

    if ((this->f0x130_8 & 4) != 0) {
        v1 = VCALL(a2, 19)(a2, this) /* likely */;
        this->vt->vf104(this, a2, v1, (void *)this + 296) /* likely */;
    }
    return;
}
