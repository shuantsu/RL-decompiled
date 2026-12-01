/* sub_1413379b0 @ 0x1413379b0
 * 261 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413379c9 __chkstk
 *   0x1413379e4 sub_1412082d0
 *   0x141337a32 sub_1412082d0
 *   0x141337a45 sub_1412082d0
 *   0x141337a6f sub_1412082d0
 *   0x141337a8a sub_1412082d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88dc8 "%s\n"
 *   0x141f95ab4 "    "
 *   0x141fb66b4 "%02x%s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f63cdc g_141f63cdc addr
 * interface:
 *   signature: i32@rax sub_1413379b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1413379b0 sub_1413379b0 (261 bytes)
// likely: the result (heuristic)
int32_t sub_1413379b0(struct s_1411e3820_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    if ((int32_t)sub_1412082d0(a1, "%s\n", a2) /* likely */ < 1) {
        return 0;
    }
    if (a4 != 0) {
        v1 = 0;
        do {
            if (v1 == v1 / 15 * 15) {
                if (v1 != 0) {
                    if ((int32_t)sub_1412082d0(a1, &g_141f4a3d8) /* likely */ < 1) {
                        return 0;
                    }
                }
                if ((int32_t)sub_1412082d0(a1, "    ") /* likely */ < 1) {
                    return 0;
                }
            }
            if ((int32_t)sub_1412082d0(a1, "%02x%s", *(uint8_t *)(a3 + v1), v1 == a4 - 1 ? (uint64_t)&g_141d8c2b8 : (uint64_t)&g_141f63cdc) /* likely */ < 1) {
                return 0;
            }
            v1 = v1 + 1;
        } while (v1 < a4);
    }
    if ((int32_t)sub_1412082d0(a1, &g_141f4a3d8) /* likely */ >= 1) {
        return 1;
    }
    return 0;
}
