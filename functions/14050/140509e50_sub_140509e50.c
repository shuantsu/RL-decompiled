/* sub_140509e50 @ 0x140509e50
 * 206 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140509e6b sub_1404f7b20
 *   0x140509e77 sub_1404f7b20
 *   0x140509e83 sub_1404f7b20
 *   0x140509e8f sub_1404f7b20
 *   0x140509e9b sub_1404f7b20
 *   0x140509ea7 sub_1404f7b20
 *   0x140509eb3 sub_1404f7b20
 *   0x140509ebf sub_1404f7b20
 *   0x140509ece sub_1404f7b20
 *   0x140509edd sub_1404f7b20
 *   0x140509eec sub_1404f7b20
 *   0x140509efb sub_1404f7b20
 * tail calls:
 *   sub_1404f7b20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140509e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14048f030_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1404f7b20_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f7b20_1; /* likely: accessed elsewhere (types.h) */

// 0x140509e50 sub_140509e50 (206 bytes)
// likely: that there is no result (heuristic)
void sub_140509e50(struct s_1404f7b20_1 *a1, struct s_1404f7b20_0 *a2)
{
    sub_1404f7b20(a2, a1);
    sub_1404f7b20(a2, (void *)a1 + 16);
    sub_1404f7b20(a2, (void *)a1 + 32);
    sub_1404f7b20(a2, (void *)a1 + 48);
    sub_1404f7b20(a2, (void *)a1 + 64);
    sub_1404f7b20(a2, (void *)a1 + 80);
    sub_1404f7b20(a2, (void *)a1 + 96);
    sub_1404f7b20(a2, (void *)a1 + 112);
    sub_1404f7b20(a2, (void *)a1 + 128);
    sub_1404f7b20(a2, (void *)a1 + 144);
    sub_1404f7b20(a2, (void *)a1 + 160);
    sub_1404f7b20(a2, (void *)a1 + 176);
    sub_1404f7b20(a2, (void *)a1 + 192); return;
}
