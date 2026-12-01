/* class_141dfd2b0::vf2 @ 0x140cdf660
 * name: class_141dfd2b0::vf2 (vtable); C name class_141dfd2b0__vf2
 * 138 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdf68c sub_1403a8120
 *   0x140cdf698 class_141a8c518::~class_141a8c518
 *   0x140cdf6a0 class_141ca7620::class_141ca7620
 *   0x140cdf6ba sub_1403a6970
 *   0x140cdf6d2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd2b0 g_141dfd2b0 stored
 *   0x141dfd580 g_141dfd580 stored
 * class: class_141dfd2b0 (slot 2, overrides class_141ca7890::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141dfd2b0 vtable_141dfd2b0 [code]
 * interface:
 *   signature: i64@rax class_141dfd2b0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd2b0; /* likely: a class, its layout is in types.h */

// 0x140cdf660 class_141dfd2b0__vf2 (138 bytes)
// likely: the result (heuristic)
struct class_141dfd2b0 *class_141dfd2b0__vf2(struct class_141dfd2b0 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141dfd2b0;
    v1 = (void *)this + 240;
    *(ptr_u *)v1 = (void *)&g_141dfd580;
    sub_1403a8120(this);
    class_141a8c518__dtor((struct class_141a8c518 *)v1);
    class_141ca7620__ctor((struct class_141ca7620 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
