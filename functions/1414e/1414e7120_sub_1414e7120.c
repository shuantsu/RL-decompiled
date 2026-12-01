/* sub_1414e7120 @ 0x1414e7120
 * 121 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e714d sub_141536a40
 *   0x1414e7166 sub_1414ec310
 *   0x1414e7170 sub_141536a40
 * tail calls:
 *   sub_1414df1d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e7120(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ec310_0; /* likely: accessed elsewhere (types.h) */

struct s_1414df1d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414df1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e7120 sub_1414e7120 (121 bytes)
// likely: that there is no result (heuristic)
void sub_1414e7120(uint64_t a1, uint32_t a2)
{
    struct s_1414ec310_0 *v1;
    struct s_1414df1d0_1 *v2;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_18;

    local_18 = a2;
    local_30 = a1 + 128;
    local_38 = 0;
    local_20 = 0;
    local_28 = 0;
    v1 = (struct s_1414ec310_0 *)sub_141536a40(&local_38);
    while (v1 != NULL) {
        sub_1414ec310(v1);
        v1 = (struct s_1414ec310_0 *)sub_141536a40(&local_38);
    }
    v2 = (struct s_1414df1d0_1 *)local_28;
    if (v2 == NULL) {
        return;
    }
    sub_1414df1d0(local_30, v2); return;
}
