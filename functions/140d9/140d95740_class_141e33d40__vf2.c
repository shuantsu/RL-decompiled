/* class_141e33d40::vf2 @ 0x140d95740
 * name: class_141e33d40::vf2 (vtable); C name class_141e33d40__vf2
 * 126 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d95764 sub_1403a8120
 *   0x140d9576d sub_140d94d00
 *   0x140d95776 sub_1402e2270
 *   0x140d9577e class_141b72ed8::class_141b72ed8 (3)
 *   0x140d95798 sub_1403a6970
 *   0x140d957ab void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e33d40 g_141e33d40 stored
 *   0x141e33fb0 g_141e33fb0 stored
 * class: class_141e33d40 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e33d40 vtable_141e33d40 [code]
 * interface:
 *   signature: i64@rax class_141e33d40__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e33d40; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140d95740 class_141e33d40__vf2 (126 bytes)
// likely: the result (heuristic)
struct class_141e33d40 *class_141e33d40__vf2(struct class_141e33d40 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e33d40;
    this->f0x60_64 = (uint64_t)&g_141e33fb0;
    sub_1403a8120(this);
    sub_140d94d00((void *)this + 120);
    sub_1402e2270((void *)this + 104);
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
