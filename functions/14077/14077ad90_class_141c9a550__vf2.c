/* class_141c9a550::vf2 @ 0x14077ad90
 * name: class_141c9a550::vf2 (vtable); C name class_141c9a550__vf2
 * 125 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077adb7 sub_1403a8120
 *   0x14077adcd class_141bab1c8::class_141bab1c8
 *   0x14077ade7 sub_1403a6970
 *   0x14077adfa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99d28 g_141c99d28 stored
 *   0x141c9a550 g_141c9a550 stored
 *   0x141c9ac08 g_141c9ac08 stored
 * class: class_141c9a550 (slot 2, overrides class_141bab880::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c9a550 vtable_141c9a550 [code]
 * interface:
 *   signature: i64@rax class_141c9a550__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9a550; /* likely: a class, its layout is in types.h */

// 0x14077ad90 class_141c9a550__vf2 (125 bytes)
// likely: the result (heuristic)
struct class_141c9a550 *class_141c9a550__vf2(struct class_141c9a550 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141c9a550;
    v1 = (void *)this + 680;
    *(ptr_u *)v1 = (void *)&g_141c9ac08;
    sub_1403a8120(this);
    *(ptr_u *)v1 = (void *)&g_141c99d28;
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
