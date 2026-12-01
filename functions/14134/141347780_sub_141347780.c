/* sub_141347780 @ 0x141347780
 * 268 bytes, 26 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347795 __chkstk
 *   0x141347840 sub_141345590
 *   0x141347857 sub_141345890
 *   0x141347865 sub_1413455e0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffe660 g_141ffe660 addr
 *   0x141ffe670 g_141ffe670 addr
 *   0x141ffe680 g_141ffe680 addr
 *   0x141ffe690 g_141ffe690 addr
 *   0x141ffe6a0 g_141ffe6a0 addr
 *   0x141ffe6b0 g_141ffe6b0 addr
 *   0x141ffe6c0 g_141ffe6c0 addr
 *   0x141ffe6d0 g_141ffe6d0 addr
 *   0x141ffe6e0 g_141ffe6e0 addr
 * interface:
 *   signature: i32@rax sub_141347780(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141347780 sub_141347780 (268 bytes)
// likely: the result (heuristic)
int32_t sub_141347780(struct s_1412051a0_0 *a1, int32_t a2, uint64_t a3, int32_t a4)
{
    uint64_t v1, v2;

    __chkstk();
    if (a4 > 675) {
        if (a4 == 1096) {
            v1 = (uint64_t)&g_141ffe6b0;
            v2 = 11;
        } else if (a4 == 1097) {
            v1 = (uint64_t)&g_141ffe6c0;
            v2 = 11;
        } else if (a4 == 1098) {
            v1 = (uint64_t)&g_141ffe6d0;
            v2 = 11;
        } else {
            if (a4 != 1099) {
                return 0;
            }
            v1 = (uint64_t)&g_141ffe6e0;
            v2 = 11;
        }
    } else if (a4 == 675) {
        v1 = (uint64_t)&g_141ffe670;
        v2 = 11;
    } else if (a4 == 64) {
        v2 = 9;
        v1 = (uint64_t)&g_141ffe660;
    } else if (a4 == 672) {
        v1 = (uint64_t)&g_141ffe680;
        v2 = 11;
    } else if (a4 == 673) {
        v1 = (uint64_t)&g_141ffe690;
        v2 = 11;
    } else {
        if (a4 != 674) {
            return 0;
        }
        v1 = (uint64_t)&g_141ffe6a0;
        v2 = 11;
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
