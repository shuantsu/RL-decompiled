/* sub_14105d600 @ 0x14105d600
 * 33 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141048720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b3d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14105d600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b3d0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_8, f0xf2_8 */

struct s_141048720_1; /* likely: accessed elsewhere (types.h) */

// 0x14105d600 sub_14105d600 (33 bytes)
// likely: the result (heuristic)
int32_t sub_14105d600(struct class_141f1b3d0 *this, struct s_141048720_1 *a2, uint64_t a3, uint32_t a4)
{
    this->f0xe8_64 = a3;
    this->f0xf0_8 = 0;
    this->f0xf2_8 = 1;
    return sub_141048720((void *)this + 16, a2, a4);
}
