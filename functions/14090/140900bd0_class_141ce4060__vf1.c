/* class_141ce4060::vf1 @ 0x140900bd0
 * name: class_141ce4060::vf1 (vtable); C name class_141ce4060__vf1
 * 94 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140900bed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140900c19 sub_1408eab00
 *   0x140900c1e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce4060 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce4060 vtable_141ce4060 [code]
 * interface:
 *   signature: i32@rax class_141ce4060__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4060; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x140900bd0 class_141ce4060__vf1 (94 bytes)
// likely: the result (heuristic)
int32_t class_141ce4060__vf1(struct class_141ce4060 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (this->f0x18_64 != 0) {
        v1 = (void *)this->f0x20_64;
        if (v1 != NULL) {
            if (*(uint8_t *)v1 != 0) {
                sub_1408eab00(this->f0x18_64 + 280, (void *)this + 8);
            }
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 48;
}
