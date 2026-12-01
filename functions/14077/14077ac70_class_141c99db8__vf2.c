/* class_141c99db8::vf2 @ 0x14077ac70
 * name: class_141c99db8::vf2 (vtable); C name class_141c99db8__vf2
 * 153 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077aca5 sub_1403a8120
 *   0x14077acc9 class_141bab1c8::class_141bab1c8
 *   0x14077ace3 sub_1403a6970
 *   0x14077acf6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99ce0 g_141c99ce0 stored
 *   0x141c99d28 g_141c99d28 stored
 *   0x141c99db8 g_141c99db8 stored
 *   0x141c9a478 g_141c9a478 stored
 *   0x141c9a4c0 g_141c9a4c0 stored
 * class: class_141c99db8 (slot 2, overrides class_141bab880::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c99db8 vtable_141c99db8 [code]
 * interface:
 *   signature: i64@rax class_141c99db8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99db8; /* likely: a class, its layout is in types.h */

// 0x14077ac70 class_141c99db8__vf2 (153 bytes)
// likely: the result (heuristic)
struct class_141c99db8 *class_141c99db8__vf2(struct class_141c99db8 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_141c99db8;
    v1 = (void *)this + 680;
    *(ptr_u *)v1 = (void *)&g_141c9a478;
    v2 = (void *)this + 688;
    *(ptr_u *)v2 = (void *)&g_141c9a4c0;
    sub_1403a8120(this);
    *(ptr_u *)v2 = (void *)&g_141c99d28;
    *(ptr_u *)v1 = (void *)&g_141c99ce0;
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
