/* class_141c076c0::vf24 @ 0x140594af0
 * name: class_141c076c0::vf24 (vtable); C name class_141c076c0__vf24
 * 71 bytes, 6 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140594b22 sub_1403e2db0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c076c0 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 24 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 24 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 24 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 24 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 24 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x140594af0 class_141c076c0__vf24 (71 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf24(struct class_141c076c0 *this)
{
    uint8_t local_18[16];

    if (*(uint32_u *)&g_1423b8e04 == 0 && ((*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) || *(uint32_u *)&g_1423b8e18 != 0)) {
        *(uint128_u *)((void *)this + 532) = *(uint128_u *)sub_1403e2db0(local_18);
    }
    return;
}
