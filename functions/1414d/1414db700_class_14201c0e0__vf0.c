/* class_14201c0e0::vf0 @ 0x1414db700
 * name: class_14201c0e0::vf0 (vtable); C name class_14201c0e0__vf0
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414db70f class_14201a5c8::class_14201a5c8 (2)
 *   0x1414db72d (indirect)
 *   0x1414db746 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201c0e0 (slot 0, overrides class_14201a5c8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x14201c0e0 vtable_14201c0e0 [code]
 * interface:
 *   signature: i64@rax class_14201c0e0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c0e0; /* likely: a class, its layout is in types.h */

// 0x1414db700 class_14201c0e0__vf0 (89 bytes)
// likely: the result (heuristic)
struct class_14201c0e0 *class_14201c0e0__vf0(struct class_14201c0e0 *this, uint8_t a2)
{
    void *v1;

    class_14201a5c8__ctor_2((struct class_14201a5c8 *)this);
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
