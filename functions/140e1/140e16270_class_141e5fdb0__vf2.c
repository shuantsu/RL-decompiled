/* class_141e5fdb0::vf2 @ 0x140e16270
 * name: class_141e5fdb0::vf2 (vtable); C name class_141e5fdb0__vf2
 * 125 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e16297 sub_1403a8120
 *   0x140e162ad class_141a8a730::class_141a8a730 (17)
 *   0x140e162c7 sub_1403a6970
 *   0x140e162da void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 *   0x141e5fdb0 g_141e5fdb0 stored
 *   0x141e600a0 g_141e600a0 stored
 * class: class_141e5fdb0 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e5fdb0 vtable_141e5fdb0 [code]
 * interface:
 *   signature: i64@rax class_141e5fdb0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5fdb0; /* likely: a class, its layout is in types.h */

// 0x140e16270 class_141e5fdb0__vf2 (125 bytes)
// likely: the result (heuristic)
struct class_141e5fdb0 *class_141e5fdb0__vf2(struct class_141e5fdb0 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141e5fdb0;
    v1 = (void *)this + 168;
    *(ptr_u *)v1 = (void *)&g_141e600a0;
    sub_1403a8120(this);
    *(ptr_u *)v1 = (void *)&g_141b7b080;
    class_141a8a730__ctor_17((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
