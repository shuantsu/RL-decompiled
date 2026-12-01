/* class_1420523e0::vf16_off144 @ 0x141639860
 * name: class_1420523e0::vf16_off144 (vtable); C name class_1420523e0__vf16_off144
 * 33 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141639873 sub_141374610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202fe40 "flash.display.Bitmap"
 * class: class_1420523e0 (slot 16 of its table at +0x90, overrides class_142051fa8::vf16)
 * vtable slots:
 *   slot 16 of 0x1420526a0 vtable_1420526a0 [code]
 * interface:
 *   signature: i64@rax class_1420523e0__vf16_off144(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141375000_0; /* likely: accessed elsewhere (types.h) */

// 0x141639860 class_1420523e0__vf16_off144 (33 bytes)
// likely: the result (heuristic)
struct s_141375000_0 *class_1420523e0__vf16_off144(uint64_t a1, struct s_141375000_0 *a2)
{
    sub_141374610(a2, "flash.display.Bitmap");
    return a2;
}
