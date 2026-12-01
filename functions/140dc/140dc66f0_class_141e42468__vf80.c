/* class_141e42468::vf80 @ 0x140dc66f0
 * name: class_141e42468::vf80 (vtable); C name class_141e42468__vf80
 * 90 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc6708 ordinal_3 (import)
 *   0x140dc671c QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141e42468 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141e42468 vtable_141e42468 [code]
 * interface:
 *   signature: f64@xmm0 class_141e42468__vf80(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42468; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa8_32 */

// 0x140dc66f0 class_141e42468__vf80 (90 bytes)
// likely: the result; parameter a2 (heuristic)
double class_141e42468__vf80(struct class_141e42468 *this, uint32_t a2)
{
    double v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = 0;
    sub_14119a550(a2, &shadow_0) /* likely */;
    this->f0xa8_32 = shadow_0;
    QueryPerformanceCounter(&shadow_2) /* likely */;
    v1 = (double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    this->f0x98_f64 = v1;
    return v1;
}
