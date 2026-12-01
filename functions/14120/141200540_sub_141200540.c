/* sub_141200540 @ 0x141200540
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200545 __chkstk
 * tail calls:
 *   X509_PUBKEY_get0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141200540(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141200540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1411e64d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141200540_0) == 88, "");

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141200540 sub_141200540 (38 bytes)
// likely: the result (heuristic)
uint64_t sub_141200540(struct s_141200540_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return X509_PUBKEY_get0(a1->f0x50_64);
    }
    return 0;
}
