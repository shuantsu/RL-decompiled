/* sub_14127e0c0 @ 0x14127e0c0
 * 50 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127e0ca __chkstk
 *   0x14127e0e8 sub_1411f1270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14127e0c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce9a60_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1411f1270_0; /* likely: accessed elsewhere (types.h) */

// 0x14127e0c0 sub_14127e0c0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_14127e0c0(struct s_1411f1270_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t local_18;
    uint64_t local_10;

    if (a1 != NULL) {
        __chkstk();
        local_18 = a2;
        local_10 = a3;
        sub_1411f1270(a1, sub_14127e370, &local_18) /* likely */;
    }
    return;
}
