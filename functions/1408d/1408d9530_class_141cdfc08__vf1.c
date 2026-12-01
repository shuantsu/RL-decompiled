/* class_141cdfc08::vf1 @ 0x1408d9530
 * name: class_141cdfc08::vf1 (vtable); C name class_141cdfc08__vf1
 * 66 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d954d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1408d955d sub_14090cc70
 *   0x1408d9562 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdfc08 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cdfc08 vtable_141cdfc08 [code]
 * interface:
 *   signature: i32@rax class_141cdfc08__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdfc08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32 */

struct s_14090cc70_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d9530 class_141cdfc08__vf1 (66 bytes)
// likely: the result (heuristic)
int32_t class_141cdfc08__vf1(struct class_141cdfc08 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14090cc70(this->f0x8_64, this->f0x20_32, (void *)this + 16);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 40;
}
