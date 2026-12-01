/* sub_1412857e0 @ 0x1412857e0
 * 129 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412857e7 __chkstk
 *   0x141285807 sub_1411f31e0
 *   0x141285817 sub_141204350
 *   0x141285823 sub_1412d1440
 *   0x141285831 sub_1412d1440
 *   0x14128583f sub_1412d1440
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412857e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f31e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412857e0 sub_1412857e0 (129 bytes)
// likely: the result (heuristic)
int32_t sub_1412857e0(struct s_1411f31e0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    __chkstk();
    if (a2 != 6) {
        return 0xffffffff;
    }
    v1 = sub_1411f31e0(a1);
    if ((int32_t)v1 < 0) {
        return 0;
    }
    if ((int32_t)sub_141204350(a4, (uint32_t)v1) < 1) {
        return 0;
    }
    sub_1412d1440(a4);
    if ((int32_t)v1 >= 16) {
        sub_1412d1440(a4 + 8);
    }
    if ((int32_t)v1 >= 24) {
        sub_1412d1440(a4 + 16);
    }
    return 1;
}
