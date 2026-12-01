/* sub_14187b5d0 @ 0x14187b5d0
 * 89 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187b60a sub_14187de50
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187b5d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187b5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b5d0_0) == 104, "");

struct s_14187de50_0; /* likely: accessed elsewhere (types.h) */

// 0x14187b5d0 sub_14187b5d0 (89 bytes)
// likely: the result (heuristic)
uint64_t sub_14187b5d0(struct s_14187b5d0_0 *a1)
{
    int64_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x60_64 - a1->f0x58_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        v4 = (uint32_t)((uint64_t)v1 >> 3);
        do {
            v2 = sub_14187de50(*(uint64_u *)(v3 + a1->f0x58_64), 1);
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v2;
}
