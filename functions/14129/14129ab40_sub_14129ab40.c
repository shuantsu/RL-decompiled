/* sub_14129ab40 @ 0x14129ab40
 * 57 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129ab45 __chkstk
 * tail calls:
 *   sub_1411ec580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a828 g_14251a828 read|write 8
 * interface:
 *   signature: void sub_14129ab40()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14129ab40 sub_14129ab40 (57 bytes)
// likely: that there is no result (heuristic)
void sub_14129ab40(void)
{
    struct s_1411ec580_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)&g_14251a828;
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)&g_14251a828 = 0;
    sub_1411ec580(v1, sub_14129ad00); return;
}
