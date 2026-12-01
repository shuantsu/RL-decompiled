/* sub_1413871c0 @ 0x1413871c0
 * 141 bytes, 14 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413871e4 sub_141387140
 *   0x141387221 sub_14138d930
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cec0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413871c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x48_64 */

struct s_1413871c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413871c0_32) == 24, "");

// 0x1413871c0 sub_1413871c0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1413871c0(struct class_14200cec0 *this)
{
    uint32_t v1;
    struct s_1413871c0_32 *v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = this->f0x10_32;
    if (v1 == 6 || v1 == 0) {
        return;
    }
    if (v1 != 5) {
        sub_141387140(this);
    }
    v2 = (struct s_1413871c0_32 *)this->f0x48_64;
    v3 = v2->f0x8_64;
    v4 = v3 + 1;
    if (v4 >= v2->f0x8_64) {
        if (v4 > v2->f0x10_64) {
            v5 = (v4 >> 2) + v4;
            sub_14138d930(v2, __noarg, v5);
        }
    } else if (v4 < v2->f0x10_64 >> 1) {
        v6 = v4;
        sub_14138d930(v2, __noarg, v6);
    }
    v2->f0x8_64 = v4;
    v7 = v3 + v2->f0x0_64;
    if (v7 != 0) {
        *(uint8_t *)v7 = 7;
    }
    this->f0x10_32 = 6;
    return;
}
