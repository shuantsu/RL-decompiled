/* class_1420107d0::vf19 @ 0x1413cf600
 * name: class_1420107d0::vf19 (vtable); C name class_1420107d0__vf19
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cf609 sub_1413cc2a0
 * tail calls:
 *   sub_1413c8260
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 19, introduced; also inherited by 8 classes)
 * vtable slots:
 *   slot 19 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 19 of 0x142010a78 vtable_142010a78 [code]
 *   slot 19 of 0x142010d80 vtable_142010d80 [code]
 *   slot 19 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 19 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 19 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 19 of 0x142052058 vtable_142052058 [code]
 *   slot 19 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 19 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: i64@rax class_1420107d0__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c8260_1; /* likely: accessed elsewhere (types.h) */

struct class_1420107d0; /* likely: a class, its layout is in types.h */

// 0x1413cf600 class_1420107d0__vf19 (30 bytes)
// likely: the result (heuristic)
uint64_t class_1420107d0__vf19(struct class_1420107d0 *this, struct s_1413c8260_1 *a2)
{
    return sub_1413c8260(sub_1413cc2a0(this), a2);
}
