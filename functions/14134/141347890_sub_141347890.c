/* sub_141347890 @ 0x141347890
 * 584 bytes, 46 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413478a5 __chkstk
 *   0x1413478c2 sub_1412a2e40
 *   0x1413478d2 sub_1412a2e30
 *   0x1413478dd sub_1412a2ea0
 *   0x1413478e8 sub_1411ec420
 *   0x1413478f2 sub_1412a2e30
 *   0x1413478fd sub_1412a2ea0
 *   0x14134790b sub_1411ec420
 *   0x1413479a4 sub_141345590
 *   0x1413479c6 sub_141345910
 *   0x1413479e8 sub_141345910
 *   0x1413479f8 sub_1412a2e80
 *   0x141347a0b sub_1412a2e90
 *   0x141347a88 sub_141345890
 *   0x141347aa3 sub_141345890
 *   0x141347ab2 sub_1413455e0
 * structure: 28 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffdf10 g_141ffdf10 addr
 *   0x141ffdf20 g_141ffdf20 addr
 *   0x141ffdf30 g_141ffdf30 addr
 *   0x141ffdf40 g_141ffdf40 addr
 *   0x141ffdf50 g_141ffdf50 addr
 *   0x141ffdf60 g_141ffdf60 addr
 *   0x141ffdf70 g_141ffdf70 addr
 *   0x141ffdf80 g_141ffdf80 addr
 *   0x141ffdfa0 g_141ffdfa0 addr
 *   0x141ffdfc0 g_141ffdfc0 addr
 *   0x141ffdfe0 g_141ffdfe0 addr
 *   0x141ffe000 g_141ffe000 addr
 *   0x141ffe020 g_141ffe020 addr
 * interface:
 *   signature: i32@rax sub_141347890(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1411ec420_0; /* likely: accessed elsewhere (types.h) */

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141347890 sub_141347890 (584 bytes)
// likely: the result (heuristic)
int32_t sub_141347890(struct s_1412051a0_0 *a1, uint32_t a2, struct s_1411ec420_0 *a3)
{
    int32_t v1, v10;
    uint64_t v2, v3, v7, v8, v11;
    uint32_t v4, v5, v6, v9;
    uint32_t local_48;

    __chkstk();
    if (a3 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1412a2e40(a3) != 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1412a2e30(a3);
    v2 = sub_1412a2ea0(a3);
    v3 = sub_1411ec420(a3);
    v4 = (uint32_t)sub_1412a2e30(0);
    local_48 = v4;
    v5 = (uint32_t)sub_1412a2ea0(0);
    v6 = (uint32_t)sub_1411ec420(0);
    if (v1 > 674) {
        if (v1 == 675) {
            v7 = (uint64_t)&g_141ffdf20;
            v8 = 15;
        } else if (v1 == 1094) {
            v7 = (uint64_t)&g_141ffdf60;
            v8 = 15;
        } else {
            if (v1 != 1095) {
                return 0;
            }
            v7 = (uint64_t)&g_141ffdf70;
            v8 = 15;
        }
    } else if (v1 == 674) {
        v7 = (uint64_t)&g_141ffdf50;
        v8 = 15;
    } else if (v1 == 64) {
        v8 = 11;
        v7 = (uint64_t)&g_141ffdf10;
    } else if (v1 == 672) {
        v7 = (uint64_t)&g_141ffdf30;
        v8 = 15;
    } else {
        if (v1 != 673) {
            return 0;
        }
        v7 = (uint64_t)&g_141ffdf40;
        v8 = 15;
    }
    if ((uint32_t)sub_141345590(a1, a2) == 0) {
        v9 = 0;
        return v9;
    }
    if ((uint32_t)v3 != v6) {
        if ((uint32_t)sub_141345910(a1, 3, (uint32_t)v3) == 0) {
            v9 = 0;
            return v9;
        }
    }
    if ((uint32_t)v2 != v5) {
        if ((uint32_t)sub_141345910(a1, 2, (uint32_t)v2) == 0) {
            v9 = 0;
            return v9;
        }
    }
    if ((uint32_t)sub_1412a2e80(a3) != 911) {
        v9 = 0;
        return v9;
    }
    v10 = (uint32_t)sub_1412a2e90(a3);
    if (v10 > 674) {
        if (v10 == 675) {
            v11 = (uint64_t)&g_141ffdf80;
        } else if (v10 == 1094) {
            v11 = (uint64_t)&g_141ffe000;
        } else {
            if (v10 != 1095) {
                v9 = 0;
                return v9;
            }
            v11 = (uint64_t)&g_141ffe020;
        }
    } else if (v10 == 674) {
        v11 = (uint64_t)&g_141ffdfe0;
    } else {
        if (v10 == 64) goto L_b39;
        if (v10 == 672) {
            v11 = (uint64_t)&g_141ffdfa0;
        } else {
            if (v10 != 673) {
                v9 = 0;
                return v9;
            }
            v11 = (uint64_t)&g_141ffdfc0;
        }
    }
    if ((uint32_t)sub_141345890(a1, 1, v11, 28) == 0) {
        v9 = 0;
        return v9;
    }
L_b39:
    if ((uint32_t)v1 != v4) {
        if ((uint32_t)sub_141345890(a1, 0, v7, v8) == 0) {
            v9 = 0;
            return v9;
        }
    }
    if ((uint32_t)sub_1413455e0(a1, a2) != 0) {
        v9 = 1;
        return v9;
    }
    v9 = 0;
    return v9;
}
