/* sub_1418ac680 @ 0x1418ac680
 * 104 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ac6c2 sub_14190c570
 *   0x1418ac6c9 sub_14190c600
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209a340 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418ac680(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_1418ac680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ac680_32) == 272, "");

// 0x1418ac680 sub_1418ac680 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1418ac680(struct class_14209a340 *this)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1418ac680_32 *v4;

    v1 = (uint32_t)((this->f0x30_64 - this->f0x28_64) >> 3);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(v2 + this->f0x28_64);
        if (v4->f0x108_64 != 0) {
            sub_14190c600(v4);
        } else {
            sub_14190c570(v4);
        }
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
