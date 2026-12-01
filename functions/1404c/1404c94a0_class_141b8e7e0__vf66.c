/* class_141b8e7e0::vf66 @ 0x1404c94a0
 * name: class_141b8e7e0::vf66 (vtable); C name class_141b8e7e0__vf66
 * 64 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c94bc sub_1404f9dc0
 *   0x1404c94d0 sub_1404f9dc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 66 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 66 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x7f0_64, f0x7f8_64 */

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f9dc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c94a0 class_141b8e7e0__vf66 (64 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf66(struct class_141b8e7e0 *this, struct s_1402e5da0_0 *a2)
{
    struct s_1404f9dc0_0 *v1;
    struct s_1404f9dc0_0 *v2;

    v1 = (struct s_1404f9dc0_0 *)this->f0x7f0_64;
    if (v1 != NULL) {
        sub_1404f9dc0(v1, a2);
    }
    v2 = (struct s_1404f9dc0_0 *)this->f0x7f8_64;
    if (v2 != NULL) {
        sub_1404f9dc0(v2, a2);
    }
    return;
}
