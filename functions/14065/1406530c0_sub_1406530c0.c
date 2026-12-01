/* sub_1406530c0 @ 0x1406530c0
 * 57 bytes, 4 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406530c4 sub_14054d630
 * tail calls:
 *   sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c50028 u"Analytics UserId is:%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_1406530c0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406530c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406530c0_32) == 164, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406530c0 sub_1406530c0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1406530c0(void)
{
    struct s_1406530c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1406530c0_32 *)sub_14054d630();
    if (v1->f0xa0_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x98_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Analytics UserId is:%s", v2) /* likely */; return;
}
