/* sub_1418abcf0 @ 0x1418abcf0
 * 95 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418abd2b sub_14190af50
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209a340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1418abcf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_14190c9c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418abcf0 sub_1418abcf0 (95 bytes)
// likely: the result (heuristic)
uint64_t sub_1418abcf0(struct class_14209a340 *this, void *a2)
{
    int64_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x30_64 - this->f0x28_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        v4 = (uint32_t)((uint64_t)v1 >> 3);
        do {
            v2 = sub_14190c9c0(*(uint64_u *)(v3 + this->f0x28_64), a2);
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v2;
}
