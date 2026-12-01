/* class_141d6c658::vf2 @ 0x140bbb840
 * name: class_141d6c658::vf2 (vtable); C name class_141d6c658__vf2
 * 177 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbb867 sub_1403a8120
 *   0x140bbb888 sub_1403a8120
 *   0x140bbb8a9 sub_1403a8120
 *   0x140bbb8b1 class_141b84838::class_141b84838
 *   0x140bbb8cb sub_1403a6970
 *   0x140bbb8de void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d6b548 g_141d6b548 stored
 *   0x141d6bac0 g_141d6bac0 stored
 *   0x141d6c0a8 g_141d6c0a8 stored
 *   0x141d6c620 g_141d6c620 stored
 *   0x141d6c658 g_141d6c658 stored
 *   0x141d6cbd8 g_141d6cbd8 stored
 * class: class_141d6c658 (slot 2, overrides class_141d6c0a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: i64@rax class_141d6c658__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c658; /* likely: a class, its layout is in types.h */

// 0x140bbb840 class_141d6c658__vf2 (177 bytes)
// likely: the result (heuristic)
struct class_141d6c658 *class_141d6c658__vf2(struct class_141d6c658 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141d6c658;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141d6cbd8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141d6c0a8;
    *(ptr_u *)v1 = (void *)&g_141d6c620;
    sub_1403a8120(this);
    this->vt = (void *)&g_141d6b548;
    *(ptr_u *)v1 = (void *)&g_141d6bac0;
    sub_1403a8120(this);
    class_141b84838__ctor((struct class_141b84838 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
