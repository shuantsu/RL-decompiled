/* sub_1412f6340 @ 0x1412f6340
 * 135 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f634b __chkstk
 *   0x1412f6359 sub_14126f5b0
 *   0x1412f6367 sub_141214b50
 *   0x1412f636f sub_1404e7ad0
 *   0x1412f638d sub_141247990
 *   0x1412f6399 sub_141214820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f6340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412f6340 sub_1412f6340 (135 bytes)
// likely: the result (heuristic)
int32_t sub_1412f6340(struct s_1404e7ad0_0 *a1, struct s_14126f5b0_1 *a2, struct s_14126f5b0_2 *a3, int32_t a4)
{
    bool v1;

    __chkstk();
    if ((uint32_t)sub_14126f5b0(a1, a2, a3) == 0) {
        return 0xffffffff;
    }
    sub_141214b50(a1, 0);
    if ((uint32_t)sub_1404e7ad0(a1) != 0) {
        return 0;
    }
    if ((uint32_t)sub_141247990(a1, 1) != 0) {
        v1 = (int32_t)sub_141214820(a1) > (a4 >> 1) - 100;
        return v1;
    }
    return 0xffffffff;
}
