/* sub_141261eb0 @ 0x141261eb0
 * 43 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261eb5 __chkstk
 * tail calls:
 *   sub_1411f1080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141261eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141261eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141261eb0_0) == 16, "");

struct s_1411f1080_0; /* likely: accessed elsewhere (types.h) */

// 0x141261eb0 sub_141261eb0 (43 bytes)
// likely: the result (heuristic)
struct s_1411f1080_0 *sub_141261eb0(struct s_141261eb0_0 *a1, struct s_1411f1080_0 *a2)
{
    __chkstk();
    if (a1->f0x8_64 == 0) {
        return a2;
    }
    return sub_1411f1080(a2, a1) /* likely */;
}
