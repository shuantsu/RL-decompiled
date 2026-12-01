/* class_141a624d0::vf0 @ 0x1402b0b80
 * name: class_141a624d0::vf0 (vtable); C name class_141a624d0__vf0
 * 63 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b0b9d sub_1402c4290
 *   0x1402b0bb1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a624d0 g_141a624d0 stored
 * class: class_141a624d0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141a624d0 vtable_141a624d0 [code]
 * interface:
 *   signature: i64@rax class_141a624d0__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a624d0; /* likely: a class, its layout is in types.h */

// 0x1402b0b80 class_141a624d0__vf0 (63 bytes)
// likely: the result (heuristic)
struct class_141a624d0 *class_141a624d0__vf0(struct class_141a624d0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141a624d0;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
