/* class_141a61eb0::vf0 @ 0x14029bbb0
 * name: class_141a61eb0::vf0 (vtable); C name class_141a61eb0__vf0
 * 92 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029bbc9 class_141a60b38::class_141a60b38 (2)
 *   0x14029bbdd sub_1402c4290
 *   0x14029bbf9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61eb0 g_141a61eb0 stored
 * class: class_141a61eb0 (slot 0, overrides class_141a60b38::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141a61eb0 vtable_141a61eb0 [code]
 * interface:
 *   signature: i64@rax class_141a61eb0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14028aa10 at 0x14028aa2c, through class_141a61eb0::vf0
 */
struct class_141a61eb0; /* likely: a class, its layout is in types.h */

// 0x14029bbb0 class_141a61eb0__vf0 (92 bytes)
// likely: the result (heuristic)
struct class_141a61eb0 *class_141a61eb0__vf0(struct class_141a61eb0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141a61eb0;
    class_141a60b38__ctor_2((struct class_141a60b38 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
