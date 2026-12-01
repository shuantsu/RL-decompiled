/* class_141d28120::vf1 @ 0x140a59ad0
 * name: class_141d28120::vf1 (vtable); C name class_141d28120__vf1
 * 80 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59aed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59afe sub_140a6f240
 *   0x140a59b0b sub_1417096b8
 *   0x140a59b10 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d28120 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d28120 vtable_141d28120 [code]
 * interface:
 *   signature: i32@rax class_141d28120__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d28120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140a6f240_0; /* likely: accessed elsewhere (types.h) */

// 0x140a59ad0 class_141d28120__vf1 (80 bytes)
// likely: the result (heuristic)
int32_t class_141d28120__vf1(struct class_141d28120 *this)
{
    struct s_140a6f240_0 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a6f240_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140a6f240(v1);
        sub_14038f780();
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
