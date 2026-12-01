/* sub_1417421e0 @ 0x1417421e0
 * 733 bytes, 43 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742209 sub_1413741b0
 *   0x14174221b sub_141374d20
 *   0x14174226c sub_141740e40
 *   0x14174229c sub_141740ed0
 *   0x1417422b0 strcmp (import)
 *   0x1417422c2 sub_141741010
 *   0x1417422d6 strcmp (import)
 *   0x1417422e8 sub_141741160
 *   0x1417422fc strcmp (import)
 *   0x14174230e sub_141741220
 *   0x141742322 strcmp (import)
 *   0x141742334 sub_141741320
 *   0x14174236c sub_141741420
 *   0x14174239c sub_141741520
 *   0x1417423b0 strcmp (import)
 *   0x1417423c2 sub_1417415c0
 *   0x1417423d6 strcmp (import)
 *   0x1417423e8 sub_141741660
 *   0x1417423fc strcmp (import)
 *   0x14174240e sub_141741700
 *   0x14174241f strcmp (import)
 *   0x141742431 sub_1417417a0
 *   0x141742442 strcmp (import)
 *   0x141742454 sub_141741960
 *   0x141742465 strcmp (import)
 *   0x141742477 sub_141741a60
 *   0x1417424b5 (indirect)
 * structure: 20 ifs, 0 switches, 4 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021aa8 "leading"
 *   0x142021e6c "color"
 *   0x142022d50 "kerning"
 *   0x142022de0 "font-family"
 *   0x142022df0 "font-size"
 *   0x142022e00 "font-style"
 *   0x142022e10 "font-weight"
 *   0x142022e20 "letter-spacing"
 *   0x142022e30 "margin-left"
 *   0x142022e40 "margin-right"
 *   0x142022e50 "text-align"
 *   0x142022e60 "text-decoration"
 *   0x142022e70 "text-indent"
 *   0x142022e90 "display"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1417421e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417421e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417421e0_1) == 24, "");

struct s_141740e40_1; /* likely: accessed elsewhere (types.h) */

struct s_1417421e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417421e0_2) == 16, "");

// 0x1417421e0 sub_1417421e0 (733 bytes)
// likely: that there is no result (heuristic)
void sub_1417421e0(uint64_t a1, struct s_1417421e0_1 *a2, struct s_1417421e0_2 *a3, struct s_141740e40_1 *a4)
{
    void *v1, *v6, *v7, *v9;
    uint64_t v2, v3, v4, v5;
    uint32_t v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1413741b0(&shadow_1);
    sub_141374d20(&shadow_1, a2->f0x8_64, a2->f0x10_64);
    if (a3->f0x8_64 != 0) {
        v1 = (void *)((shadow_1 & 0xfffffffffffffffc) + 12);
        v2 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("color" + v2)) goto continue_141742261;
            v3 = 0;
            for (;;) {
                if (*(uint8_t *)(v1 + v3) != *(uint8_t *)("display" + v3)) break;
                if (v3 == 7) {
                    sub_141740ed0(a1, a4, a3);
                    goto L_b37;
                }
                v3 = v3 + 1;
            }
            if ((uint32_t)strcmp(v1, "font-family") /* likely */ != 0) {
                if ((uint32_t)strcmp(v1, "font-size") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v1, "font-style") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v1, "font-weight") /* likely */ != 0) {
                            v4 = 0;
                            for (;;) {
                                if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("kerning" + v4)) break;
                                if (v4 == 7) {
                                    sub_141741420(a1, a4, a3);
                                    goto L_b37;
                                }
                                v4 = v4 + 1;
                            }
                            v5 = 0;
                            for (;;) {
                                if (*(uint8_t *)(v1 + v5) != *(uint8_t *)("leading" + v5)) break;
                                if (v5 == 7) {
                                    sub_141741520(a1, a4, a3);
                                    goto L_b37;
                                }
                                v5 = v5 + 1;
                            }
                            if ((uint32_t)strcmp(v1, "letter-spacing") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v1, "margin-left") /* likely */ != 0) {
                                    if ((uint32_t)strcmp(v1, "margin-right") /* likely */ != 0) {
                                        if ((uint32_t)strcmp(v1, "text-align") /* likely */ != 0) {
                                            if ((uint32_t)strcmp(v1, "text-decoration") /* likely */ != 0) {
                                                if ((uint32_t)strcmp(v1, "text-indent") /* likely */ == 0) {
                                                    sub_141741a60(a1, a4, a3);
                                                }
                                            } else {
                                                sub_141741960(a1, a4, a3);
                                            }
                                        } else {
                                            sub_1417417a0(a1, a4, a3);
                                        }
                                    } else {
                                        sub_141741700(a1, a4, a3);
                                    }
                                } else {
                                    sub_141741660(a1, a4, a3);
                                }
                            } else {
                                sub_1417415c0(a1, a4, a3);
                            }
                        } else {
                            sub_141741320(a1, a4, a3);
                        }
                    } else {
                        sub_141741220(a1, a4, a3);
                    }
                } else {
                    sub_141741160(a1, a4, a3);
                }
            } else {
                sub_141741010(a1, a4, a3);
            }
        L_b37:
            break;
        continue_141742261:
            if (v2 == 5) {
                sub_141740e40(a1, a4, a3);
                goto L_b37;
            }
            v2 = v2 + 1;
        }
    }
    v6 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    return;
}
