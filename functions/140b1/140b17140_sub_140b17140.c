/* sub_140b17140 @ 0x140b17140
 * 162 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b17166 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b171b7 (indirect)
 *   0x140b171c9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b17140(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d470c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct class_141d2e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

// 0x140b17140 sub_140b17140 (162 bytes)
// likely: that there is no result (heuristic)
void sub_140b17140(struct class_141d470c0 *a1)
{
    struct class_141d2e8d8 *v1;
    int32_t v2, v4;
    uint64_t v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct class_141d2e8d8 *)a1->f0x8_64;
    if ((int32_t)v1->f0x90_32 >= 1) {
        v2 = 0;
        do {
            v3 = v1->f0x88_64;
            v1->vt->vf14_DumpTempAllocsToFile(v1, ((v3 == 0 ? (uint64_t)v1 + 40 : 0) | v3) + (int64_t)v2 * 48) /* likely */;
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < (int32_t)v1->f0x90_32);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
