/* sub_1406f9e00 @ 0x1406f9e00
 * 734 bytes, 65 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f9ea8 memmove (import)
 *   0x1406f9ebe sub_1402d7bd0
 *   0x1406f9ee0 sub_140324c10
 *   0x1406f9ef0 sub_140577d20
 * structure: 33 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406f9e00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f9e00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9e00_1) == 16, "");

struct s_1406f9e00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[72];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9e00_0) == 92, "");

// 0x1406f9e00 sub_1406f9e00 (734 bytes)
// likely: that there is no result (heuristic)
void sub_1406f9e00(struct s_1406f9e00_0 *a1, struct s_1406f9e00_1 *a2, int32_t a3, uint32_t a4)
{
    int32_t v1, v2, v7, v8, v13, v37;
    uint32_t v3, v6, v9, v10, v11, v12, v23, v27, v31, v33, v35;
    uint64_t v4, v5, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24;
    void *v25, *v28, *v30, *v32, *v34, *v36;
    bool v26, v29;

    v1 = a2->f0x8_32;
    v2 = a1->f0x8_32;
    if (v1 < 1) {
        v3 = 0xffffffff;
        v4 = 0xffffffff;
    } else {
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0;
        do {
            if ((uint32_t)v4 == -1) {
                if (*(float_u *)(v5 + a2->f0x0_64) >= a1->f0x54_f32) {
                    v4 = v6;
                    goto continue_b6;
                }
            }
            if (*(float_u *)(v5 + a2->f0x0_64) > a1->f0x58_f32) {
                v3 = v6;
                goto L_b9;
            }
        continue_b6:
            v7 = v6 + 1;
            v5 = v5 + 68;
            v6 = v7;
        } while ((int32_t)v6 < v1);
        v3 = 0xffffffff;
    }
L_b9:
    v8 = v3 != -1 ? v3 : (uint32_t)v1;
    v9 = v8 - (uint32_t)v4;
    v10 = v1 - v9;
    if (v10 != (uint32_t)v4) {
        memmove((int64_t)(int32_t)v4 * 68 + a2->f0x0_64, (int64_t)v8 * 68 + a2->f0x0_64, (int64_t)(int32_t)(v10 - (uint32_t)v4) * 68) /* likely */;
    }
    v11 = a2->f0xc_32;
    v12 = a2->f0x8_32 - v9;
    a2->f0x8_32 = v12;
    v13 = (uint32_t)sub_1402d7bd0(v12, v11, 68);
    if ((uint32_t)v13 != a2->f0xc_32) {
        a2->f0xc_32 = v13;
        v14 = a2->f0x0_64;
        if (v14 != 0 || v13 >= 1) {
            a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 * 68), 8) /* likely */;
        }
    }
    sub_140577d20(a2, (uint32_t)v4, (uint32_t)v2);
    if (v2 < 1) {
        return;
    }
    v15 = 0;
    v16 = (int64_t)(int32_t)v4 * 68;
    v17 = 0;
    v18 = v2;
    v19 = v2;
    for (;;) {
        *(uint32_u *)(v16 + a2->f0x0_64) = *(uint32_u *)(v15 + a1->f0x0_64);
        *(uint8_t *)(v16 + a2->f0x0_64 + 64) = *(uint8_t *)(v15 + a1->f0x0_64 + 124);
        if (a3 < 1) {
            v19 = v18;
            goto continue_b63;
        }
        v20 = a4;
        v21 = (int64_t)(int32_t)v17 << 7;
        v22 = (int64_t)(int32_t)(v17 + v4) * 68;
        v23 = v20;
        v24 = 0;
        do {
            v25 = (void *)(a1->f0x0_64 + 4 + v21);
            v26 = v23 == 0;
            if (!v26) {
                if (v23 == 1) {
                    v25 = v25 + 12;
                } else if (v23 == 2) {
                    v25 = v25 + 4;
                } else if (v23 == 3) {
                    v25 = v25 + 16;
                } else if (v23 == 4) {
                    v25 = v25 + 8;
                } else {
                    v25 = v25 + 20;
                }
            }
            v27 = *(uint32_u *)v25;
            v28 = (void *)(a2->f0x0_64 + 4 + v22);
            v29 = (uint32_t)v24 == 0;
            if (!v29) {
                if ((uint32_t)v24 != 1) {
                    v28 = v28 + 8;
                } else {
                    v28 = v28 + 4;
                }
            }
            *(uint32_u *)v28 = v27;
            v30 = (void *)(a1->f0x0_64 + 28 + v21);
            if (!v26) {
                if (v23 == 1) {
                    v30 = v30 + 12;
                } else if (v23 == 2) {
                    v30 = v30 + 4;
                } else if (v23 == 3) {
                    v30 = v30 + 16;
                } else if (v23 == 4) {
                    v30 = v30 + 8;
                } else {
                    v30 = v30 + 20;
                }
            }
            v31 = *(uint32_u *)v30;
            v32 = (void *)(a2->f0x0_64 + 16 + v22);
            if (!v29) {
                if ((uint32_t)v24 != 1) {
                    v32 = v32 + 8;
                } else {
                    v32 = v32 + 4;
                }
            }
            *(uint32_u *)v32 = v31;
            v33 = v24 + v20;
            v34 = (void *)(a1->f0x0_64 + 52 + v21);
            if (v33 != 0) {
                if (v33 == 1) {
                    v34 = v34 + 12;
                } else if (v33 == 2) {
                    v34 = v34 + 4;
                } else if (v33 == 3) {
                    v34 = v34 + 16;
                } else if (v33 == 4) {
                    v34 = v34 + 8;
                } else {
                    v34 = v34 + 20;
                }
            }
            v35 = *(uint32_u *)v34;
            v36 = (void *)(a2->f0x0_64 + 28 + v22);
            if (v29) goto continue_b61;
            if ((uint32_t)v24 != 1) {
                v36 = v36 + 8;
            } else {
                v36 = v36 + 4;
            }
        continue_b61:
            v37 = (uint32_t)v24 + 1;
            *(uint32_u *)v36 = v35;
            v23 = v23 + 1;
            v24 = (uint32_t)v37;
        } while (v37 < a3);
    continue_b63:
        v18 = v19 - 1;
        if (v19 != 1) {
            v15 = v15 + 128;
            v16 = v16 + 68;
            v17 = (uint32_t)v17 + 1;
            v19 = v18;
        } else {
            break;
        }
    }
    return;
}
