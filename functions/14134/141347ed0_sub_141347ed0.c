/* sub_141347ed0 @ 0x141347ed0
 * 105 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347edb __chkstk
 *   0x141347ee8 sub_141345590
 *   0x141347f05 sub_141345890
 *   0x141347f13 sub_1413455e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffe850 g_141ffe850 arg
 * interface:
 *   signature: i32@rax sub_141347ed0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141347ed0 sub_141347ed0 (105 bytes)
// likely: the result (heuristic)
int32_t sub_141347ed0(struct s_1412051a0_0 *a1, int32_t a2)
{
    __chkstk();
    if ((uint32_t)sub_141345590(a1, (uint32_t)a2) != 0) {
        if ((uint32_t)sub_141345890(a1, 0xffffffff, &g_141ffe850, 5) != 0) {
            if ((uint32_t)sub_1413455e0(a1, (uint32_t)a2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
