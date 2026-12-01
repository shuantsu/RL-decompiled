/* sub_141367830 @ 0x141367830
 * 109 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141367874 sub_14136a940
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141367830(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141367830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141367830_0) == 176, "");

struct s_14136a940_0; /* likely: accessed elsewhere (types.h) */

// 0x141367830 sub_141367830 (109 bytes)
// likely: the result (heuristic)
int32_t sub_141367830(struct s_141367830_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    int32_t v5;

    v1 = a1->f0xa0_64;
    if (v1 < 3) {
        v2 = (void *)a1 + 168;
    } else {
        v2 = (void *)a1->f0xa8_64;
    }
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = (uint32_t)sub_14136a940(*(uint64_u *)(v2 + (v4 << 3)));
            v3 = v5 > (int32_t)v3 ? (uint32_t)v5 : v3;
            v4 = v4 + 1;
        } while (v4 < v1);
    }
    return v3;
}
