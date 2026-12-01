/* sub_141311520 @ 0x141311520
 * 554 bytes, 24 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141311530 __chkstk
 *   0x14131157a sub_1411f8690
 *   0x141311594 sub_1411f7d90
 *   0x1413115aa sub_1411f7dd0
 *   0x1413115d2 sub_1411f7dd0
 *   0x1413115f0 sub_1411f7dd0
 *   0x14131160b sub_1411f7dd0
 *   0x141311625 sub_1411f7bf0
 *   0x141311652 memcpy (import)
 *   0x141311669 sub_1411f7d90
 *   0x141311681 sub_1411f7dd0
 *   0x141311695 sub_1411f7dd0
 *   0x1413116a7 sub_1411f7dd0
 *   0x1413116bd sub_1411f7bf0
 *   0x1413116dd memcpy (import)
 *   0x1413116fb memcpy (import)
 *   0x141311711 sub_1411f85e0
 *   0x141311720 sub_14000b700
 *   0x141311733 __security_check_cookie
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141311520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40 (unused), i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141311520 sub_141311520 (554 bytes)
// likely: the result (heuristic)
uint64_t sub_141311520(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11;
    struct s_1411f7bf0_0 *v3;
    uint32_t v4;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    __chkstk();
    v1 = a6;
    v2 = a9;
    local_b8 = 0;
    local_b0 = a4;
    local_a8 = a3;
    local_a0 = a2;
    v3 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if ((uint32_t)sub_1411f7d90(v3, a1, 0) == 0) {
        v4 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v3, a2, a3) == 0) {
        v4 = 0;
    } else {
        v5 = a5;
        if ((uint32_t)sub_1411f7dd0(v3, local_b0, v5) == 0) {
            v4 = 0;
        } else if ((uint32_t)sub_1411f7dd0(v3, &a8, 1) == 0) {
            v4 = 0;
        } else if ((uint32_t)sub_1411f7dd0(v3, v1, a7) == 0) {
            v4 = 0;
        } else if ((uint32_t)sub_1411f7bf0(v3, local_98, &local_b8) == 0) {
            v4 = 0;
        } else {
            v6 = local_b8;
            v7 = a10;
            if (v7 < v6) {
                memcpy(v2, local_98, v7) /* likely */;
                v4 = 1;
            } else {
                memcpy(v2, local_98, v6) /* likely */;
                if (v6 >= v7) {
                    v4 = 1;
                } else {
                    for (;;) {
                        if ((uint32_t)sub_1411f7d90(v3, a1, 0) == 0) {
                            v4 = 0;
                            break;
                        }
                        if ((uint32_t)sub_1411f7dd0(v3, a2, local_a8) == 0) {
                            v4 = 0;
                            break;
                        }
                        if ((uint32_t)sub_1411f7dd0(v3, local_b0, v5) == 0) {
                            v4 = 0;
                            break;
                        }
                        if ((uint32_t)sub_1411f7dd0(v3, v2, v6) == 0) {
                            v4 = 0;
                            break;
                        }
                        if ((uint32_t)sub_1411f7bf0(v3, local_98, &local_b8) == 0) {
                            v4 = 0;
                            break;
                        }
                        v8 = local_b8;
                        v9 = v2 + v6;
                        v10 = v8 + v6;
                        if (v7 >= v10) goto continue_1413116dd;
                        v11 = v7 - v6;
                        memcpy(v9, local_98, v11) /* likely */;
                        v4 = 1;
                        break;
                    continue_1413116dd:
                        memcpy(v9, local_98, v8) /* likely */;
                        if (v10 >= v7) {
                            v4 = 1;
                            break;
                        }
                        a2 = local_a0;
                        v6 = v10;
                    }
                }
            }
        }
    }
    sub_1411f85e0(v3);
    sub_14000b700(local_98, 64);
    return v4;
}
