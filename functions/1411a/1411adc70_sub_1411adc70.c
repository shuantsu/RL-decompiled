/* sub_1411adc70 @ 0x1411adc70
 * 72 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411adc75 __chkstk
 *   0x1411adc7d sub_1411ab3d0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423997f0 g_1423997f0 read|addr|indexed 4
 *   0x1423997f4 g_1423997f4 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_1411adc70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r10, r11, r14, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

// 0x1411adc70 sub_1411adc70 (72 bytes)
// likely: the result (heuristic)
int32_t sub_1411adc70(struct s_1411fb200_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (uint32_t)sub_1411ab3d0(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = v2 << 3;
        if (*(uint32_u *)(g_1423997f0 + v3) == v1) break;
        v2 = v2 + 1;
        if (v2 >= 42) {
            return 0;
        }
    }
    return *(uint16_u *)(g_1423997f4 + v3);
}
