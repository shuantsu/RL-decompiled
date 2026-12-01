/* sub_1413e3380 @ 0x1413e3380
 * 93 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e33a4 sub_1413daea0
 *   0x1413e33c5 sub_1413e3050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420119b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1413e3380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420119b0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x50_64 */

struct s_1413e3050_1; /* likely: accessed elsewhere (types.h) */

// 0x1413e3380 sub_1413e3380 (93 bytes)
// likely: the result (heuristic)
int32_t sub_1413e3380(struct class_1420119b0 *this, struct s_1413e3050_1 *a2)
{
    void *v1;

    sub_1413daea0((void *)this + 72, (void *)this + 72, this->f0x50_64 + 1);
    v1 = (void *)(this->f0x48_64 + ((this->f0x50_64 * 5 - 5) << 3));
    if (v1 != NULL) {
        sub_1413e3050(v1, a2);
    }
    return this->f0x50_32;
}
