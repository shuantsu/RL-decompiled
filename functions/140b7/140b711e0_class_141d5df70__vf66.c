/* class_141d5df70::vf66 @ 0x140b711e0
 * name: class_141d5df70::vf66 (vtable); C name class_141d5df70__vf66
 * 122 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7121f sub_1403c7b60
 *   0x140b7122c sub_1403c7b60
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_64, f0x2e0_32 */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x140b711e0 class_141d5df70__vf66 (122 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf66(struct class_141d5df70 *this, struct s_1402e5da0_0 *a2)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    if ((int32_t)this->f0x2e0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = this->f0x2d8_64 + v1;
            sub_1403c7b60(a2, *(uint64_u *)(v3 + 32));
            sub_1403c7b60(a2, *(uint64_u *)(v3 + 56));
            v4 = v2 + 1;
            v1 = v1 + 72;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x2e0_32);
    }
    return;
}
