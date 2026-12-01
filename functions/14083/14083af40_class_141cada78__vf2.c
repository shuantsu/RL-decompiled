/* class_141cada78::vf2 @ 0x14083af40
 * name: class_141cada78::vf2 (vtable); C name class_141cada78__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083af59 sub_1403a8120
 *   0x14083af6c sub_1403a8120
 *   0x14083af74 class_141b72ed8::class_141b72ed8 (3)
 *   0x14083af8e sub_1403a6970
 *   0x14083afa1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cad7e8 g_141cad7e8 stored
 *   0x141cada78 g_141cada78 stored
 * class: class_141cada78 (slot 2, overrides class_141cad7e8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cada78 vtable_141cada78 [code]
 * interface:
 *   signature: i64@rax class_141cada78__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cada78; /* likely: a class, its layout is in types.h */

// 0x14083af40 class_141cada78__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141cada78 *class_141cada78__vf2(struct class_141cada78 *this, uint8_t a2)
{
    this->vt = (void *)&g_141cada78;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cad7e8;
    sub_1403a8120(this);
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
