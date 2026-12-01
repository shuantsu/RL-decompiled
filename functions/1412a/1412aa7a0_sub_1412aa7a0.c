/* sub_1412aa7a0 @ 0x1412aa7a0
 * 626 bytes, 17 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412aa7bf __chkstk
 *   0x1412aa7d1 sub_1412ab600
 *   0x1412aa7de sub_1412ab600
 *   0x1412aa7eb sub_1412ab600
 *   0x1412aa7fb sub_1412aaa20
 *   0x1412aa80c sub_1412aaa20
 *   0x1412aa819 sub_1412ab600
 *   0x1412aa82a sub_1412aaa20
 *   0x1412aa837 sub_1412ab600
 *   0x1412aa84b sub_1412ab600
 *   0x1412aa862 sub_1412aaa20
 *   0x1412aa86f sub_1412ab600
 *   0x1412aa888 sub_1412ab600
 *   0x1412aa89f sub_1412aaa20
 *   0x1412aa8ac sub_1412ab600
 *   0x1412aa8c8 sub_1412ab600
 *   0x1412aa8df sub_1412aaa20
 *   0x1412aa8f8 sub_1412ab600
 *   0x1412aa90f sub_1412aaa20
 *   0x1412aa91c sub_1412ab600
 *   0x1412aa938 sub_1412ab600
 *   0x1412aa94f sub_1412aaa20
 *   0x1412aa95c sub_1412ab600
 *   0x1412aa978 sub_1412ab600
 *   0x1412aa98f sub_1412aaa20
 *   0x1412aa99c sub_1412ab600
 *   0x1412aa9a9 sub_1412ab600
 *   0x1412aa9c0 sub_1412aaa20
 *   0x1412aa9cd sub_1412ab600
 *   0x1412aa9da sub_1412ab600
 *   0x1412aa9f0 sub_1412aaa20
 * structure: 8 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412aa7a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412aa4d0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1412aaa20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412aaa20_1; /* likely: accessed elsewhere (types.h) */

// 0x1412aa7a0 sub_1412aa7a0 (626 bytes)
// likely: that there is no result (heuristic)
void sub_1412aa7a0(struct s_1412aaa20_0 *a1, struct s_1412aaa20_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_a8[40];
    uint8_t local_80[40];
    uint8_t local_58[40];
    uint8_t local_30[40];

    __chkstk();
    sub_1412ab600(local_30, a2);
    sub_1412ab600(local_80, local_30);
    sub_1412ab600(local_80, local_80);
    sub_1412aaa20(local_80, a2, local_80);
    sub_1412aaa20(local_30, local_30, local_80);
    sub_1412ab600(local_a8, local_30);
    sub_1412aaa20(local_80, local_80, local_a8);
    sub_1412ab600(local_a8, local_80);
    v1 = 4;
    do {
        sub_1412ab600(local_a8, local_a8);
        v1 = v1 - 1;
    } while (v1 != 0);
    sub_1412aaa20(local_80, local_a8, local_80);
    sub_1412ab600(local_a8, local_80);
    v2 = 9;
    do {
        sub_1412ab600(local_a8, local_a8);
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1412aaa20(local_a8, local_a8, local_80);
    sub_1412ab600(local_58, local_a8);
    v3 = 19;
    do {
        sub_1412ab600(local_58, local_58);
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_1412aaa20(local_a8, local_58, local_a8);
    v4 = 10;
    do {
        sub_1412ab600(local_a8, local_a8);
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_1412aaa20(local_80, local_a8, local_80);
    sub_1412ab600(local_a8, local_80);
    v5 = 49;
    do {
        sub_1412ab600(local_a8, local_a8);
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_1412aaa20(local_a8, local_a8, local_80);
    sub_1412ab600(local_58, local_a8);
    v6 = 99;
    do {
        sub_1412ab600(local_58, local_58);
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_1412aaa20(local_a8, local_58, local_a8);
    sub_1412ab600(local_a8, local_a8);
    v7 = 49;
    do {
        sub_1412ab600(local_a8, local_a8);
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_1412aaa20(local_80, local_a8, local_80);
    sub_1412ab600(local_80, local_80);
    v8 = 4;
    do {
        sub_1412ab600(local_80, local_80);
        v8 = v8 - 1;
    } while (v8 != 0);
    sub_1412aaa20(a1, local_80, local_30);
    return;
}
