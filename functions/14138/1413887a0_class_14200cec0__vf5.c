/* class_14200cec0::vf5 @ 0x1413887a0
 * name: class_14200cec0::vf5 (vtable); C name class_14200cec0__vf5
 * 23 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413840d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cec0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x14200cec0 vtable_14200cec0 [code]
 * interface:
 *   signature: void class_14200cec0__vf5(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_1413840d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413887a0 class_14200cec0__vf5 (23 bytes)
// likely: that there is no result (heuristic)
void class_14200cec0__vf5(struct class_14200cec0 *this, uint64_t a2, struct s_1413840d0_0 *a3)
{
    sub_1413840d0(a3, this->f0x30_64 + (uint64_t)(uint32_t)(a2 - 1) * 40); return;
}
