/* class_141d55690::vf1 @ 0x140b49830
 * name: class_141d55690::vf1 (vtable); C name class_141d55690__vf1
 * 170 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b49856 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b49889 sub_140b4e010
 *   0x140b498a5 sub_140b4e010
 *   0x140b498bb sub_140b4e010
 *   0x140b498c0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d55690 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d55690 vtable_141d55690 [code]
 * interface:
 *   signature: i32@rax class_141d55690__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55690; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140b49830 class_141d55690__vf1 (170 bytes)
// likely: the result (heuristic)
int32_t class_141d55690__vf1(struct class_141d55690 *this)
{
    void *v1;
    uint64_t v2, v3, v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    v2 = (int32_t)this->f0x10_32;
    v3 = v2 * 696;
    v4 = v2 * 80;
    sub_140b4e010(v1 + 472 + v3, v1 + 3952 + v4, v1);
    sub_140b4e010(v1 + 1864 + v3, v1 + 4112 + v4, v1);
    sub_140b4e010(v1 + 3256, v1 + 4272, v1);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
