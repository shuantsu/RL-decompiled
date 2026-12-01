/* sub_141387140 @ 0x141387140
 * 120 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138718a sub_14138d930
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cec0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141387140(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x48_64 */

struct s_141387140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387140_32) == 24, "");

// 0x141387140 sub_141387140 (120 bytes)
// likely: that there is no result (heuristic)
void sub_141387140(struct class_14200cec0 *this)
{
    struct s_141387140_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (struct s_141387140_32 *)this->f0x48_64;
    v2 = v1->f0x8_64 + 1;
    if (v2 >= v1->f0x8_64) {
        if (v2 > v1->f0x10_64) {
            v3 = (v2 >> 2) + v2;
            sub_14138d930(v1, __noarg, v3);
        }
    } else if (v2 < v1->f0x10_64 >> 1) {
        v4 = v2;
        sub_14138d930(v1, __noarg, v4);
    }
    v5 = v1->f0x0_64 - 1;
    v1->f0x8_64 = v2;
    v6 = v5 + v2;
    if (v6 != 0) {
        *(uint8_t *)v6 = 6;
    }
    this->f0x10_32 = 5;
    return;
}
