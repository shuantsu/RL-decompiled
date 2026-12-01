/* sub_1411eb110 @ 0x1411eb110
 * 707 bytes, 61 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411eb12f __chkstk
 *   0x1411eb245 sub_14122e060
 *   0x1411eb2ba sub_1411eb050
 *   0x1411eb2f2 sub_1411eb050
 *   0x1411eb340 sub_14122e060
 *   0x1411eb3b9 sub_1411eb050
 * structure: 27 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65aec "xn--"
 * interface:
 *   signature: i32@rax sub_1411eb110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eb110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411eb110_32) == 2, "");

// 0x1411eb110 sub_1411eb110 (707 bytes)
// likely: the result (heuristic)
int32_t sub_1411eb110(void *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v8, v9, v12;
    int32_t v3;
    struct s_1411eb110_32 *v4, *v6;
    uint64_t v5, v10, v11, v15, v18;
    uint8_t v7, v16, v17;
    void *v13, *v14;

    v1 = a5;
    __chkstk();
    if (a4 < 2 || *(uint8_t *)a3 != 46) {
        if (a2 == 0) {
            v2 = 1;
            v3 = 0;
            v4 = NULL;
        } else {
            v5 = 0;
            v2 = 1;
            v4 = NULL;
            v3 = 0;
            do {
                v6 = a1 + v5;
                v7 = *(uint8_t *)v6;
                if (v7 != 42) {
                    if ((uint8_t)(v7 - 97) < 26 || (uint8_t)(v7 - 65) < 26 || (uint8_t)(v7 - 48) < 10) {
                        if (((uint8_t)v2 & 1) != 0) {
                            if (a2 - v5 >= 4) {
                                if ((uint32_t)sub_14122e060(v6) /* likely */ == 0) {
                                    v2 = v2 | 8;
                                }
                            }
                        }
                        v2 = v2 & 0xfffffffa;
                        goto continue_b31;
                    }
                    if (v7 != 46) {
                        if (v7 == 45 && ((uint8_t)v2 & 1) == 0) {
                            v2 = v2 | 4;
                            goto continue_b31;
                        }
                    } else if (((uint8_t)v2 & 5) == 0) {
                        v2 = 1;
                        v3 = v3 + 1;
                        goto continue_b31;
                    }
                } else {
                    v8 = v2 & 1;
                    if (v5 == a2 - 1 || v6->f0x1_8 == 46) {
                        v9 = 1;
                    } else {
                        v9 = 0;
                    }
                    if (v4 == NULL) {
                        if (((uint8_t)v2 & 8) == 0) {
                            if (v3 == 0 && (((uint8_t)v1 & 4) == 0 || (v8 != 0 && v9 != 0)) && (v8 != 0 || v9 != 0)) {
                                v2 = v2 & 0xfffffffe;
                                v4 = v6;
                                goto continue_b31;
                            }
                        }
                    }
                }
                goto L_b59;
            continue_b31:
                v5 = v5 + 1;
            } while (v5 < a2);
        }
        if (((uint8_t)v2 & 5) == 0 && v3 >= 2 && v4 != NULL) {
            v10 = (uint64_t)v4 - (uint64_t)a1;
            v11 = a2 - 1 + ((uint64_t)a1 - (uint64_t)v4);
            if (a4 < v10 + v11) {
                v12 = 0;
                return (uint64_t)v12;
            }
            if ((uint32_t)sub_1411eb050(a1, v10, a3, v10, v1) == 0) {
                v12 = 0;
                return (uint64_t)v12;
            }
            v13 = a3 - v11 + a4;
            v14 = a3 + v10;
            if ((uint32_t)sub_1411eb050(v13, v11, (void *)v4 + 1, v11, v1) == 0) {
                v12 = 0;
                return (uint64_t)v12;
            }
            if (v4 != a1 || v4->f0x1_8 != 46) {
                if (a4 < 4) {
                    v15 = 0;
                } else {
                    if ((uint32_t)sub_14122e060(a3) /* likely */ == 0) {
                        v12 = 0;
                        return (uint64_t)v12;
                    }
                    v15 = 0;
                }
            } else {
                if (v14 == v13) {
                    v12 = 0;
                    return (uint64_t)v12;
                }
                if (((uint8_t)v1 & 8) == 0) {
                    v15 = 0;
                } else {
                    v15 = (uint32_t)(v10 + 1);
                }
            }
            if (((uint64_t)v13 == (uint64_t)v14 + 1 && *(uint8_t *)v14 == 42) || v14 == v13) {
                v12 = 1;
                return (uint64_t)v12;
            }
            do {
                v16 = *(uint8_t *)v14;
                v17 = v16 - 45;
                if ((v17 > 45 || !(((uint64_t)0x3ffffff01ff9 >> ((uint64_t)v17 & 0x3f)) & 1)) && (uint8_t)(v16 - 97) >= 26 && (v15 == 0 || v16 != 46)) {
                    v12 = 0;
                    return (uint64_t)v12;
                }
                v14 = v14 + 1;
            } while (v14 != v13);
            v12 = 1;
            return (uint64_t)v12;
        }
    }
L_b59:
    v18 = sub_1411eb050(a1, a2, a3, a4, v1);
    return v18;
}
