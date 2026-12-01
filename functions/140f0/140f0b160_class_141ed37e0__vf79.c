/* class_141ed37e0::vf79 @ 0x140f0b160
 * name: class_141ed37e0::vf79 (vtable); C name class_141ed37e0__vf79
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0b17a sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e87e88 u"%iCurrencyID"
 * class: class_141ed37e0 (slot 79, overrides sub_1404dbad0) [likely]
 * vtable slots:
 *   slot 79 of 0x141ed37e0 vtable_141ed37e0 [code]
 * interface:
 *   signature: i64@rax class_141ed37e0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed37e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140f0b160 class_141ed37e0__vf79 (40 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141ed37e0__vf79(struct class_141ed37e0 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%iCurrencyID", this->f0x80_32) /* likely */;
    return a2;
}
