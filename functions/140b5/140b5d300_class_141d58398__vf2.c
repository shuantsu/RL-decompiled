/* class_141d58398::vf2 @ 0x140b5d300
 * name: class_141d58398::vf2 (vtable); C name class_141d58398__vf2
 * 118 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5d319 sub_1403a8120
 *   0x140b5d325 sub_140b5c9e0
 *   0x140b5d32e sub_140b5c7f0
 *   0x140b5d336 class_141b72ed8::class_141b72ed8 (3)
 *   0x140b5d350 sub_1403a6970
 *   0x140b5d363 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d58398 g_141d58398 stored
 * class: class_141d58398 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d58398 vtable_141d58398 [code]
 * interface:
 *   signature: i64@rax class_141d58398__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d58398; /* likely: a class, its layout is in types.h */

// 0x140b5d300 class_141d58398__vf2 (118 bytes)
// likely: the result (heuristic)
struct class_141d58398 *class_141d58398__vf2(struct class_141d58398 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d58398;
    sub_1403a8120(this);
    sub_140b5c9e0((void *)this + 128);
    sub_140b5c7f0((void *)this + 112);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
