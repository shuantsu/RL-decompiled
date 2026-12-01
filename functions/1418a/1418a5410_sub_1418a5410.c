/* sub_1418a5410 @ 0x1418a5410
 * 81 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a544b sub_1418d2600
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418a5410(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5410_0) == 1896, "");

struct s_1418d2600_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a5410 sub_1418a5410 (81 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a5410(struct s_1418a5410_0 *a1)
{
    int64_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x760_64 - a1->f0x758_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = (uint32_t)((uint64_t)v1 >> 3);
        do {
            v2 = sub_1418d2600(*(uint64_u *)(a1->f0x760_64 - 8));
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return v2;
}
