/* class_141e15df8::vf2 @ 0x140d17dd0
 * name: class_141e15df8::vf2 (vtable); C name class_141e15df8__vf2
 * 121 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d17de9 sub_1403a8120
 *   0x140d17df5 sub_1403ed520
 *   0x140d17e01 sub_1403ed520
 *   0x140d17e09 class_141d89440::class_141d89440 (2)
 *   0x140d17e23 sub_1403a6970
 *   0x140d17e36 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e15df8 g_141e15df8 stored
 * class: class_141e15df8 (slot 2, overrides class_141d89440::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e15df8 vtable_141e15df8 [code]
 * interface:
 *   signature: i64@rax class_141e15df8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15df8; /* likely: a class, its layout is in types.h */

// 0x140d17dd0 class_141e15df8__vf2 (121 bytes)
// likely: the result (heuristic)
struct class_141e15df8 *class_141e15df8__vf2(struct class_141e15df8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e15df8;
    sub_1403a8120(this);
    sub_1403ed520((void *)this + 952);
    sub_1403ed520((void *)this + 936);
    class_141d89440__ctor_2((struct class_141d89440 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
