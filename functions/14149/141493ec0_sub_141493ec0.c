/* sub_141493ec0 @ 0x141493ec0
 * 179 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141493ee5 sub_14144f7f0
 *   0x141493f4b sub_14149e850
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016588 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141493ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x149_8 */

struct class_142016550; /* likely: a class, its layout is in types.h */

// 0x141493ec0 sub_141493ec0 (179 bytes)
// likely: that there is no result (heuristic)
void sub_141493ec0(struct class_142016588 *this, void *a2, int64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v4;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a8;
    sub_14144f7f0(this->f0x10_64);
    if (a3 == -1) {
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    sub_14149e850(this->f0x10_64, a2, a3, v3, (this->f0x149_8 >> 2) & 1, a4, v1, v2, v4);
    this->vt->vf1(this, 262) /* likely */; return;
}
