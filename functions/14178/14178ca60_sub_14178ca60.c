/* sub_14178ca60 @ 0x14178ca60
 * 178 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178ca72 sub_14178d770
 *   0x14178ca7f sub_14177b830
 *   0x14178ca8c sub_14177b830
 *   0x14178ca99 sub_14177b830
 *   0x14178caa6 sub_14177b830
 *   0x14178cab3 sub_14177b830
 *   0x14178cac0 sub_14177b830
 *   0x14178cacd sub_14177b830
 *   0x14178cad7 sub_14177b830
 *   0x14178cae1 sub_14177b830
 *   0x14178caeb sub_14177b830
 *   0x14178caf5 sub_14177b830
 *   0x14178caff sub_14177b830
 * tail calls:
 *   sub_14177b830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14178ca60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14177b830_0; /* likely: accessed elsewhere (types.h) */

// 0x14178ca60 sub_14178ca60 (178 bytes)
// likely: that there is no result (heuristic)
void sub_14178ca60(struct s_14177b830_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_14178d770(a1);
    sub_14177b830((void *)a1 + 288);
    sub_14177b830((void *)a1 + 264);
    sub_14177b830((void *)a1 + 240);
    sub_14177b830((void *)a1 + 216);
    sub_14177b830((void *)a1 + 192);
    sub_14177b830((void *)a1 + 168);
    sub_14177b830((void *)a1 + 144);
    sub_14177b830((void *)a1 + 120);
    sub_14177b830((void *)a1 + 96);
    sub_14177b830((void *)a1 + 72);
    sub_14177b830((void *)a1 + 48);
    sub_14177b830((void *)a1 + 24);
    sub_14177b830(a1); return;
}
