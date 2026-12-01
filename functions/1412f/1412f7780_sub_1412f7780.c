/* sub_1412f7780 @ 0x1412f7780
 * 333 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f7798 __chkstk
 *   0x1412f77b1 sub_1404e7ad0
 *   0x1412f77e3 sub_141213bb0
 *   0x1412f77f2 sub_1412141c0
 *   0x1412f7818 sub_14126f3c0
 *   0x1412f7820 sub_14126f0e0
 *   0x1412f7836 sub_1412f7470
 *   0x1412f7842 sub_141214820
 *   0x1412f785c sub_1412f8670
 *   0x1412f786a sub_1412143c0
 *   0x1412f7884 sub_1412f7ff0
 *   0x1412f789a sub_1412141c0
 *   0x1412f78a9 sub_14126efa0
 * tail calls:
 *   sub_141214b70
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412f7780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f7780 sub_1412f7780 (333 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f7780(struct s_1412141c0_0 *a1, struct s_1412141c0_1 *a2, struct s_1404e7ad0_0 *a3, void *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    struct s_1412141c0_1 *v2;
    uint32_t v3, v5;
    int32_t v4, v6;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    if ((uint32_t)sub_1404e7ad0(a3) != 0) {
        return sub_141214b70(a1, 1);
    }
    if ((uint32_t)sub_141213bb0(a3, 1) == 0) {
        sub_14126f3c0(v1);
        v2 = (struct s_1412141c0_1 *)sub_14126f0e0(v1);
        if (v2 == NULL) {
            v3 = 0;
            sub_14126efa0(v1);
            return v3;
        }
        if ((uint32_t)sub_1412f7470(v2, a2, a4) == 0) {
            v3 = 0;
            sub_14126efa0(v1);
            return v3;
        }
        v4 = (uint32_t)sub_141214820(a3) - 2;
        if (v4 >= 0) {
            v5 = v4;
            do {
                if ((uint32_t)sub_1412f8670(v2, v2, a4, v1) == 0) {
                    v3 = 0;
                    sub_14126efa0(v1);
                    return v3;
                }
                if ((uint32_t)sub_1412143c0(a3, v5) != 0) {
                    if ((uint32_t)sub_1412f7ff0(v2, v2, a2, a4, v1) == 0) {
                        v3 = 0;
                        sub_14126efa0(v1);
                        return v3;
                    }
                }
                v6 = v5 - 1;
                v5 = v6;
            } while ((int32_t)v5 > -1);
        }
        v3 = sub_1412141c0(a1, v2) != 0;
        sub_14126efa0(v1);
    } else {
        v3 = sub_1412141c0(a1, a2) != 0;
    }
    return v3;
}
