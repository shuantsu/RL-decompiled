/* sub_1403a4050 @ 0x1403a4050
 * 65 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a4067 sub_140396550
 *   0x1403a406c sub_1403bd480
 *   0x1403a4080 (indirect)
 *   0x1403a4083 sub_140d87fb0
 * tail calls:
 *   sub_140d54850
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b67e18 u"Preparing to exit."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f2860 g_1424f2860 read 8
 * interface:
 *   signature: void sub_1403a4050()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a4050 sub_1403a4050 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1403a4050(void)
{
    void *v1;

    sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"Preparing to exit.") /* likely */;
    sub_1403bd480();
    v1 = *(ptr_u *)&g_1424f2860;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    sub_140d87fb0();
    sub_140d54850(); return;
}
