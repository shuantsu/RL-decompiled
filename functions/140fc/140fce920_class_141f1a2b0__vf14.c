/* class_141f1a2b0::vf14 @ 0x140fce920
 * name: class_141f1a2b0::vf14 (vtable); C name class_141f1a2b0__vf14
 * 34 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fc2180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a2b0 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141f1a2b0 vtable_141f1a2b0 [code]
 * interface:
 *   signature: void class_141f1a2b0__vf14(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a2b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140fc2180_0; /* likely: accessed elsewhere (types.h) */

// 0x140fce920 class_141f1a2b0__vf14 (34 bytes)
// likely: that there is no result (heuristic)
void class_141f1a2b0__vf14(struct class_141f1a2b0 *this, struct s_140fc2180_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    sub_140fc2180(a2, a3, a4, this->f0x10_64 + 264, a5); return;
}
