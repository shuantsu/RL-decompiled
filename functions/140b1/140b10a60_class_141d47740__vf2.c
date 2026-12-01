/* class_141d47740::vf2 @ 0x140b10a60
 * name: class_141d47740::vf2 (vtable); C name class_141d47740__vf2
 * 138 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b10a84 sub_1403a8120
 *   0x140b10aa2 sub_1403a8120
 *   0x140b10aaa class_141a8a730::class_141a8a730 (13)
 *   0x140b10ac4 sub_1403a6970
 *   0x140b10ad7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c52c00 g_141c52c00 stored
 *   0x141c52eb8 g_141c52eb8 stored
 *   0x141d47740 g_141d47740 stored
 * class: class_141d47740 (slot 2, overrides class_141c52c00::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d47740 vtable_141d47740 [code]
 * interface:
 *   signature: i64@rax class_141d47740__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47740; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x140b10a60 class_141d47740__vf2 (138 bytes)
// likely: the result (heuristic)
struct class_141d47740 *class_141d47740__vf2(struct class_141d47740 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d47740;
    this->f0x70_64 = (uint64_t)&g_141c52eb8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c52c00;
    this->f0x70_64 = (uint64_t)&g_141c52eb8;
    sub_1403a8120(this);
    class_141a8a730__ctor_13((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
