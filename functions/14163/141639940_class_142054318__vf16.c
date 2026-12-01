/* class_142054318::vf16 @ 0x141639940
 * name: class_142054318::vf16 (vtable); C name class_142054318__vf16
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141639953 sub_141374610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420543c8 "flash.text.StaticText"
 * class: class_142054318 (slot 16, overrides class_142051fa8::vf16) [likely]
 * vtable slots:
 *   slot 16 of 0x142054318 vtable_142054318 [code]
 * interface:
 *   signature: i64@rax class_142054318__vf16(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141375000_0; /* likely: accessed elsewhere (types.h) */

// 0x141639940 class_142054318__vf16 (33 bytes)
// likely: the result (heuristic)
struct s_141375000_0 *class_142054318__vf16(uint64_t a1, struct s_141375000_0 *a2)
{
    sub_141374610(a2, "flash.text.StaticText");
    return a2;
}
