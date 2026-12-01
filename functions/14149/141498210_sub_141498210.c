/* sub_141498210 @ 0x141498210
 * 105 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141498266 memmove (import)
 * tail calls:
 *   sub_1414982f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141498210(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141498210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141498210_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498210_0) == 16, "");

struct s_141498210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498210_32) == 16, "");

// 0x141498210 sub_141498210 (105 bytes)
// likely: that there is no result (heuristic)
void sub_141498210(struct s_141498210_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_141498210_32 *v2;

    v1 = a1->f0x8_64;
    if ((int64_t)v1 < 0) {
        return;
    }
    v2 = (struct s_141498210_32 *)a1->f0x0_64;
    if (v1 < v2->f0x8_64) {
        v3 = v2->f0x8_64;
        if (v3 == 1) {
            sub_1414982f0(v2, 0); return;
        }
        v4 = v2->f0x0_64 + v1 * 24;
        memmove(v4, v4 + 24, (v3 - v1) * 24 - 24) /* likely */;
        v2->f0x8_64 = v2->f0x8_64 - 1;
    }
    return;
}
