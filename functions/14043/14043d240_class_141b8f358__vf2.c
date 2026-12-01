/* class_141b8f358::vf2 @ 0x14043d240
 * name: class_141b8f358::vf2 (vtable); C name class_141b8f358__vf2
 * 158 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043d267 sub_1403a8120
 *   0x14043d288 sub_1403a8120
 *   0x14043d29e class_141b7eaa0::class_141b7eaa0
 *   0x14043d2b8 sub_1403a6970
 *   0x14043d2cb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8c788 g_141b8c788 stored
 *   0x141b8eca0 g_141b8eca0 stored
 *   0x141b8f338 g_141b8f338 stored
 *   0x141b8f358 g_141b8f358 stored
 *   0x141b8f9f0 g_141b8f9f0 stored
 * class: class_141b8f358 (slot 2, overrides class_141b8eca0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b8f358 vtable_141b8f358 [code]
 * interface:
 *   signature: i64@rax class_141b8f358__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8f358; /* likely: a class, its layout is in types.h */

// 0x14043d240 class_141b8f358__vf2 (158 bytes)
// likely: the result (heuristic)
struct class_141b8f358 *class_141b8f358__vf2(struct class_141b8f358 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141b8f358;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141b8f9f0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141b8eca0;
    *(ptr_u *)v1 = (void *)&g_141b8f338;
    sub_1403a8120(this);
    *(ptr_u *)v1 = (void *)&g_141b8c788;
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
