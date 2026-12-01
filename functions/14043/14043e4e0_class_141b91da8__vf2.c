/* class_141b91da8::vf2 @ 0x14043e4e0
 * name: class_141b91da8::vf2 (vtable); C name class_141b91da8__vf2
 * 78 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043e4ef class_141b8dc40::class_141b8dc40 (3)
 *   0x14043e508 sub_1403a6970
 *   0x14043e51b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b91da8 (slot 2, overrides class_141b8dc40::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b91da8 vtable_141b91da8 [code]
 * interface:
 *   signature: i64@rax class_141b91da8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91da8; /* likely: a class, its layout is in types.h */

// 0x14043e4e0 class_141b91da8__vf2 (78 bytes)
// likely: the result (heuristic)
struct class_141b91da8 *class_141b91da8__vf2(struct class_141b91da8 *this, uint8_t a2)
{
    class_141b8dc40__ctor_3((struct class_141b8dc40 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
