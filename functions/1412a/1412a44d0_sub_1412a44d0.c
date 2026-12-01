/* sub_1412a44d0 @ 0x1412a44d0
 * 448 bytes, 43 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a44d5 __chkstk
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412a44d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412a44d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a44d0_0) == 16, "");

// 0x1412a44d0 sub_1412a44d0 (448 bytes)
// likely: that there is no result (heuristic)
void sub_1412a44d0(struct s_1412a44d0_0 *a1, void *a2)
{
    uint8_t v1, v4, v11, v12, v14, v16;
    bool v2, v5, v13;
    uint64_t v3, v6, v7;
    void *v8, *v9, *v10, *v15, *v17;

    __chkstk();
    for (;;) {
        v1 = *(uint8_t *)a2;
        v2 = v1 > 127;
        if (v2) break;
        v3 = a1->f0x8_64 + ((uint64_t)v1 << 1);
        if ((*(uint16_u *)v3 & 0x800) != 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        if (v2) break;
        if ((*(uint8_t *)v3 & 0x10) == 0) break;
        a2 = a2 + 1;
    }
    for (;;) {
        v4 = *(uint8_t *)a2;
        v5 = v4 > 127;
        if (v5) {
            a2 = a2 + 1;
        } else {
            v6 = (uint64_t)v4 << 1;
            v7 = a1->f0x8_64 + v6;
            if (*(int8_t *)v7 < 0) {
                *(uint8_t *)a2 = 0;
                break;
            }
            if (v5) {
                a2 = a2 + 1;
            } else if ((*(uint16_u *)v7 & 0x400) == 0) {
                if (v5) {
                    a2 = a2 + 1;
                } else {
                    v8 = (void *)a1->f0x8_64;
                    if ((*(uint8_t *)(v8 + v6) & 0x40) == 0) {
                        if (v5) {
                            a2 = a2 + 1;
                        } else {
                            v9 = (void *)a1->f0x8_64;
                            if ((*(uint8_t *)(v9 + v6) & 0x20) == 0) {
                                if (v5) {
                                    a2 = a2 + 1;
                                } else {
                                    if ((*(uint8_t *)(a1->f0x8_64 + v6) & 8) != 0) break;
                                    a2 = a2 + 1;
                                }
                            } else {
                                v10 = a2 + 1;
                                v11 = *(uint8_t *)v10;
                                if (v11 < 128) {
                                    a2 = v10 + ((uint64_t)(((uint32_t)*(uint16_u *)(v9 + ((uint64_t)v11 << 1)) >> 3) & 1) ^ 1);
                                } else {
                                    a2 = a2 + 2;
                                }
                            }
                        }
                    } else {
                        a2 = a2 + 1;
                        for (;;) {
                            v12 = *(uint8_t *)a2;
                            v13 = v12 > 127;
                            if ((!v13 && (*(uint8_t *)(v8 + ((uint64_t)v12 << 1)) & 8) != 0) || v12 == v4) {
                                a2 = (void *)(v12 != v4 ? (uint64_t)a2 : (uint64_t)a2 + 1);
                                break;
                            }
                            if (v13 || (*(uint8_t *)(v8 + ((uint64_t)v12 << 1)) & 0x20) == 0) goto continue_b31;
                            a2 = a2 + 1;
                            v14 = *(uint8_t *)a2;
                            if (v14 <= 127 && (*(uint8_t *)(v8 + ((uint64_t)v14 << 1)) & 8) != 0) break;
                        continue_b31:
                            a2 = a2 + 1;
                        }
                    }
                }
            } else {
                v15 = a2 + 1;
                for (;;) {
                    v16 = *(uint8_t *)v15;
                    if (v16 <= 127 && (*(uint8_t *)(a1->f0x8_64 + ((uint64_t)v16 << 1)) & 8) != 0) {
                        v17 = v15 + 1;
                        break;
                    }
                    if (v16 != v4) goto continue_b18;
                    v17 = v15 + 1;
                    if (*(uint8_t *)v17 != v4) break;
                    v15 = v17;
                continue_b18:
                    v15 = v15 + 1;
                }
                a2 = v16 != v4 ? v15 : v17;
            }
        }
    }
    return;
}
