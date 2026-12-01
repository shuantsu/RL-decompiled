/* class_141e14e08::vf83 @ 0x140d35690
 * name: class_141e14e08::vf83 (vtable); C name class_141e14e08__vf83
 * 62 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d356b3 sub_140467610
 *   0x140d356c3 sub_140c46840
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 * class: class_141e14e08 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: void class_141e14e08__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e14e08; /* likely: a class, its layout is in types.h */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d35690 class_141e14e08__vf83 (62 bytes)
// likely: that there is no result (heuristic)
void class_141e14e08__vf83(struct class_141e14e08 *this, uint64_t a2)
{
    uint8_t local_18[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_14250dd18 != 0) {
        shadow_2 = a2;
        sub_140c46840(this, sub_140467610(local_18, (void *)this + 592), &shadow_2) /* likely */;
    }
    return;
}
