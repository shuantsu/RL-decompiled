/* sub_141348e00 @ 0x141348e00
 * 114 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141348e0b __chkstk
 *   0x141348e21 sub_141345590
 *   0x141348e3e sub_141345890
 *   0x141348e4c sub_1413455e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffeab0 g_141ffeab0 arg
 * interface:
 *   signature: i32@rax sub_141348e00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141348e00 sub_141348e00 (114 bytes)
// likely: the result (heuristic)
int32_t sub_141348e00(struct s_1412051a0_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    __chkstk();
    if (a4 != 1143) {
        return 0;
    }
    if ((uint32_t)sub_141345590(a1, (uint32_t)a2) != 0) {
        if ((uint32_t)sub_141345890(a1, 0xffffffff, &g_141ffeab0, 10) != 0) {
            if ((uint32_t)sub_1413455e0(a1, (uint32_t)a2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
