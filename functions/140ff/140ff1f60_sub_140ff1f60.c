/* sub_140ff1f60 @ 0x140ff1f60
 * 88 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff1f69 sub_140ff04b0
 *   0x140ff1f86 sub_140fb6d70
 *   0x140ff1f95 sub_140fb6f30
 *   0x140ff1fad sub_141008a40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f1a790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ff1f60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0x12e_8 */

struct s_140fb6d70_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb6f30_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff1f60 sub_140ff1f60 (88 bytes)
// likely: that there is no result (heuristic)
void sub_140ff1f60(struct class_141f1a790 *this)
{
    struct s_140fb6d70_0 *v1;

    sub_140ff04b0(this);
    if ((this->f0x12e_8 & 1) != 0) {
        v1 = *(ptr_u *)&g_142517c30;
        if (v1 != NULL) {
            sub_140fb6d70(v1, this);
            sub_140fb6f30(*(uint64_u *)&g_142517c30, this);
        }
        sub_141008a40(this, 0, 0, 0, 4);
    }
    return;
}
