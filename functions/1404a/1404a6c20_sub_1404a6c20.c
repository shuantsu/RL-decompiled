/* sub_1404a6c20 @ 0x1404a6c20
 * 1041 bytes, 72 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a6c95 sub_1404b7a10
 *   0x1404a6d11 sub_1404ad120
 *   0x1404a6d55 sub_1404ad120
 *   0x1404a6d9f sub_1404a5050
 *   0x1404a6e58 sub_1404a6640
 *   0x1404a6efc sub_1404a6c20
 *   0x1404a6fca sub_1404b0f30
 * tail calls:
 *   sub_1404a6640
 *   sub_1404a52f0
 *   sub_1404a5760
 * structure: 36 ifs, 1 switches, 6 loops, 11 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a6c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a6c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6c20_0) == 64, "");

struct s_1404a6c20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1404a6c20_32 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6c20_2) == 72, "");

struct s_1404a6c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6c20_1) == 16, "");

struct s_1404a6c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a6c20_32) == 16, "");

// 0x1404a6c20 sub_1404a6c20 (1041 bytes)
// likely: that there is no result (heuristic)
void sub_1404a6c20(struct s_1404a6c20_0 *a1, struct s_1404a6c20_1 *a2, struct s_1404a6c20_2 *a3)
{
    void *v1, *v3, *v6, *v8, *v10, *v11, *v12, *v14, *v15, *v17, *v19, *v22, *v25, *v27;
    uint32_t v2, v9, v20;
    uint64_t v4, v26;
    struct s_1404a6c20_32 *v5, *v24;
    uint8_t v7, v13, v16, v18, v21, v23;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x0_64;
    v2 = (int32_t)*(int8_t *)v1 - 34;
    if (v2 > 89) {
        sub_1404a5760(a1, a2, a3); return;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        sub_1404a6640(a1, a2, a3, 0); return;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 77: case 78: case 79: case 80: case 81: case 83: case 84: case 85: case 86: case 87: case 88:
        sub_1404a5760(a1, a2, a3); return;
    case 57:
        sub_1404a52f0(a1, a2, a3); return;
    case 68:
        v3 = v1 + 1;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 97) goto L_b8;
        v3 = v1 + 2;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 108) goto L_b8;
        v3 = v1 + 3;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 115) goto L_b8;
        v3 = v1 + 4;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 101) goto L_b8;
        a2->f0x0_64 = (uint64_t)v1 + 5;
        v4 = sub_1404ad120(a3, 0);
        break;
    case 76:
        v3 = v1 + 1;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 117) goto L_b8;
        v3 = v1 + 2;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 108) goto L_b8;
        v3 = v1 + 3;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 108) goto L_b8;
        a2->f0x0_64 = (uint64_t)v1 + 4;
        v4 = sub_1404b7a10(a3);
        break;
    case 82:
        v3 = v1 + 1;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 114) goto L_b8;
        v3 = v1 + 2;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 117) goto L_b8;
        v3 = v1 + 3;
        a2->f0x0_64 = (uint64_t)v3;
        if (*(uint8_t *)v3 != 101) goto L_b8;
        a2->f0x0_64 = (uint64_t)v1 + 4;
        v4 = sub_1404ad120(a3, 1);
        break;
    case 89:
        a2->f0x0_64 = (uint64_t)v1 + 1;
        if (a3->f0x38_64 + 16 > a3->f0x40_64) {
            sub_1404a5050((void *)a3 + 32, 1);
        }
        v5 = (struct s_1404a6c20_32 *)a3->f0x38_64;
        a3->f0x38_64 = (uint64_t)v5 + 16;
        *(uint128_u *)v5 = 0;
        v5->f0xe_16 = 3;
        *(uint128_u *)local_28 = *(uint128_u *)a2;
        v6 = *(ptr_u *)local_28;
        for (;;) {
            v7 = *(uint8_t *)v6;
            if (v7 == 32) goto continue_1404a6de4;
            if (((uint8_t)((uint64_t)v7 - 9) & 0xfa) == 0 && v7 != 14) goto continue_1404a6de4;
            *(ptr_u *)local_28 = v6;
            *(uint128_u *)a2 = *(uint128_u *)local_28;
            if (a1->f0x30_32 != 0) {
                return;
            }
            v8 = (void *)a2->f0x0_64;
            if (*(uint8_t *)v8 != 125) {
                v9 = 0;
                do {
                    v10 = (void *)a2->f0x0_64;
                    if (*(uint8_t *)v10 != 34) {
                        v11 = v10 - a2->f0x8_64;
                        a1->f0x30_32 = 4;
                    } else {
                        sub_1404a6640(a1, a2, a3, 1);
                        if (a1->f0x30_32 != 0) {
                            return;
                        }
                        *(uint128_u *)local_28 = *(uint128_u *)a2;
                        v12 = *(ptr_u *)local_28;
                        for (;;) {
                            v13 = *(uint8_t *)v12;
                            if (v13 == 32) goto continue_1404a6e88;
                            if (((uint8_t)((uint64_t)v13 - 9) & 0xfa) != 0 || v13 == 14) break;
                        continue_1404a6e88:
                            v12 = v12 + 1;
                        }
                        *(ptr_u *)local_28 = v12;
                        *(uint128_u *)a2 = *(uint128_u *)local_28;
                        if (a1->f0x30_32 != 0) {
                            return;
                        }
                        v14 = (void *)a2->f0x0_64;
                        if (*(uint8_t *)v14 != 58) {
                            v11 = v14 - a2->f0x8_64;
                            a1->f0x30_32 = 5;
                        } else {
                            a2->f0x0_64 = (uint64_t)v14 + 1;
                            *(uint128_u *)local_28 = *(uint128_u *)a2;
                            v15 = *(ptr_u *)local_28;
                            for (;;) {
                                v16 = *(uint8_t *)v15;
                                if (v16 == 32) goto continue_1404a6ed7;
                                if (((uint8_t)((uint64_t)v16 - 9) & 0xfa) != 0 || v16 == 14) break;
                            continue_1404a6ed7:
                                v15 = v15 + 1;
                            }
                            *(ptr_u *)local_28 = v15;
                            *(uint128_u *)a2 = *(uint128_u *)local_28;
                            if (a1->f0x30_32 != 0) {
                                return;
                            }
                            sub_1404a6c20(a1, a2, a3) /* likely */;
                            if (a1->f0x30_32 != 0) {
                                return;
                            }
                            *(uint128_u *)local_28 = *(uint128_u *)a2;
                            v17 = *(ptr_u *)local_28;
                            for (;;) {
                                v18 = *(uint8_t *)v17;
                                if (v18 == 32) goto continue_1404a6f2c;
                                if (((uint8_t)((uint64_t)v18 - 9) & 0xfa) != 0 || v18 == 14) break;
                            continue_1404a6f2c:
                                v17 = v17 + 1;
                            }
                            *(ptr_u *)local_28 = v17;
                            *(uint128_u *)a2 = *(uint128_u *)local_28;
                            if (a1->f0x30_32 != 0) {
                                return;
                            }
                            v19 = (void *)a2->f0x0_64;
                            v20 = v9 + 1;
                            v21 = *(uint8_t *)v19;
                            if (v21 == 44) {
                                a2->f0x0_64 = (uint64_t)v19 + 1;
                                *(uint128_u *)local_28 = *(uint128_u *)a2;
                                v22 = *(ptr_u *)local_28;
                                for (;;) {
                                    v23 = *(uint8_t *)v22;
                                    if (v23 == 32) goto continue_1404a6f78;
                                    if (((uint8_t)((uint64_t)v23 - 9) & 0xfa) != 0 || v23 == 14) goto continue_1404a6f7d;
                                continue_1404a6f78:
                                    v22 = v22 + 1;
                                }
                            }
                            if (v21 == 125) {
                                a2->f0x0_64 = (uint64_t)v19 + 1;
                                if ((uint8_t)sub_1404b0f30(a3, v20) != 0) {
                                    return;
                                }
                                v11 = (void *)(a2->f0x0_64 - a2->f0x8_64);
                                a1->f0x30_32 = 16;
                            } else {
                                v11 = v19 - a2->f0x8_64;
                                a1->f0x30_32 = 6;
                            }
                        }
                    }
                    a1->f0x38_64 = (uint64_t)v11;
                    return;
                continue_1404a6f7d:
                    *(ptr_u *)local_28 = v22;
                    *(uint128_u *)a2 = *(uint128_u *)local_28;
                    v9 = v20;
                } while (a1->f0x30_32 == 0);
            } else {
                a2->f0x0_64 = (uint64_t)v8 + 1;
                v24 = (struct s_1404a6c20_32 *)a3->f0x38_64;
                a3->f0x38_64 = (uint64_t)v24;
                *(uint16_u *)((void *)v24 - 2) = 3;
                v25 = (void *)v24 - 8;
                *(uint64_u *)v25 = *(uint64_u *)v25 & 0xffff000000000000;
                *(uint64_u *)((void *)v24 - 16) = 0;
            }
            return;
        continue_1404a6de4:
            v6 = v6 + 1;
        }
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)v4 != 0) {
        return;
    }
    v26 = a2->f0x0_64 - a2->f0x8_64;
    a1->f0x30_32 = 16;
    a1->f0x38_64 = v26;
    return;
L_b8:
    v27 = v3 - a2->f0x8_64;
    a1->f0x30_32 = 3;
    a1->f0x38_64 = (uint64_t)v27;
    return;
}
