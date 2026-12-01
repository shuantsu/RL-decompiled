/* sub_1411a7050 @ 0x1411a7050
 * 138 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a705b __chkstk
 *   0x1411a7085 sub_1412002b0
 *   0x1411a709b sub_1411a6f40
 *   0x1411a70ae sub_1411ec580
 * tail calls:
 *   sub_1411a6f40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a7050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a6f40_1; /* likely: accessed elsewhere (types.h) */

struct s_1411a6f40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411a7050 sub_1411a7050 (138 bytes)
// likely: the result (heuristic)
int32_t sub_1411a7050(struct s_1411a6f40_0 *a1, struct s_1411a6f40_1 *a2, struct s_1411ec0e0_0 *a3)
{
    struct s_1411ec0e0_16 *v1;

    __chkstk();
    if (a3 == NULL) {
        return sub_1411a6f40(a1, a2, a3);
    }
    v1 = (struct s_1411ec0e0_16 *)sub_1412002b0(a3);
    if (v1 != NULL) {
        if ((uint32_t)sub_1411a6f40(a1, a2, v1) != 0) {
            return 1;
        }
        sub_1411ec580(v1, sub_1411e7f20);
    }
    return 0;
}
