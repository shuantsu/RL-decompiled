/* class_14200fcb0::vf11 @ 0x1413bcb50
 * name: class_14200fcb0::vf11 (vtable); C name class_14200fcb0__vf11
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bcb5d sub_1413bcab0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fcb0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x14200fcb0 vtable_14200fcb0 [code]
 * interface:
 *   signature: i64@rax class_14200fcb0__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1413bcab0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413bcab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bcb50 class_14200fcb0__vf11 (27 bytes)
// likely: the result (heuristic)
struct s_1413bcab0_1 *class_14200fcb0__vf11(struct class_14200fcb0 *this, struct s_1413bcab0_1 *a2, int64_t a3)
{
    sub_1413bcab0(this->f0x40_64, a2, a3);
    return a2;
}
