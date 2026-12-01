/* class_141eb6430::vf2 @ 0x140eac180
 * name: class_141eb6430::vf2 (vtable); C name class_141eb6430__vf2
 * 125 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eac1a7 sub_1403a8120
 *   0x140eac1bd class_141bab1c8::class_141bab1c8
 *   0x140eac1d7 sub_1403a6970
 *   0x140eac1ea void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb63f0 g_141eb63f0 stored
 *   0x141eb6430 g_141eb6430 stored
 *   0x141eb6ae8 g_141eb6ae8 stored
 * class: class_141eb6430 (slot 2, overrides class_141bab880::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb6430 vtable_141eb6430 [code]
 * interface:
 *   signature: i64@rax class_141eb6430__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb6430; /* likely: a class, its layout is in types.h */

// 0x140eac180 class_141eb6430__vf2 (125 bytes)
// likely: the result (heuristic)
struct class_141eb6430 *class_141eb6430__vf2(struct class_141eb6430 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141eb6430;
    v1 = (void *)this + 680;
    *(ptr_u *)v1 = (void *)&g_141eb6ae8;
    sub_1403a8120(this);
    *(ptr_u *)v1 = (void *)&g_141eb63f0;
    class_141bab1c8__ctor((struct class_141bab1c8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
