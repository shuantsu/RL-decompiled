/* class_141ee9f10::vf2 @ 0x140eb83f0
 * name: class_141ee9f10::vf2 (vtable); C name class_141ee9f10__vf2
 * 144 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb8417 sub_1403a8120
 *   0x140eb8438 sub_1403a8120
 *   0x140eb8440 class_141b852b0::class_141b852b0
 *   0x140eb845a sub_1403a6970
 *   0x140eb846d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee9310 g_141ee9310 stored
 *   0x141ee98d8 g_141ee98d8 stored
 *   0x141ee9f10 g_141ee9f10 stored
 *   0x141eea4d8 g_141eea4d8 stored
 * class: class_141ee9f10 (slot 2, overrides class_141ee9910::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ee9f10 vtable_141ee9f10 [code]
 * interface:
 *   signature: i64@rax class_141ee9f10__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee9f10; /* likely: a class, its layout is in types.h */

// 0x140eb83f0 class_141ee9f10__vf2 (144 bytes)
// likely: the result (heuristic)
struct class_141ee9f10 *class_141ee9f10__vf2(struct class_141ee9f10 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141ee9f10;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141eea4d8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ee9310;
    *(ptr_u *)v1 = (void *)&g_141ee98d8;
    sub_1403a8120(this);
    class_141b852b0__ctor((struct class_141b852b0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
