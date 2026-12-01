/* class_141bbc000::vf79 @ 0x1404ca4a0
 * name: class_141bbc000::vf79 (vtable); C name class_141bbc000__vf79
 * 56 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ca4d0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141bbc000 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbc000 vtable_141bbc000 [code]
 * interface:
 *   signature: i64@rax class_141bbc000__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbc000; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32 */

// 0x1404ca4a0 class_141bbc000__vf79 (56 bytes)
// likely: the result (heuristic)
uint64_t class_141bbc000__vf79(struct class_141bbc000 *this, void *a2)
{
    return VCALL(a2, 15)(a2, this->f0xc0_32, this->f0xc4_32, this->f0xc8_32, this->f0xcc_32) /* likely */;
}
