/* class_141c36140::vf119 @ 0x1405de180
 * name: class_141c36140::vf119 (vtable); C name class_141c36140__vf119
 * 62 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405de1b4 sub_1405de1c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141c36140 (slot 119, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 119 of 0x141c36140 vtable_141c36140 [code]
 *   slot 119 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 119 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 119 of 0x141e79150 vtable_141e79150 [code]
 *   slot 119 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf119(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x140_32, f0x144_32 */

struct s_1405de1c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1405de180 class_141c36140__vf119 (62 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf119(struct class_141c36140 *this, struct s_1405de1c0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    sub_1405de1c0(this, a2, a3, a4, a5, a6, this->f0x144_32, this->f0x140_32);
    return;
}
