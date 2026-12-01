/* class_1420107d0::vf11 @ 0x1413caa40
 * name: class_1420107d0::vf11 (vtable); C name class_1420107d0__vf11
 * 21 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413caa44 sub_1413cc2a0
 * tail calls:
 *   sub_1413c65d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 11, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 11 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 11 of 0x142010a78 vtable_142010a78 [code]
 *   slot 11 of 0x142010d80 vtable_142010d80 [code]
 *   slot 11 of 0x142011168 vtable_142011168 [code]
 *   slot 11 of 0x142011a40 vtable_142011a40 [code]
 *   slot 11 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 11 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 11 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 11 of 0x142052058 vtable_142052058 [code]
 *   slot 11 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 11 of 0x142052d08 vtable_142052d08 [code]
 *   slot 11 of 0x142053880 vtable_142053880 [code]
 *   slot 11 of 0x142053f30 vtable_142053f30 [code]
 *   slot 11 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf11(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h */

// 0x1413caa40 class_1420107d0__vf11 (21 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf11(struct class_1420107d0 *this)
{
    sub_1413c65d0(sub_1413cc2a0(this)); return;
}
