/* sub_1403e41e0 @ 0x1403e41e0
 * 33 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b7ac40 u"Unknown file"
 *   0x141b7ac60 u"I/O failure operating on '%s'"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_1403e41e0(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e41e0 sub_1403e41e0 (33 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_1403e41e0(uint64_t a1)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"I/O failure operating on '%s'", a1 != 0 ? a1 : (uint64_t)u"Unknown file") /* likely */; return;
}
