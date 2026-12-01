/* class_141bbc960::vf2 @ 0x1404c4d70
 * name: class_141bbc960::vf2 (vtable); C name class_141bbc960__vf2
 * 136 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c4d89 sub_1403a8120
 *   0x1404c4da5 sub_140324820
 *   0x1404c4db8 class_141bb8ae0::class_141bb8ae0
 *   0x1404c4dd2 sub_1403a6970
 *   0x1404c4de5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bbc960 g_141bbc960 stored
 * class: class_141bbc960 (slot 2, overrides class_141bb8ae0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bbc960 vtable_141bbc960 [code]
 * interface:
 *   signature: i64@rax class_141bbc960__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbc960; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64 */

// 0x1404c4d70 class_141bbc960__vf2 (136 bytes)
// likely: the result (heuristic)
struct class_141bbc960 *class_141bbc960__vf2(struct class_141bbc960 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141bbc960;
    sub_1403a8120(this);
    this->f0xd8_64 = 0;
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd0_64 = 0;
    }
    class_141bb8ae0__ctor((struct class_141bb8ae0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
