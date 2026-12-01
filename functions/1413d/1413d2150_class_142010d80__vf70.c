/* class_142010d80::vf70 @ 0x1413d2150
 * name: class_142010d80::vf70 (vtable); C name class_142010d80__vf70
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_1413cc2a0
 * tail calls:
 *   sub_1413cc2a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 70, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 70 of 0x142010d80 vtable_142010d80 [code]
 *   slot 70 of 0x142011168 vtable_142011168 [code]
 *   slot 70 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 70 of 0x142052d08 vtable_142052d08 [code]
 *   slot 70 of 0x142053880 vtable_142053880 [code]
 *   slot 70 of 0x142053f30 vtable_142053f30 [code]
 *   slot 70 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142010d80__vf70(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142052d08::vf113 at 0x1416329e6, through class_142052d08::vf70 (vf70_Bytes)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h */

// 0x1413d2150 class_142010d80__vf70 (5 bytes)
// likely: the result (heuristic)
uint64_t class_142010d80__vf70(struct class_142010d80 *this)
{
    return sub_1413cc2a0(this);
}
