/* sub_141347ae0 @ 0x141347ae0
 * 207 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347afb __chkstk
 *   0x141347b34 sub_141345590
 *   0x141347b48 sub_1412a2e40
 *   0x141347b5a sub_141347890
 *   0x141347b73 sub_141345890
 *   0x141347b82 sub_1413455e0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffe700 g_141ffe700 addr
 *   0x141ffe730 g_141ffe730 addr
 * interface:
 *   signature: i32@rax sub_141347ae0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1411ec420_0; /* likely: accessed elsewhere (types.h) */

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141347ae0 sub_141347ae0 (207 bytes)
// likely: the result (heuristic)
int32_t sub_141347ae0(struct s_1412051a0_0 *a1, int32_t a2, uint32_t a3, struct s_1411ec420_0 *a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    __chkstk();
    if (a3 == 0) {
        v1 = 6;
        v2 = (uint64_t)&g_141ffe700;
    } else {
        if (a3 != 4096) {
            return 0;
        }
        v1 = 912;
        v2 = (uint64_t)&g_141ffe730;
    }
    if ((uint32_t)sub_141345590(a1, (uint32_t)a2) == 0) {
        return 0;
    }
    if (v1 == 912) {
        v3 = sub_1412a2e40(a4);
        if ((uint32_t)v3 == 0) {
            if ((uint32_t)sub_141347890(a1, (uint32_t)(v3 - 1), a4) == 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_141345890(a1, 0xffffffff, v2, 11) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1413455e0(a1, (uint32_t)a2) == 0) {
        return 0;
    }
    return 1;
}
