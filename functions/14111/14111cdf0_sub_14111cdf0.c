/* sub_14111cdf0 @ 0x14111cdf0
 * 259 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111ce87 sub_14111c920
 *   0x14111ced3 sub_14111c920
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f42120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14111cdf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42120; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64 */

// 0x14111cdf0 sub_14111cdf0 (259 bytes)
// likely: the result (heuristic)
uint64_t sub_14111cdf0(struct class_141f42120 *this, void *a2, void *a3, uint16_t a4, uint64_t a5)
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v5, v7, v8, v9, v10;

    v1 = (void *)a5;
    v2 = a4;
    if (a4 == 0) {
        v3 = (void *)sub_14111c920(this, a4, v1);
    } else {
        v4 = this->f0x38_64 - (uint64_t)a2;
        v5 = this->f0x40_64 - (uint64_t)a2;
        v6 = a2;
        v7 = v2;
        do {
            v8 = (uint64_t)a3 - (uint64_t)a2 + (uint64_t)v6;
            *(float_u *)(v6 + v4) = (*(float_u *)v8 + *(float_u *)v6) * 0.5f;
            *(float_u *)(v6 + v5) = (*(float_u *)v6 - *(float_u *)v8) * 0.5f;
            v6 = v6 + 4;
            v7 = v7 - 1;
        } while (v7 != 0);
        sub_14111c920(this, a4, v1);
        v9 = 0;
        do {
            v10 = v9 + (uint64_t)a3;
            *(float_u *)(a2 - (uint64_t)a3 + v10) = *(float_u *)(v9 + this->f0x40_64) + *(float_u *)(v9 + this->f0x38_64);
            v3 = (void *)this->f0x38_64;
            *(float_u *)v10 = *(float_u *)(v3 + v9) - *(float_u *)(v9 + this->f0x40_64);
            v9 = v9 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)v3;
}
