/* sub_1412ab390 @ 0x1412ab390
 * 619 bytes, 15 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ab3af __chkstk
 *   0x1412ab3c1 sub_1412ab600
 *   0x1412ab3ce sub_1412ab600
 *   0x1412ab3db sub_1412ab600
 *   0x1412ab3eb sub_1412aaa20
 *   0x1412ab3fc sub_1412aaa20
 *   0x1412ab409 sub_1412ab600
 *   0x1412ab41a sub_1412aaa20
 *   0x1412ab427 sub_1412ab600
 *   0x1412ab439 sub_1412ab600
 *   0x1412ab450 sub_1412aaa20
 *   0x1412ab45d sub_1412ab600
 *   0x1412ab478 sub_1412ab600
 *   0x1412ab48f sub_1412aaa20
 *   0x1412ab49c sub_1412ab600
 *   0x1412ab4b8 sub_1412ab600
 *   0x1412ab4cf sub_1412aaa20
 *   0x1412ab4dc sub_1412ab600
 *   0x1412ab4e9 sub_1412ab600
 *   0x1412ab500 sub_1412aaa20
 *   0x1412ab50d sub_1412ab600
 *   0x1412ab528 sub_1412ab600
 *   0x1412ab53f sub_1412aaa20
 *   0x1412ab54c sub_1412ab600
 *   0x1412ab568 sub_1412ab600
 *   0x1412ab57f sub_1412aaa20
 *   0x1412ab58c sub_1412ab600
 *   0x1412ab599 sub_1412ab600
 *   0x1412ab5b0 sub_1412aaa20
 *   0x1412ab5bd sub_1412ab600
 *   0x1412ab5ca sub_1412ab600
 *   0x1412ab5d9 sub_1412aaa20
 * structure: 7 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412ab390(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412aaa20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412aaa20_1; /* likely: accessed elsewhere (types.h) */

// 0x1412ab390 sub_1412ab390 (619 bytes)
// likely: that there is no result (heuristic)
void sub_1412ab390(struct s_1412aaa20_0 *a1, struct s_1412aaa20_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_88[40];
    uint8_t local_60[40];
    uint8_t local_38[48];

    __chkstk();
    sub_1412ab600(local_60, a2);
    sub_1412ab600(local_88, local_60);
    sub_1412ab600(local_88, local_88);
    sub_1412aaa20(local_88, a2, local_88);
    sub_1412aaa20(local_60, local_60, local_88);
    sub_1412ab600(local_60, local_60);
    sub_1412aaa20(local_60, local_88, local_60);
    sub_1412ab600(local_88, local_60);
    v1 = 4;
    do {
        sub_1412ab600(local_88, local_88);
        v1 = v1 - 1;
    } while (v1 != 0);
    sub_1412aaa20(local_60, local_88, local_60);
    sub_1412ab600(local_88, local_60);
    v2 = 9;
    do {
        sub_1412ab600(local_88, local_88);
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1412aaa20(local_88, local_88, local_60);
    sub_1412ab600(local_38, local_88);
    v3 = 19;
    do {
        sub_1412ab600(local_38, local_38);
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_1412aaa20(local_88, local_38, local_88);
    sub_1412ab600(local_88, local_88);
    v4 = 9;
    do {
        sub_1412ab600(local_88, local_88);
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_1412aaa20(local_60, local_88, local_60);
    sub_1412ab600(local_88, local_60);
    v5 = 49;
    do {
        sub_1412ab600(local_88, local_88);
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_1412aaa20(local_88, local_88, local_60);
    sub_1412ab600(local_38, local_88);
    v6 = 99;
    do {
        sub_1412ab600(local_38, local_38);
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_1412aaa20(local_88, local_38, local_88);
    sub_1412ab600(local_88, local_88);
    v7 = 49;
    do {
        sub_1412ab600(local_88, local_88);
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_1412aaa20(local_60, local_88, local_60);
    sub_1412ab600(local_60, local_60);
    sub_1412ab600(local_60, local_60);
    sub_1412aaa20(a1, local_60, a2);
    return;
}
