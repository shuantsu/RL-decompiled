/* class_1420115c0::vf5 @ 0x1413d9de0
 * name: class_1420115c0::vf5 (vtable); C name class_1420115c0__vf5
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d9df3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5a40 g_1422b5a40 arg
 * class: class_1420115c0 (slot 5, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 5 of 0x1420115c0 vtable_1420115c0 [code]
 *   slot 5 of 0x1420163c0 vtable_1420163c0 [code]
 * interface:
 *   signature: i64@rax class_1420115c0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420115c0; /* likely: a class, its layout is in types.h */

// 0x1413d9de0 class_1420115c0__vf5 (31 bytes)
// likely: the result (heuristic)
uint64_t class_1420115c0__vf5(struct class_1420115c0 *this, uint64_t a2)
{
    this->vt->vf6(this, a2, &g_1422b5a40) /* likely */;
    return a2;
}
