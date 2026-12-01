/* class_141d8a4a8::vf2 @ 0x140be1210
 * name: class_141d8a4a8::vf2 (vtable); C name class_141d8a4a8__vf2
 * 122 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be1234 sub_1403a8120
 *   0x140be1241 sub_14030ad50
 *   0x140be124a class_141d57908::class_141d57908 (2)
 *   0x140be1264 sub_1403a6970
 *   0x140be1277 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8a4a8 g_141d8a4a8 stored
 *   0x141d8a7a0 g_141d8a7a0 stored
 * class: class_141d8a4a8 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8a4a8 vtable_141d8a4a8 [code]
 * interface:
 *   signature: i64@rax class_141d8a4a8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8a4a8; /* likely: a class, its layout is in types.h */

// 0x140be1210 class_141d8a4a8__vf2 (122 bytes)
// likely: the result (heuristic)
struct class_141d8a4a8 *class_141d8a4a8__vf2(struct class_141d8a4a8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d8a4a8;
    this->class_141c070c0_base.vt = (void *)&g_141d8a7a0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 968);
    class_141d57908__ctor_2((struct class_141d57908 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
