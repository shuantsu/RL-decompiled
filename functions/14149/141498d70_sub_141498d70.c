/* sub_141498d70 @ 0x141498d70
 * 118 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141498d8b (indirect)
 *   0x141498db4 sub_1414985b0
 * tail calls:
 *   sub_141494610
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141498d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xa0_8 */

struct class_142016588; /* likely: a class, its layout is in types.h */

// 0x141498d70 sub_141498d70 (118 bytes)
// likely: that there is no result (heuristic)
void sub_141498d70(struct class_142016660 *this, uint64_t a2, uint64_t a3)
{
    if ((uint8_t)this->vt->vf2(this) /* likely */ == 0 || ((this->f0xa0_8 >> 1) & 1) != 0) {
        sub_1414985b0(this, a3, (this->f0xa0_8 >> 1) & 1);
    }
    sub_141494610(this->f0x10_64, a2, a3, (this->f0xa0_8 >> 1) & 1); return;
}
