/* sub_1412caa70 @ 0x1412caa70
 * 47 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412caa7a __chkstk
 *   0x1412caa95 sub_1412cad00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412caa70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cab10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1412cad00_0; /* likely: accessed elsewhere (types.h) */

// 0x1412caa70 sub_1412caa70 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1412caa70(struct s_1412cad00_0 *a1, uint64_t a2)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 != NULL) {
        __chkstk();
        shadow_0 = a2;
        sub_1412cad00(a1, 0, sub_1412cae40, &shadow_0) /* likely */;
    }
    return;
}
