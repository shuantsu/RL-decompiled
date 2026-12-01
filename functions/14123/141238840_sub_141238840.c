/* sub_141238840 @ 0x141238840
 * source (likely, from 1 reporter call): crypto\asn1\tasn_prn.c:402
 * 876 bytes, 53 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141238852 __chkstk
 *   0x1412388a2 sub_141238bf0
 *   0x1412388ce (indirect)
 *   0x1412388f9 sub_141295390
 *   0x14123891c sub_141295390
 *   0x141238935 sub_1411e3130
 *   0x14123894f __security_check_cookie
 *   0x141238973 sub_1411e3130
 *   0x141238986 sub_1411e3130
 *   0x1412389e9 sub_1411e3130
 *   0x141238a00 sub_1411eb470
 *   0x141238a17 sub_1411e3130
 *   0x141238a39 sub_1411e1720
 *   0x141238a49 sub_141264700
 *   0x141238a59 sub_14125a0b0
 *   0x141238a69 sub_1411f2410
 *   0x141238a70 sub_1411f21a0
 *   0x141238a93 sub_1411f24e0
 *   0x141238aaa sub_1412082d0
 *   0x141238ad4 sub_1412082d0
 *   0x141238af0 sub_1411e3130
 *   0x141238b15 sub_141294f00
 *   0x141238b3b sub_1411e3130
 *   0x141238b5b sub_141295350
 *   0x141238b77 sub_141245000
 *   0x141238b95 sub_1411e3130
 * structure: 28 ifs, 1 switches, 0 loops, 13 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f65a08 "TRUE"
 *   0x141f65a10 "FALSE"
 *   0x141f87320 "crypto\\asn1\\tasn_prn.c"
 *   0x141f87400 "BOOL ABSENT"
 *   0x141f87410 "%s (%s)"
 *   0x141f87418 " (%ld unused bits)\n"
 *   0x141f8742c "NULL\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f63cdc g_141f63cdc arg
 * interface:
 *   signature: i64@rax sub_141238840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141238840_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141238840_33 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238840_2) == 36, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_141238840_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238840_32) == 20, "");

struct s_141238840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238840_33) == 64, "");

struct s_141238840_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141238840_34 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238840_34) == 20, "");

// 0x141238840 sub_141238840 (876 bytes)
// likely: the result (heuristic)
uint64_t sub_141238840(struct s_1411e2570_0 *a1, void *a2, struct s_141238840_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141238840_32 *v1;
    struct s_141238840_33 *v2;
    uint64_t v3, v4, v10, v16, v19, v22, v23, v24, v25, v26;
    uint32_t v5, v6, v9, v11, v12, v13, v14, v15, v17, v18;
    struct s_141238840_34 *v7, *v8, *v21;
    int32_t v20;
    uint8_t local_a8[80];

    __chkstk();
    v1 = (struct s_141238840_32 *)a7;
    v2 = (struct s_141238840_33 *)a3->f0x18_64;
    if ((uint32_t)sub_141238bf0(a1, a4, a5, a6, v1) == 0) {
        return 0;
    }
    if (v2 != NULL) {
        v3 = v2->f0x38_64;
        if (v3 != 0) {
            v4 = ((fn_t)v3)(a1, a2, a3, a4, v1) /* likely */;
            return v4;
        }
    }
    if (a3->f0x0_8 != 5) {
        v5 = a3->f0x4_32;
        if (v5 == 1) {
            v6 = v5;
            v7 = NULL;
            goto L_b8;
        }
        v7 = *(ptr_u *)a2;
        v6 = v5;
    } else {
        v7 = *(ptr_u *)a2;
        v6 = v7->f0x4_32 & 0xfffffeff;
    }
    if (v6 == -4) {
        v8 = (struct s_141238840_34 *)v7->f0x8_64;
        v9 = v7->f0x0_32;
        if ((v1->f0x0_8 & 0x10) != 0) {
            v6 = v9;
            a2 = (void *)v7 + 8;
            v10 = 0;
            v7 = v8;
            goto L_b15;
        }
        v10 = sub_141295390(v9);
        v6 = v9;
        a2 = (void *)v7 + 8;
        v7 = v8;
        goto L_b15;
    }
L_b8:
    if ((v1->f0x0_8 & 8) == 0) {
        v10 = 0;
    } else {
        v10 = sub_141295390(v6);
    }
L_b15:
    if (v6 != 5) {
        if (v10 != 0) {
            if ((int32_t)sub_1411e3130(a1, v10) /* likely */ < 1) {
                return 0;
            }
            if ((int32_t)sub_1411e3130(a1, &g_141f63cdc) /* likely */ < 1) {
                return 0;
            }
        }
        v11 = v6 + 3;
        if (v11 <= 27) {
            switch ((int64_t)(int32_t)v11) {
            case 0: case 19: case 20:
                if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ < 1) {
                    return 0;
                }
                v12 = (int32_t)sub_141295350(a1, v7->f0x8_64, v7->f0x0_32, a4, 0) > 0;
                v13 = 0;
                goto L_b49;
            case 1: case 2: case 3: case 8: case 10: case 11: case 12: case 14: case 15: case 16: case 17: case 18: case 21: case 22: case 23: case 24: case 25:
                break;
            case 4:
                v14 = *(uint32_u *)a2;
                if (v14 != -1) {
                    v15 = v14;
                    v16 = v15 == 0 ? (uint64_t)"FALSE" : (uint64_t)"TRUE";
                } else {
                    v17 = a3->f0x20_32;
                    if (v17 != -1) {
                        v18 = v17;
                        v16 = v18 == 0 ? (uint64_t)"FALSE" : (uint64_t)"TRUE";
                    } else {
                        v16 = (uint64_t)"BOOL ABSENT";
                    }
                }
                if ((int32_t)sub_1411e3130(a1, v16) /* likely */ < 1) {
                    return 0;
                }
                goto L_b51;
            case 5: case 13:
                v19 = sub_1411eb470(0, v7);
                if (v19 == 0) {
                    return 0;
                }
                v12 = (int32_t)sub_1411e3130(a1, v19) /* likely */ > 0;
                sub_1411e1720();
                v13 = 1;
                goto L_b49;
            case 6: case 7:
                if (v7->f0x4_32 != 3) {
                    if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ <= 0) {
                        v12 = 0;
                        v13 = 0;
                        goto L_b49;
                    }
                } else if ((int32_t)sub_1412082d0(a1, " (%ld unused bits)\n", v7->f0x10_32 & 7) /* likely */ <= 0) {
                    v12 = 0;
                    v13 = 0;
                    goto L_b49;
                }
                v20 = v7->f0x0_32;
                if (v20 >= 1) {
                    if ((int32_t)sub_141294f00(a1, v7->f0x8_64, (uint32_t)v20, a4 + 2) <= 0) {
                        v12 = 0;
                        v13 = 0;
                        goto L_b49;
                    }
                }
                v12 = 1;
                v13 = 0;
                goto L_b49;
            case 9:
                v21 = *(ptr_u *)a2;
                v22 = sub_1411f2410(v21);
                v23 = sub_1411f21a0((uint32_t)v22);
                sub_1411f24e0(local_a8, 80, v21, 1);
                if ((int32_t)sub_1412082d0(a1, "%s (%s)", v23 != 0 ? v23 : (uint64_t)&g_141d8c2b8, local_a8) /* likely */ < 1) {
                    return 0;
                }
                goto L_b51;
            case 26:
                v24 = sub_141264700(a1, v7);
                v12 = v24;
                v13 = 1;
                goto L_b49;
            case 27:
                v25 = sub_14125a0b0(a1, v7);
                v12 = v25;
                v13 = 1;
                goto L_b49;
            default:
                __unreachable();
            }
        }
        v26 = sub_141245000(a1, v7, (uint16_t)v1->f0x10_32);
        v12 = v26;
        v13 = 1;
    L_b49:
        if (v12 == 0) {
            return 0;
        }
        if (v13 == 0) {
            return 1;
        }
    L_b51:
        if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ < 1) {
            return 0;
        }
    } else if ((int32_t)sub_1411e3130(a1, "NULL\n") /* likely */ <= 0) {
        return 0;
    }
    return 1;
}
