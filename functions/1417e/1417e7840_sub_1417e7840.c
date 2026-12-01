/* sub_1417e7840 @ 0x1417e7840
 * 193 bytes, 14 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e789b sub_14186c270
 *   0x1417e78d6 sub_14186c430
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417e7840(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64 */

struct s_1417e7840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_14186c270_0 * */
    uint64_t f0x168_64; /* struct s_14186c270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e7840_32) == 368, "");

struct s_14186c270_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e7840 sub_1417e7840 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e7840(struct class_14207d4d0 *this)
{
    int64_t v1;
    uint64_t v2, v5, v6;
    struct s_1417e7840_32 *v3, *v7;
    struct s_14186c270_0 *v4, *v8;

    v1 = this->f0xe0_64 - this->f0xd8_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = this->f0xd8_64;
    while (v2 != this->f0xe0_64) {
        v3 = *(ptr_u *)v2;
        v4 = (struct s_14186c270_0 *)v3->f0x160_64;
        if (v4 == NULL) {
            v4 = (struct s_14186c270_0 *)v3->f0x168_64;
            if (v4 == NULL) goto continue_b6;
        }
        sub_14186c270(v4, v3);
    continue_b6:
        v2 = v2 + 8;
    }
    v5 = this->f0xd8_64;
    if (v5 == this->f0xe0_64) {
        v6 = this->f0xd8_64;
        this->f0xe0_64 = v6;
        return v6;
    }
    do {
        v7 = *(ptr_u *)v5;
        v8 = (struct s_14186c270_0 *)v7->f0x160_64;
        if (v8 == NULL) {
            v8 = (struct s_14186c270_0 *)v7->f0x168_64;
        }
        sub_14186c430(v8);
        v5 = v5 + 8;
    } while (v5 != this->f0xe0_64);
    v6 = this->f0xd8_64;
    this->f0xe0_64 = v6;
    return v6;
}
