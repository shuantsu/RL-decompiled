/* sub_1411f0470 @ 0x1411f0470
 * 66 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f0475 __chkstk
 * tail calls:
 *   sub_1411f0180
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411f0470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411f0180_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f0470 sub_1411f0470 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1411f0470(struct s_1411f0180_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    __chkstk();
    v1 = 0;
    v2 = a2;
    while (*(uint8_t *)v2 != 0) {
        if (v1 > 0x7fffffff) break;
        v2 = v2 + 1;
        v1 = v1 + 1;
    }
    sub_1411f0180(a1, a2, v1 & 0x7fffffff); return;
}
