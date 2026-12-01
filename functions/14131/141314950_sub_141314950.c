/* sub_141314950 @ 0x141314950
 * 92 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314957 __chkstk
 *   0x14131496b sub_1411f6640
 *   0x141314977 sub_1411f31e0
 *   0x14131498e sub_1411f5580
 * tail calls:
 *   sub_1411f5720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141314950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f31e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

// 0x141314950 sub_141314950 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_141314950(struct s_1411f31e0_0 *a1, void *a2, struct s_141228880_0 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    __chkstk();
    v2 = sub_1411f6640(a1, a2, a3, a4, 0);
    if ((uint32_t)v2 != 0) {
        if (v1 != (uint64_t)(int32_t)sub_1411f31e0(a1)) {
            v2 = sub_1411f5580(a1, (uint32_t)v1);
            if ((uint32_t)v2 == 0) {
                return v2;
            }
        }
        return sub_1411f5720(a1, 0);
    }
    return v2;
}
