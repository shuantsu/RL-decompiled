/* class_141cb8258::vf1 @ 0x14086fdf0
 * name: class_141cb8258::vf1 (vtable); C name class_141cb8258__vf1
 * 135 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086fe0d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14086fe16 sub_140891ea0
 *   0x14086fe3a void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14086fe54 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14086fe62 sub_1417096b8
 *   0x14086fe67 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb8258 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cb8258 vtable_141cb8258 [code]
 * interface:
 *   signature: i32@rax class_141cb8258__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb8258; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140891ea0_0; /* likely: accessed elsewhere (types.h) */

// 0x14086fdf0 class_141cb8258__vf1 (135 bytes)
// likely: the result (heuristic)
int32_t class_141cb8258__vf1(struct class_141cb8258 *this)
{
    uint64_t v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140891ea0(this->f0x8_64);
    v1 = this->f0x8_64;
    if (v1 != 0) {
        eh_vector_destructor_iterator(v1 + 48, 8, 6, sub_1402d3820);
        eh_vector_destructor_iterator(v1, 8, 6, sub_1402d3850);
        sub_14038f780();
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
