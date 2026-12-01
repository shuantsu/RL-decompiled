/* sub_141347fb0 @ 0x141347fb0
 * 286 bytes, 26 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347fc5 __chkstk
 *   0x141348082 sub_141345590
 *   0x141348099 sub_141345890
 *   0x1413480a7 sub_1413455e0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffe860 g_141ffe860 addr
 *   0x141ffea30 g_141ffea30 addr
 *   0x141ffea40 g_141ffea40 addr
 *   0x141ffea50 g_141ffea50 addr
 *   0x141ffea60 g_141ffea60 addr
 *   0x141ffea70 g_141ffea70 addr
 *   0x141ffea80 g_141ffea80 addr
 *   0x141ffea90 g_141ffea90 addr
 *   0x141ffeaa0 g_141ffeaa0 addr
 * interface:
 *   signature: i32@rax sub_141347fb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141347fb0 sub_141347fb0 (286 bytes)
// likely: the result (heuristic)
int32_t sub_141347fb0(struct s_1412051a0_0 *a1, int32_t a2, uint64_t a3, int32_t a4)
{
    uint64_t v1, v2;

    __chkstk();
    if (a4 > 675) {
        if (a4 == 1096) {
            v1 = (uint64_t)&g_141ffea70;
        } else if (a4 == 1097) {
            v1 = (uint64_t)&g_141ffea80;
        } else if (a4 == 1098) {
            v1 = (uint64_t)&g_141ffea90;
        } else {
            if (a4 != 1099) {
                return 0;
            }
            v1 = (uint64_t)&g_141ffeaa0;
        }
        v2 = 11;
    } else if (a4 == 675) {
        v2 = 10;
        v1 = (uint64_t)&g_141ffea30;
    } else if (a4 == 64) {
        v2 = 9;
        v1 = (uint64_t)&g_141ffe860;
    } else if (a4 == 672) {
        v2 = 10;
        v1 = (uint64_t)&g_141ffea40;
    } else if (a4 == 673) {
        v2 = 10;
        v1 = (uint64_t)&g_141ffea50;
    } else {
        if (a4 != 674) {
            return 0;
        }
        v2 = 10;
        v1 = (uint64_t)&g_141ffea60;
    }
    if ((uint32_t)sub_141345590(a1, (uint32_t)a2) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141345890(a1, 0xffffffff, v1, v2) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1413455e0(a1, (uint32_t)a2) == 0) {
        return 0;
    }
    return 1;
}
