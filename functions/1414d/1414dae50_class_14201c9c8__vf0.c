/* class_14201c9c8::vf0 @ 0x1414dae50
 * name: class_14201c9c8::vf0 (vtable); C name class_14201c9c8__vf0
 * 55 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dae5f class_14201a568::class_14201a568 (3)
 *   0x1414dae74 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c9c8 (slot 0, overrides class_14201abf8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i64@rax class_14201c9c8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c9c8; /* likely: a class, its layout is in types.h */

// 0x1414dae50 class_14201c9c8__vf0 (55 bytes)
// likely: the result (heuristic)
struct class_14201c9c8 *class_14201c9c8__vf0(struct class_14201c9c8 *this, uint64_t a2)
{
    class_14201a568__ctor_3((struct class_14201a568 *)this);
    if ((uint8_t)((uint32_t)a2 & 5) == 5) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
