/* sub_141498280 @ 0x141498280
 * 99 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149829c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141498280(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xa0_16 */

// 0x141498280 sub_141498280 (99 bytes)
// likely: the result (heuristic)
uint64_t sub_141498280(struct class_142016660 *this, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = this->vt->vf2(this) /* likely */;
    if ((uint8_t)v1 != 0 || a2 == 0) {
        this->f0xa0_16 = this->f0xa0_16 & 0xfff7;
        v1 = 0xfff7;
    } else {
        this->f0xa0_16 = this->f0xa0_16 | 8;
    }
    this->f0x70_64 = 0;
    if (a3 != 0) {
        this->f0xa0_16 = this->f0xa0_16 | 0x10;
    }
    return v1;
}
