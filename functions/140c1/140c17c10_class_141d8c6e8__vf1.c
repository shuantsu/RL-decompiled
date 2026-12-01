/* class_141d8c6e8::vf1 @ 0x140c17c10
 * name: class_141d8c6e8::vf1 (vtable); C name class_141d8c6e8__vf1
 * 114 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17c2d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140c17c59 sub_14039d0f0
 *   0x140c17c5e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c6e8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d8c6e8 vtable_141d8c6e8 [code]
 * interface:
 *   signature: i64@rax class_141d8c6e8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_32, f0x38_64 */

struct s_140001410_1; /* likely: accessed elsewhere (types.h) */

// 0x140c17c10 class_141d8c6e8__vf1 (114 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c6e8__vf1(struct class_141d8c6e8 *this)
{
    uint64_t v1;
    void *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14039d0f0(this->f0x8_32, this->f0x20_64, this->f0x28_64, this->f0x10_64, this->f0x18_32, 0, 0, /*out rax*/ &v1);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x30_32 = this->f0x30_32 - 1;
    v2 = (void *)this->f0x38_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 2)(v2) /* likely */;
}
