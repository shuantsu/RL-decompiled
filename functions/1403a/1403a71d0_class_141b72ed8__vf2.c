/* class_141b72ed8::vf2 @ 0x1403a71d0
 * name: class_141b72ed8::vf2 (vtable); C name class_141b72ed8__vf2
 * 105 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a71df class_141b72ed8::class_141b72ed8 (3)
 *   0x1403a720a sub_140324820
 *   0x1403a7226 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f00 g_1424f1f00 read 8
 *   0x1424f1f08 g_1424f1f08 read 8
 * class: class_141b72ed8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141b72ed8 vtable_141b72ed8 [code]
 * interface:
 *   signature: i64@rax class_141b72ed8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b72ed8; /* likely: a class, its layout is in types.h */

// 0x1403a71d0 class_141b72ed8__vf2 (105 bytes)
// likely: the result (heuristic)
struct class_141b72ed8 *class_141b72ed8__vf2(struct class_141b72ed8 *this, uint8_t a2)
{
    class_141b72ed8__ctor_3(this);
    if ((a2 & 1) == 0) {
        return this;
    }
    if ((a2 & 4) == 0) {
        if (this != NULL && ((uint64_t)this < *(uint64_u *)&g_1424f1f00 || (uint64_t)this >= *(uint64_u *)&g_1424f1f08)) {
            sub_140324820(this) /* likely */;
        }
        return this;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return this;
}
