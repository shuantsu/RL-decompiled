/* sub_1417396a0 @ 0x1417396a0
 * 621 bytes, 59 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417396e4 sub_141739910
 *   0x1417397dc sub_14173b160
 *   0x14173985e sub_14173b160
 * structure: 32 ifs, 0 switches, 6 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417396a0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1417396a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141739910_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417396a0_0) == 32, "");

struct s_141739910_1; /* likely: accessed elsewhere (types.h) */

// 0x1417396a0 sub_1417396a0 (621 bytes)
// likely: the result (heuristic)
int8_t sub_1417396a0(struct s_1417396a0_0 *a1)
{
    struct s_141739910_1 *v1, *v2;
    bool v3, v13, v16, v23, v34;
    uint8_t v4;
    uint32_t v5, v9, v11, v12, v17, v19, v20, v24, v26, v27, v28, v29, v30, v33, v36;
    uint64_t v6, v7, v8, v10, v14, v15, v18, v21, v22, v25, v31, v32, v35;

    v1 = (struct s_141739910_1 *)a1->f0x18_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_141739910_1 *)a1->f0x18_64;
            v3 = v1 == v2;
            a1->f0x18_64 = v3 ? 0 : (uint64_t)v2;
            if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) break;
            v1 = (struct s_141739910_1 *)a1->f0x18_64;
            if (v1 == NULL) goto L_b7;
        }
        if (v1 != NULL) {
            sub_141739910(a1, v1, 0, 1);
        }
    }
L_b7:
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = v5;
        v7 = *(uint64_u *)((void *)a1 + (v6 << 3) + 128);
        if (v7 != 0) {
            v8 = v7 == 0 ? v6 : 63 - clz64(v7);
        } else {
            v8 = 0xffffffff;
        }
        v9 = v5 + 1;
        if ((uint32_t)v8 != -1) {
            v10 = (v9 << 6) - (uint32_t)v8 - 1;
            break;
        }
        if (v9 >= 8) {
            v10 = v9 | (uint32_t)v8;
            break;
        }
        v5 = v9;
    }
    if ((uint32_t)v10 == -1) {
        return v4;
    }
    do {
        v11 = (uint32_t)v10 >> 6;
        v12 = (uint32_t)v10 & 0x3f;
        v13 = v12 == 0;
        if (v13) {
            v14 = v11;
        } else {
            v14 = v11 + 1;
            v15 = (((uint64_t)1 << ((uint8_t)(64 - v12) & 0x3f)) - 1) & *(uint64_u *)((void *)a1 + ((uint64_t)v11 << 3) + 0x3100);
            v16 = v15 == 0;
            if (v16) {
                v8 = v11;
            } else {
                v8 = v16 ? (uint64_t)v11 : 63 - clz64(v15);
                if ((uint32_t)v8 != -1) {
                    v17 = ((uint32_t)v14 << 6) - (uint32_t)v8 - 1;
                    goto L_b29;
                }
            }
        }
        if ((uint32_t)v14 <= 7) {
            do {
                v18 = *(uint64_u *)((void *)a1 + (v14 << 3) + 0x3100);
                if (v18 != 0) {
                    v8 = v18 == 0 ? v8 : 63 - clz64(v18);
                } else {
                    v8 = 0xffffffff;
                }
                v19 = (uint32_t)v14 + 1;
                if ((uint32_t)v8 != -1) {
                    v20 = v19;
                    v17 = (v20 << 6) - (uint32_t)v8 - 1;
                    goto L_b29;
                }
                v14 = v19;
            } while (v19 < 8);
        }
        v17 = 0xffffffff;
    L_b29:
        if ((uint32_t)v10 == (v17 == -1 ? 512 : v17)) {
            v8 = sub_14173b160((void *)a1 + 0x3100, (uint32_t)v10, a1);
            v4 = v4 | (uint8_t)v8;
        }
        if (v13) {
            v21 = v11;
        } else {
            v22 = (((uint64_t)1 << ((uint8_t)(64 - v12) & 0x3f)) - 1) & *(uint64_u *)((void *)a1 + ((uint64_t)v11 << 3) + 192);
            v21 = v11 + 1;
            v23 = v22 == 0;
            if (v23) {
                v8 = v11;
            } else {
                v8 = v23 ? (uint64_t)v11 : 63 - clz64(v22);
                if ((uint32_t)v8 != -1) {
                    v24 = ((uint32_t)v21 << 6) - (uint32_t)v8 - 1;
                    goto L_b42;
                }
            }
        }
        if ((uint32_t)v21 <= 7) {
            do {
                v25 = *(uint64_u *)((void *)a1 + (v21 << 3) + 192);
                if (v25 != 0) {
                    v8 = v25 == 0 ? v8 : 63 - clz64(v25);
                } else {
                    v8 = 0xffffffff;
                }
                v26 = (uint32_t)v21 + 1;
                if ((uint32_t)v8 != -1) {
                    v27 = v26;
                    v24 = (v27 << 6) - (uint32_t)v8 - 1;
                    goto L_b42;
                }
                v21 = v26;
            } while (v26 < 8);
        }
        v24 = 0xffffffff;
    L_b42:
        if ((uint32_t)v10 == (v24 == -1 ? 512 : v24)) {
            v8 = sub_14173b160((void *)a1 + 192, (uint32_t)v10, a1);
            v4 = v4 | (uint8_t)v8;
        }
        v28 = v10 + 1;
        v29 = v28 >> 6;
        v30 = v28 & 0x3f;
        if (v30 == 0) {
            v31 = v29;
        } else {
            v32 = (((uint64_t)1 << ((uint8_t)(64 - v30) & 0x3f)) - 1) & *(uint64_u *)((void *)a1 + ((uint64_t)v29 << 3) + 128);
            v33 = v29 + 1;
            v34 = v32 == 0;
            if (v34) {
                v31 = v33;
                v8 = v29;
            } else {
                v8 = v34 ? (uint64_t)v29 : 63 - clz64(v32);
                if ((uint32_t)v8 != -1) {
                    v10 = (v33 << 6) - (uint32_t)v8 - 1;
                    continue;
                }
                v31 = v33;
            }
        }
        if ((uint32_t)v31 > 7) {
            v10 = 0xffffffff;
        } else {
            do {
                v35 = *(uint64_u *)((void *)a1 + (v31 << 3) + 128);
                if (v35 != 0) {
                    v8 = v35 == 0 ? v8 : 63 - clz64(v35);
                } else {
                    v8 = 0xffffffff;
                }
                v36 = (uint32_t)v31 + 1;
                if ((uint32_t)v8 != -1) {
                    v10 = (v36 << 6) - (uint32_t)v8 - 1;
                    goto continue_b55;
                }
                v31 = v36;
            } while (v36 < 8);
            v10 = 0xffffffff;
        }
    continue_b55:;
    } while ((uint32_t)v10 != -1);
    return v4;
}
