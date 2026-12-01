/* sub_14108e910 @ 0x14108e910
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e924 sub_14108fd40
 * tail calls:
 *   sub_14108d5b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14108e910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64 */

struct s_14108fd40_0; /* likely: accessed elsewhere (types.h) */

// 0x14108e910 sub_14108e910 (38 bytes)
// likely: that there is no result (heuristic)
void sub_14108e910(struct class_141f21da8 *this, int64_t a2, uint64_t a3)
{
    if (this->f0x10_64 == 0) {
        sub_14108fd40(this->f0x68_64, a2, a3);
    }
    sub_14108d5b0(this); return;
}
