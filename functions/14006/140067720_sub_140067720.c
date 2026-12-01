/* sub_140067720 @ 0x140067720
 * 166 bytes, 18 blocks, 149 instructions; found by CodeRef (Medium confidence); state ok
 * flags: noreturn
 * structure: 8 ifs, 0 switches, 2 loops, 6 gotos, 6 labels
 * interface:
 *   signature: ? sub_140067720()  [parameters proven; result undecided]
 *   summary: reads {}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140067720 sub_140067720 (166 bytes)
void sub_140067720(void)
{
    bool sf; // = sf at entry

    for (;;) {
        for (;;) {
            if (sf) {
                if (!sf) goto L_140067690;
                if (!sf) goto L_140067694;
                if (!sf) goto L_140067698;
                if (!sf) goto L_14006769c;
                if (!sf) goto L_1400676a0;
                if (sf) break;
            L_140067701:
                if (sf) continue;
            }
        L_140067690:
        L_140067694:
        L_140067698:
        L_14006769c:
        L_1400676a0:
            goto L_140067701;
        }
    }
}
