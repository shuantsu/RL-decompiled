/* sub_141776690 @ 0x141776690
 * 102 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417766a5 sub_141776090
 *   0x1417766c1 sub_141776620
 *   0x1417766d1 sub_141776620
 *   0x1417766e1 sub_141776620
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141776690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141776090_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141776090_0; /* likely: accessed elsewhere (types.h) */

// 0x141776690 sub_141776690 (102 bytes)
// likely: the result (heuristic)
int8_t sub_141776690(struct s_141776090_0 *a1, void *a2)
{
    bool v1;

    if ((uint8_t)sub_141776090(a1, 12) != 0) {
        if ((uint8_t)sub_141776620(a1, a2) != 0) {
            if ((uint8_t)sub_141776620(a1, a2 + 4) != 0) {
                v1 = (uint8_t)sub_141776620(a1, a2 + 8) != 0;
                return v1;
            }
        }
    }
    return 0;
}
