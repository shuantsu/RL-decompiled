/* class_14202a460::vf1 @ 0x141550910
 * name: class_14202a460::vf1 (vtable); C name class_14202a460__vf1
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155091f class_14202a460::class_14202a460 (2)
 *   0x14155093d (indirect)
 *   0x141550956 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14202a460 (slot 1, overrides class_142025148::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14202a460 vtable_14202a460 [code]
 * interface:
 *   signature: i64@rax class_14202a460__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202a460; /* likely: a class, its layout is in types.h */

// 0x141550910 class_14202a460__vf1 (89 bytes)
// likely: the result (heuristic)
struct class_14202a460 *class_14202a460__vf1(struct class_14202a460 *this, uint8_t a2)
{
    void *v1;

    class_14202a460__ctor_2(this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = *(ptr_u *)&g_14251f348;
            VCALL(v1, 12)(v1, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
