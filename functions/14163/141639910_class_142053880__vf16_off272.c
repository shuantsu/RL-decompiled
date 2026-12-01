/* class_142053880::vf16_off272 @ 0x141639910
 * name: class_142053880::vf16_off272 (vtable); C name class_142053880__vf16_off272
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141639923 sub_141374610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142053ee8 "flash.display.Loader"
 * class: class_142053880 (slot 16 of its table at +0x110, overrides class_142051fa8::vf16)
 * vtable slots:
 *   slot 16 of 0x142053c90 vtable_142053c90 [code]
 * interface:
 *   signature: i64@rax class_142053880__vf16_off272(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141375000_0; /* likely: accessed elsewhere (types.h) */

// 0x141639910 class_142053880__vf16_off272 (33 bytes)
// likely: the result (heuristic)
struct s_141375000_0 *class_142053880__vf16_off272(uint64_t a1, struct s_141375000_0 *a2)
{
    sub_141374610(a2, "flash.display.Loader");
    return a2;
}
