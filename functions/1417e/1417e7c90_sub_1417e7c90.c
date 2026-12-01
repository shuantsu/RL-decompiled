/* sub_1417e7c90 @ 0x1417e7c90
 * 112 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e7cd8 sub_1418a7170
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417e7c90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xd0_32, f0x1c8_64, f0x1d0_64 */

struct s_1418a7170_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e7c90 sub_1417e7c90 (112 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e7c90(struct class_14207d4d0 *this)
{
    int64_t v1, v5;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = this->f0x1d0_64 - this->f0x1c8_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        do {
            sub_1418a7170(*(uint64_u *)(this->f0x1c8_64 + (v3 << 3)), this->f0xc0_32, this->f0xd0_32);
            v4 = (uint32_t)v3 + 1;
            v5 = this->f0x1d0_64 - this->f0x1c8_64;
            v3 = v4;
        } while (v4 < (uint32_t)((uint64_t)v5 >> 3));
        v2 = v5 >> 3;
    }
    return v2;
}
