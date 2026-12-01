/* sub_1413b9e10 @ 0x1413b9e10
 * 43 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9e1d sub_1413b94e0
 * tail calls:
 *   sub_1413becd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413b9e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32 */

struct s_1413b94e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1413b9e10 sub_1413b9e10 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1413b9e10(struct class_14200fc90 *this, struct s_1413b94e0_1 *a2)
{
    sub_1413b94e0((void *)this + 80, a2);
    sub_1413becd0(this, this->f0xe8_32, 1); return;
}
