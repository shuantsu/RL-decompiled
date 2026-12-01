/* class_141c13d48::vf66 @ 0x1407a6b10
 * name: class_141c13d48::vf66 (vtable); C name class_141c13d48__vf66
 * 87 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a6b2f sub_1403c7b60
 *   0x1407a6b43 sub_1403c7b60
 *   0x1407a6b57 sub_1403c7b60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 66 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 66 of 0x141c19050 vtable_141c19050 [code]
 *   slot 66 of 0x141c19850 vtable_141c19850 [code]
 *   slot 66 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x398_64, f0x3a0_64, f0x3a8_64 */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x1407a6b10 class_141c13d48__vf66 (87 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf66(struct class_141c13d48 *this, struct s_1402e5da0_0 *a2)
{
    struct s_1403c7b60_1 *v1;
    struct s_1403c7b60_1 *v2;
    struct s_1403c7b60_1 *v3;

    v1 = (struct s_1403c7b60_1 *)this->f0x398_64;
    if (v1 != NULL) {
        sub_1403c7b60(a2, v1);
    }
    v2 = (struct s_1403c7b60_1 *)this->f0x3a0_64;
    if (v2 != NULL) {
        sub_1403c7b60(a2, v2);
    }
    v3 = (struct s_1403c7b60_1 *)this->f0x3a8_64;
    if (v3 != NULL) {
        sub_1403c7b60(a2, v3);
    }
    return;
}
