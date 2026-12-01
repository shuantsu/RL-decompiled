/* sub_141287570 @ 0x141287570
 * 142 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141287580 __chkstk
 *   0x1412875ca sub_140278d80
 *   0x1412875d5 sub_1411f31e0
 *   0x1412875e2 sub_140278d80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141287570(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x141287570 sub_141287570 (142 bytes)
// likely: the result (heuristic)
int32_t sub_141287570(struct s_140278d80_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint32_t v1;

    __chkstk();
    if (a2 == 0) {
        v1 = (uint32_t)sub_1411f31e0(a1) << 3;
    } else {
        if (a2 == 2) {
            *(uint32_u *)a4 = *(uint32_u *)sub_140278d80(a1);
            return 1;
        }
        if (a2 != 3) {
            return 0xffffffff;
        }
        if (a3 <= 0) {
            return 0;
        }
        v1 = a3;
    }
    *(uint32_u *)sub_140278d80(a1) = v1;
    return 1;
}
