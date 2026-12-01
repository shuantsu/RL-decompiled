/* sub_140f74920 @ 0x140f74920
 * 1204 bytes, 81 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f74970 sub_140f74520
 *   0x140f74996 sub_140f74e80
 *   0x140f749ff sub_140f74e80
 *   0x140f74a53 sub_140f74e10
 *   0x140f74a7a sub_140f746f0
 *   0x140f74ab0 sub_140f74e80
 *   0x140f74ba3 sub_140f74200
 *   0x140f74bbc sub_140f74390
 *   0x140f74bec sub_140f74e80
 *   0x140f74ca4 sub_140f74e80
 *   0x140f74d5d sub_140f740c0
 *   0x140f74d76 sub_140f74e80
 *   0x140f74da7 sub_140f74e80
 * tail calls:
 *   sub_140e9e060
 * structure: 65 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f74920(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9e010_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f74920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f74920_0) == 20, "");

// 0x140f74920 sub_140f74920 (1204 bytes)
// likely: the result (heuristic)
int8_t sub_140f74920(struct s_140f74920_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v8, v15, v17, v19, v23, v25, v29, v30, v32;
    void *v3, *v6, *v10, *v11, *v12, *v20, *v26, *v31;
    uint16_t v4, v7, v9, v13, v14, v16, v18, v21, v22, v24, v27, v28;

    if (a3 > 13) {
        return 0;
    }
    v1 = (int32_t)a3;
    switch (v1) {
    case 0:
        return 1;
    case 1:
        if (a2 == NULL) {
            return 1;
        }
        v2 = sub_140f74520(a2, a1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        break;
    case 2: case 7:
        if (a2 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_140f74e80(a2, a1) == 0) {
            return 0;
        }
        v3 = a2 - *(int32_u *)a2;
        if (*(uint16_u *)v3 < 5) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v4 = *(uint16_u *)(v3 + 4);
        if (v4 == 0) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v5 = a1->f0x8_64;
        if (v5 >= 3) {
            if (v4 - a1->f0x0_64 + (uint64_t)a2 <= v5 - 2) {
                a1->f0x10_32 = a1->f0x10_32 - 1;
                return 1;
            }
        }
        break;
    case 3:
        if (a2 == NULL) {
            return 1;
        }
        v1 = sub_140f74e80(a2, a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v6 = a2 - *(int32_u *)a2;
        if (*(uint16_u *)v6 >= 5) {
            v7 = *(uint16_u *)(v6 + 4);
            if (v7 != 0) {
                v8 = a1->f0x8_64;
                if (v8 < 3) {
                    v1 = v7;
                    return 0;
                }
                v1 = v8 - 2;
                if (v7 - a1->f0x0_64 + (uint64_t)a2 > v1) {
                    return 0;
                }
            }
        }
        v1 = sub_140f74e10(a2, a1, 6);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        if (*(uint16_u *)v6 >= 7) {
            v9 = *(uint16_u *)(v6 + 6);
            v10 = a2 + v9;
            if (v9 == 0) {
                v1 = v9;
            } else {
                v11 = v10 + *(uint32_u *)v10;
                if (v11 == NULL) {
                    v1 = v9;
                } else {
                    v1 = sub_140f746f0(v11, a1);
                    if ((uint8_t)v1 == 0) {
                        return 0;
                    }
                }
            }
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
        return 1;
    case 4:
        if (a2 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_140f74e80(a2, a1) == 0) {
            return 0;
        }
        v12 = a2 - *(int32_u *)a2;
        v13 = *(uint16_u *)v12;
        if (v13 < 5) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v14 = *(uint16_u *)(v12 + 4);
        if (v14 != 0) {
            v15 = a1->f0x8_64;
            if (v15 < 29) break;
            if (v14 - a1->f0x0_64 + (uint64_t)a2 > v15 - 28) break;
        }
        if (v13 < 7) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v16 = *(uint16_u *)(v12 + 6);
        if (v16 != 0) {
            v17 = a1->f0x8_64;
            if (v17 < 29) break;
            if (v16 - a1->f0x0_64 + (uint64_t)a2 > v17 - 28) break;
        }
        if (v13 < 9) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v18 = *(uint16_u *)(v12 + 8);
        if (v18 == 0) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v19 = a1->f0x8_64;
        if (v19 >= 5) {
            if (v18 - a1->f0x0_64 + (uint64_t)a2 <= v19 - 4) {
                a1->f0x10_32 = a1->f0x10_32 - 1;
                return 1;
            }
        }
        break;
    case 5:
        if (a2 == NULL) {
            return 1;
        }
        v2 = sub_140f74200(a2, a1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        break;
    case 6:
        if (a2 == NULL) {
            return 1;
        }
        v2 = sub_140f74390(a2, a1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        break;
    case 8:
        return sub_140e9e060(a1, a2);
    case 9:
        if (a2 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_140f74e80(a2, a1) == 0) {
            return 0;
        }
        v20 = a2 - *(int32_u *)a2;
        v21 = *(uint16_u *)v20;
        if (v21 < 5) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v22 = *(uint16_u *)(v20 + 4);
        if (v22 != 0) {
            v23 = a1->f0x8_64;
            if (v23 < 3) break;
            if (v22 - a1->f0x0_64 + (uint64_t)a2 > v23 - 2) break;
        }
        if (v21 < 7) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v24 = *(uint16_u *)(v20 + 6);
        if (v24 == 0) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v25 = a1->f0x8_64;
        if (v25 >= 49) {
            if (v24 - a1->f0x0_64 + (uint64_t)a2 <= v25 - 48) {
                a1->f0x10_32 = a1->f0x10_32 - 1;
                return 1;
            }
        }
        break;
    case 10:
        if (a2 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_140f74e80(a2, a1) == 0) {
            return 0;
        }
        v26 = a2 - *(int32_u *)a2;
        v27 = *(uint16_u *)v26;
        if (v27 < 5) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v28 = *(uint16_u *)(v26 + 4);
        if (v28 != 0) {
            v29 = a1->f0x8_64;
            if (v29 < 3) break;
            if (v28 - a1->f0x0_64 + (uint64_t)a2 > v29 - 2) break;
        }
        if (v27 < 7) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        v30 = *(uint16_u *)(v26 + 6);
        goto L_b68;
    case 11:
        if (a2 == NULL) {
            return 1;
        }
        v2 = sub_140f740c0(a2, a1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        break;
    case 12:
        if (a2 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_140f74e80(a2, a1) != 0) {
            a1->f0x10_32 = a1->f0x10_32 - 1;
            return 1;
        }
        break;
    case 13:
        if (a2 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_140f74e80(a2, a1) != 0) {
            v31 = a2 - *(int32_u *)a2;
            if (*(uint16_u *)v31 < 5) {
                a1->f0x10_32 = a1->f0x10_32 - 1;
                return 1;
            }
            v30 = *(uint16_u *)(v31 + 4);
            goto L_b68;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
L_b68:
    if ((uint16_t)v30 == 0) {
        a1->f0x10_32 = a1->f0x10_32 - 1;
        return 1;
    }
    v32 = a1->f0x8_64;
    if (v32 < 2) {
        return 0;
    }
    if (v30 - a1->f0x0_64 + (uint64_t)a2 > v32 - 1) {
        return 0;
    }
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return 1;
}
