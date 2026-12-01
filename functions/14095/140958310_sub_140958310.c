/* sub_140958310 @ 0x140958310
 * 83 bytes, 10 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140396550
 *   sub_140958650
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ceca90 u"Attempt to pause seamless travel when no transition is in pr..."
 *   0x141cecb20 u"Attempt to pause seamless travel after started loading final..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffde0 g_1424ffde0 read|arg 4
 *   0x1424ffe58 g_1424ffe58 read 4
 *   0x1424ffe70 g_1424ffe70 write 4
 * interface:
 *   signature: void sub_140958310(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140958310 sub_140958310 (83 bytes)
// likely: that there is no result (heuristic)
void sub_140958310(uint64_t a1, uint32_t a2)
{
    bool v1;
    uint64_t v2;

    if (*(uint32_u *)&g_1424ffde0 != 0) {
        v1 = *(uint32_u *)&g_1424ffe58 == 0;
        if (v1 || a2 == 0) {
            *(uint32_u *)&g_1424ffe70 = a2;
            if (a2 != 0 || v1) {
                return;
            }
            sub_140958650(&g_1424ffde0); return;
        }
        v2 = (uint64_t)u"Attempt to pause seamless travel after started loading final destination";
    } else {
        v2 = (uint64_t)u"Attempt to pause seamless travel when no transition is in progress";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, v2) /* likely */; return;
}
