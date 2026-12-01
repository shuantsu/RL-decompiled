/* class_141a61e08::vf18 @ 0x140292210
 * name: class_141a61e08::vf18 (vtable); C name class_141a61e08__vf18
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029221c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61e08 (slot 18, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141a61820 vtable_141a61820 [code]
 *   slot 18 of 0x141a61e08 vtable_141a61e08 [code]
 * interface:
 *   signature: i64@rax class_141a61e08__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61e08; /* likely: a class, its layout is in types.h */

// 0x140292210 class_141a61e08__vf18 (27 bytes)
// likely: the result (heuristic)
uint64_t class_141a61e08__vf18(struct class_141a61e08 *this, uint64_t a2)
{
    uint64_t r8; // = r8 at entry

    this->vt->vf17(this, a2, r8) /* likely */;
    return a2;
}
