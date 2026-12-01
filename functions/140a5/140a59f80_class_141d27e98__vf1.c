/* class_141d27e98::vf1 @ 0x140a59f80
 * name: class_141d27e98::vf1 (vtable); C name class_141d27e98__vf1
 * 153 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59fa6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59fba sub_140520bc0
 *   0x140a59fd9 sub_140596d60
 *   0x140a59fe6 sub_1417096b8
 *   0x140a59ffa sub_14030d470
 *   0x140a59fff void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27e98 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27e98 vtable_141d27e98 [code]
 * interface:
 *   signature: i32@rax class_141d27e98__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a59f80 class_141d27e98__vf1 (153 bytes)
// likely: the result (heuristic)
int32_t class_141d27e98__vf1(struct class_141d27e98 *this)
{
    void *v1;
    uint64_t v2, v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    v2 = sub_140520bc0(v1 + 0x5ef0, this->f0x10_64);
    if (v2 != 0) {
        v3 = *(uint64_u *)*(uint64_u *)v2;
        if (v3 != 0) {
            sub_140596d60(v1 + 0x5f90, v3);
        }
        sub_14038f780();
    }
    sub_14030d470(this->f0x8_64 + 0x5ef0, this->f0x10_64);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
