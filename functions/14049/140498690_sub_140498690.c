/* sub_140498690 @ 0x140498690
 * 438 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404986c2 sub_1403973a0
 *   0x1404986e1 sub_1403973a0
 *   0x140498700 sub_1403973a0
 *   0x14049870e _wtof (import)
 *   0x140498745 sub_1403973a0
 *   0x140498753 _wtof (import)
 *   0x14049878a sub_1403973a0
 *   0x14049879c _wtof (import)
 *   0x1404987c8 sub_1403973a0
 *   0x1404987e3 sub_1403973a0
 *   0x1404987f1 _wtoi (import)
 *   0x140498824 sub_1403963c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba34c0 u"HDR"
 *   0x141ba34c8 u"SET"
 *   0x141ba34d0 u"HDRBrightness"
 *   0x141ba34f0 u"HDRPaperWhite"
 *   0x141ba3510 u"HDRGamma"
 *   0x141ba3528 u"SIDEBYSIDEVISUALIZER"
 *   0x141ba3558 u"TRUE"
 *   0x141ba3564 u"ON"
 *   0x141ba3570 u"OFF"
 *   0x141ba3580 u"Toggling Side By Side Visualizer: %s"
 * globals:
 *   0x1422c42a4 g_1422c42a4 write 4
 *   0x1422c42a8 g_1422c42a8 write 4
 *   0x1422c42ac g_1422c42ac write 4
 *   0x1422c42b0 g_1422c42b0 write 4
 *   0x1424f4bb4 g_1424f4bb4 read 4
 * interface:
 *   signature: i32@rax sub_140498690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140498690 sub_140498690 (438 bytes)
// likely: the result (heuristic)
int32_t sub_140498690(uint64_t a1, struct s_1403963c0_0 *a2)
{
    uint32_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    if (*(uint32_u *)&g_1424f4bb4 == 0) {
        return 0;
    }
    if ((uint32_t)sub_1403973a0(&shadow_0, u"HDR", 1) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)sub_1403973a0(&shadow_0, u"SET", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&shadow_0, u"SIDEBYSIDEVISUALIZER", 1) /* likely */ == 0) {
            return 0;
        }
        if ((uint32_t)sub_1403973a0(&shadow_0, u"TRUE", 1) /* likely */ != 0) {
            v1 = 1;
        } else if ((uint32_t)_wtoi(shadow_0) /* likely */ == 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
        *(uint32_u *)&g_1422c42b0 = v1;
        sub_1403963c0(a2, u"Toggling Side By Side Visualizer: %s", v1 != 0 ? (uint64_t)u"ON" : (uint64_t)u"OFF") /* likely */;
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_0, u"HDRBrightness", 1) /* likely */ != 0) {
        *(float_u *)&g_1422c42a4 = (float)as_f64((uint64_t)_wtof(shadow_0) /* likely */);
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_0, u"HDRPaperWhite", 1) /* likely */ != 0) {
        *(float_u *)&g_1422c42a8 = (float)as_f64((uint64_t)_wtof(shadow_0) /* likely */);
        return 1;
    }
    if ((uint32_t)sub_1403973a0(&shadow_0, u"HDRGamma", 1) /* likely */ != 0) {
        *(float_u *)&g_1422c42ac = (float)as_f64((uint64_t)_wtof(shadow_0) /* likely */);
        return 1;
    }
    return 0;
}
