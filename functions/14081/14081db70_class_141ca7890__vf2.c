/* class_141ca7890::vf2 @ 0x14081db70
 * name: class_141ca7890::vf2 (vtable); C name class_141ca7890__vf2
 * 78 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081db7f class_141ca7620::class_141ca7620
 *   0x14081db98 sub_1403a6970
 *   0x14081dbab void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca7890 (slot 2, overrides class_141d09fa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ca7890 vtable_141ca7890 [code]
 * interface:
 *   signature: i64@rax class_141ca7890__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7890; /* likely: a class, its layout is in types.h */

// 0x14081db70 class_141ca7890__vf2 (78 bytes)
// likely: the result (heuristic)
struct class_141ca7890 *class_141ca7890__vf2(struct class_141ca7890 *this, uint8_t a2)
{
    class_141ca7620__ctor((struct class_141ca7620 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
