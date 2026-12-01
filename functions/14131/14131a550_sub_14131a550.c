/* sub_14131a550 @ 0x14131a550
 * 91 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a557 __chkstk
 *   0x14131a55f sub_14122f1d0
 *   0x14131a567 sub_14028edf0
 *   0x14131a57b sub_14121df80
 *   0x14131a590 sub_14121d610
 *   0x14131a59d sub_14121dc10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14131a550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d610_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a550 sub_14131a550 (91 bytes)
// likely: the result (heuristic)
struct s_14121d610_0 *sub_14131a550(struct s_14122f1d0_0 *a1)
{
    uint64_t v1;
    struct s_14121d610_0 *v2;

    __chkstk();
    v1 = sub_14122f1d0(a1);
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v2 = (struct s_14121d610_0 *)sub_14121df80(v1);
    if (v2 != NULL) {
        sub_14121d610(v2, 0xf000);
        sub_14121dc10(v2, 4096);
    }
    return v2;
}
