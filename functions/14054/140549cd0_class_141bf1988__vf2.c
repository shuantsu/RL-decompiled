/* class_141bf1988::vf2 @ 0x140549cd0
 * name: class_141bf1988::vf2 (vtable); C name class_141bf1988__vf2
 * 146 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140549ce9 sub_1403a8120
 *   0x140549cf5 sub_1402d35a0
 *   0x140549d08 sub_1403a8120
 *   0x140549d11 sub_140300700
 *   0x140549d1a sub_1403ed4b0
 *   0x140549d22 class_141b72ed8::class_141b72ed8 (3)
 *   0x140549d3c sub_1403a6970
 *   0x140549d4f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b80c60 g_141b80c60 stored
 *   0x141bf1988 g_141bf1988 stored
 * class: class_141bf1988 (slot 2, overrides class_141b80c60::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bf1988 vtable_141bf1988 [code]
 * interface:
 *   signature: i64@rax class_141bf1988__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf1988; /* likely: a class, its layout is in types.h */

// 0x140549cd0 class_141bf1988__vf2 (146 bytes)
// likely: the result (heuristic)
struct class_141bf1988 *class_141bf1988__vf2(struct class_141bf1988 *this, uint8_t a2)
{
    this->vt = (void *)&g_141bf1988;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 144);
    this->vt = (void *)&g_141b80c60;
    sub_1403a8120(this);
    sub_140300700((void *)this + 112);
    sub_1403ed4b0((void *)this + 96);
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
