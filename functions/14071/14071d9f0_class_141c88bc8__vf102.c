/* class_141c88bc8::vf102 @ 0x14071d9f0
 * name: class_141c88bc8::vf102 (vtable); C name class_141c88bc8__vf102
 * 89 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071da1a sub_140324c10
 *   0x14071da3e sub_140565960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c88bc8 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141c88bc8 vtable_141c88bc8 [code]
 * interface:
 *   signature: void class_141c88bc8__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c88bc8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32 */

// 0x14071d9f0 class_141c88bc8__vf102 (89 bytes)
// likely: that there is no result (heuristic)
void class_141c88bc8__vf102(struct class_141c88bc8 *this)
{
    uint64_t v1;
    uint32_t local_18;
    uint64_t local_14;

    this->f0xd0_32 = 0;
    if (this->f0xd4_32 != 0) {
        this->f0xd4_32 = 0;
        v1 = this->f0xc8_64;
        if (v1 != 0) {
            this->f0xc8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    sub_140565960((void *)this + 200, 0.0, &local_18);
    return;
}
