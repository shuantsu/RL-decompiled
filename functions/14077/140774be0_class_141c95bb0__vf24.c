/* class_141c95bb0::vf24 @ 0x140774be0
 * name: class_141c95bb0::vf24 (vtable); C name class_141c95bb0__vf24
 * 63 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140774c10 sub_1403b9c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95bb0 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 24 of 0x141c95bb0 vtable_141c95bb0 [code]
 * interface:
 *   signature: void class_141c95bb0__vf24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64 */

struct s_1403b9c30_0; /* likely: accessed elsewhere (types.h) */

// 0x140774be0 class_141c95bb0__vf24 (63 bytes)
// likely: that there is no result (heuristic)
void class_141c95bb0__vf24(struct class_141c95bb0 *this)
{
    struct s_1403b9c30_0 *v1;

    v1 = (struct s_1403b9c30_0 *)this->f0x60_64;
    if (v1 != NULL) {
        this->f0x60_64 = sub_1403b9c30(v1, __noarg, this->f0x40_64, 0, 0xffffffffffffffff, 0, 0);
    }
    return;
}
