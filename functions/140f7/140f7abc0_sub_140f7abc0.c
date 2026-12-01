/* sub_140f7abc0 @ 0x140f7abc0
 * 1575 bytes, 108 blocks, 426 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7add0 sub_140e9e3e0
 *   0x140f7ae13 char std::ctype<char>::tolower(char) const (import)
 *   0x140f7ae36 sub_140e9ea40
 *   0x140f7aec7 sub_140e9f960
 *   0x140f7aed4 sub_140f7abc0
 *   0x140f7aef7 sub_140ea7690
 *   0x140f7af12 sub_140f7b7f0
 *   0x140f7b011 sub_140e9e3e0
 *   0x140f7b030 sub_140f79f50
 *   0x140f7b058 sub_140f7a490
 *   0x140f7b16d sub_140ea7610
 *   0x140f7b1d6 void std::_Xregex_error(enum std::regex_constants::error_type) (import)
 *   0x140f7b1e1 void std::_Xregex_error(enum std::regex_constants::error_type) (import)
 * structure: 58 ifs, 1 switches, 4 loops, 34 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ef1080 g_141ef1080 read|addr|indexed 1
 * interface:
 *   signature: i8@rax sub_140f7abc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9f960_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f7abc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64; /* struct s_140f7abc0_1 * */
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64; /* pointer */
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64; /* struct s_140f7abc0_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[16];
            uint64_t f0x20_64; /* struct s_140f7abc0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7abc0_1) == 64, "");

struct s_140f7abc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint64_t f0x28_64; /* pointer */
            uint8_t _pad_0x30[24];
            uint64_t f0x48_64; /* pointer */
            uint8_t _pad_0x50[24];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[16];
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[16];
            uint64_t f0x98_64; /* pointer */
            uint64_t f0xa0_64; /* pointer */
            uint8_t _pad_0xa8[16];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[3];
            uint32_t f0xbc_32;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t _pad_0xc2[2];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[8];
            uint64_t f0xd0_64; /* struct s_140f7abc0_32 * */
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7abc0_0) == 228, "");

struct s_140f7abc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7abc0_32) == 16, "");

struct s_140f7abc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7abc0_33) == 16, "");

// 0x140f7abc0 sub_140f7abc0 (1575 bytes)
// likely: the result (heuristic)
int8_t sub_140f7abc0(struct s_140f7abc0_0 *a1, struct s_140f7abc0_1 *a2)
{
    int32_t v1, v2, v3, v5, v73;
    uint64_t v4, v11, v14, v15, v20, v24, v25, v34, v36, v39, v40, v41, v44, v51, v52, v55, v56, v60,
        v62, v63, v65, v66, v67, v69;
    uint8_t v6, v21, v30, v38;
    uint32_t v7, v8, v9, v12, v13, v16, v17, v18, v19, v32, v35, v37, v43, v45, v50, v54, v57, v59, v61,
        v72, v74;
    uint16_t v10;
    bool v22;
    void *v23, *v26, *v27, *v29, *v33, *v46, *v47, *v48, *v49, *v58, *v64, *v68;
    struct s_140f7abc0_1 *v28, *v42, *v53;
    struct s_140f7abc0_33 *v31;
    int64_t v70, v71;
    uint64_t local_58;
    uint8_t local_50[24];
    uint64_t local_38;

    v1 = a1->f0xe0_32;
    if (v1 >= 1) {
        v2 = v1 - 1;
        a1->f0xe0_32 = v2;
        if (v2 < 1) {
            std__Xregex_error(12) /* likely */;
            __trap("bp");
        }
    }
    v3 = a1->f0xdc_32;
    if (v3 < 1) {
        v4 = (uint32_t)v3;
    } else {
        v5 = v3 - 1;
        a1->f0xdc_32 = v5;
        if (v5 < 1) {
            std__Xregex_error(11) /* likely */;
            __trap("bp");
        }
        v4 = (uint32_t)v5;
    }
    v6 = 0;
    while (a2 != NULL) {
        v7 = a2->f0x8_32;
        if (v7 > 21) {
            return 0;
        }
        switch ((int64_t)(int32_t)v7) {
        case 0:
            return 0;
        case 1: case 8: case 9: case 17: case 20:
            goto L_b97;
        case 2:
            v8 = a1->f0xbc_32;
            if (!((v8 >> 8) & 1)) {
                v4 = a1->f0x98_64;
                if (a1->f0x0_64 == v4) {
                    v6 = (uint8_t)v8 & 1;
                    goto L_b97;
                }
            }
            v4 = a1->f0x0_64;
            v6 = *(uint8_t *)(v4 - 1) != 10;
            goto L_b97;
        case 3:
            v4 = a1->f0x0_64;
            if (v4 != a1->f0xa0_64) {
                v6 = *(uint8_t *)v4 != 10;
                goto L_b97;
            }
            v9 = a1->f0xbc_32;
            v6 = (uint8_t)(v9 >> 1) & 1;
            goto L_b97;
        case 4:
            v10 = a1->f0xbc_32;
            if (!((v10 >> 8) & 1)) {
                v11 = a1->f0x0_64;
                if (v11 == a1->f0x98_64) {
                    if (v11 == a1->f0xa0_64) {
                        v12 = a2->f0xc_32 & 1;
                        v6 = (((uint8_t)v10 & 0xc) == 0) == v12;
                        v4 = v12;
                        goto L_b97;
                    }
                    if (((uint8_t)v10 & 4) != 0) {
                        v13 = a2->f0xc_32 & 1;
                        v6 = v13 == 0;
                        v4 = v13;
                        goto L_b97;
                    }
                    v14 = *(uint8_t *)v11;
                    goto L_b21;
                }
            }
            v15 = a1->f0x0_64;
            if (v15 != a1->f0xa0_64) {
                v16 = a2->f0xc_32 & 1;
                v6 = (*(uint8_t *)(g_141ef1080 + *(uint8_t *)(v15 - 1)) != *(uint8_t *)(g_141ef1080 + *(uint8_t *)v15)) == v16;
                v4 = v16;
                goto L_b97;
            }
            if (((uint8_t)v10 & 8) != 0) {
                v17 = a2->f0xc_32 & 1;
                v6 = v17 == 0;
                v4 = v17;
                goto L_b97;
            }
            v14 = *(uint8_t *)(v15 - 1);
        L_b21:
            if (*(uint8_t *)(g_141ef1080 + v14) == 0) {
                v18 = a2->f0xc_32 & 1;
                v6 = v18 == 0;
                v4 = v18;
                goto L_b97;
            }
            v19 = a2->f0xc_32 & 1;
            v6 = v19 == 1;
            v4 = v19;
            goto L_b97;
        case 5:
            v20 = a1->f0x0_64;
            if (v20 == a1->f0xa0_64) {
                v6 = 1;
                goto break_b100;
            }
            v21 = *(uint8_t *)v20;
            if ((a1->f0xb8_8 & 0x3e) == 0) {
                if (v21 == 10) {
                    v6 = 1;
                    goto break_b100;
                }
                v22 = v21 == 13;
            } else {
                v22 = v21 == 0;
            }
            if (v22) {
                v6 = 1;
                goto break_b100;
            }
            if (v6 != 0) goto break_b100;
            v4 = v20 + 1;
            a1->f0x0_64 = v4;
            goto L_b98;
        case 6:
            v23 = (void *)a2->f0x28_64;
            v4 = sub_140e9e3e0(a1->f0x0_64, a1->f0xa0_64, v23, v23 + a2->f0x24_32, a1->f0xd0_64, a1->f0xb8_32);
            if (v4 == a1->f0x0_64) {
                v6 = 1;
                goto break_b100;
            }
            a1->f0x0_64 = v4;
            goto L_b97;
        case 7:
            v24 = a1->f0x0_64;
            if (v24 == a1->f0xa0_64) {
                v6 = 1;
                goto break_b100;
            }
            v25 = *(uint8_t *)v24;
            if ((a1->f0xb8_32 & 0x100) != 0) {
                v25 = (uint8_t)std__ctype_char__tolower_char_const(*(uint64_u *)(a1->f0xd0_64 + 8), v25) /* likely */;
            }
            v26 = (void *)a1->f0x0_64;
            v27 = v26 + 1;
            v28 = (struct s_140f7abc0_1 *)a2->f0x20_64;
            if (v28 != NULL) {
                v29 = (void *)sub_140e9ea40(v26, a1->f0xa0_64, v28);
                if (v29 != v26) {
                    v30 = 1;
                    goto L_b54;
                }
            }
            v31 = (struct s_140f7abc0_33 *)a2->f0x38_64;
            if (v31 != NULL) {
                v32 = v31->f0x4_32;
                if (v32 != 0) {
                    v33 = (void *)v31->f0x8_64;
                    v34 = 0;
                    do {
                        if (*(uint8_t *)(v33 + v34) <= (uint8_t)v25 && (uint8_t)v25 <= *(uint8_t *)(v33 + (uint32_t)(v34 + 1))) {
                            v30 = 1;
                            v29 = v27;
                            goto L_b54;
                        }
                        v35 = (uint32_t)v34 + 2;
                        v34 = v35;
                    } while (v35 < v32);
                }
            }
            v36 = a2->f0x28_64;
            if (v36 == 0) {
                v30 = 0;
                v29 = v27;
            } else {
                v37 = (uint32_t)(uint8_t)v25 & 7;
                if ((*(uint8_t *)(((uint64_t)(uint8_t)v25 >> 3) + v36) & (uint8_t)shl32(1, (uint8_t)v37)) == 0) {
                    v30 = 0;
                    v29 = v27;
                } else {
                    v30 = 1;
                    v29 = v27;
                }
            }
        L_b54:
            v38 = a2->f0xc_8 & 1;
            if (v30 == v38) {
                v6 = 1;
                goto break_b100;
            }
            a1->f0x0_64 = (uint64_t)v29;
            v6 = 0;
            v4 = v38;
            goto L_b98;
        case 10: case 11:
            v39 = a1->f0x0_64;
            sub_140e9f960(&local_58, a1);
            if ((uint8_t)sub_140f7abc0(a1, a2->f0x20_64) /* likely */ != (uint8_t)(v7 == 11)) {
                a1->f0x0_64 = v39;
            } else {
                a1->f0x0_64 = local_58;
                if ((void *)&a1->f0x8_64 != local_50) {
                    sub_140ea7690((void *)a1 + 8, local_50);
                    a1->f0x20_64 = local_38;
                }
                v6 = 1;
            }
            sub_140f7b7f0(local_50, /*out rax*/ &v4);
            goto L_b97;
        case 12:
            break;
        case 13:
            *(uint64_u *)(a1->f0x28_64 + ((uint64_t)a2->f0x20_32 << 4)) = a1->f0x0_64;
            v40 = a1->f0x20_64;
            v4 = a2->f0x20_32;
            if (v4 >= v40) goto L_b97;
            do {
                v40 = v40 - 1;
                v41 = a1->f0x8_64 + (v40 >> 5 << 2);
                *(uint32_u *)v41 = *(uint32_u *)v41 & ~((uint32_t)1 << ((uint32_t)v40 & 0x1f));
                v4 = a2->f0x20_32;
            } while (v4 < v40);
            goto L_b97;
        case 14:
            v42 = (struct s_140f7abc0_1 *)a2->f0x20_64;
            if (a1->f0xc1_8 == 0 && v42->f0x20_32 == 0) goto L_b97;
            v43 = v42->f0x20_32;
            v44 = a1->f0x8_64 + ((uint64_t)v43 >> 5 << 2);
            *(uint32_u *)v44 = *(uint32_u *)v44 | ((uint32_t)1 << (v43 & 0x1f));
            v4 = a1->f0x0_64;
            *(uint64_u *)(a1->f0x28_64 + ((uint64_t)v42->f0x20_32 << 4) + 8) = v4;
            goto L_b97;
        case 15:
            v45 = a2->f0x20_32;
            v4 = a1->f0x8_64;
            if (!(lshr32(*(uint32_u *)(v4 + ((uint64_t)v45 >> 5 << 2)), (uint32_t)((uint8_t)v45 & 0x1f)) & 1)) goto L_b97;
            v46 = (void *)a1->f0x0_64;
            v4 = a1->f0x28_64;
            v47 = (void *)(v4 + ((uint64_t)v45 << 4));
            v48 = *(ptr_u *)v47;
            v49 = *(ptr_u *)(v47 + 8);
            if (v48 != v49) {
                v46 = (void *)sub_140e9e3e0(v46, a1->f0xa0_64, v48, v49, a1->f0xd0_64, a1->f0xb8_32);
                if ((uint64_t)v46 == a1->f0x0_64) {
                    v6 = 1;
                    goto break_b100;
                }
                v4 = (uint64_t)v46;
            }
            a1->f0x0_64 = (uint64_t)v46;
            goto L_b97;
        case 16:
            v4 = sub_140f79f50(a1, a2) /* likely */;
            v6 = (uint8_t)v4 == 0 ? 1 : (uint32_t)v6;
            break;
        case 18:
            v50 = a2->f0xc_32;
            v51 = ((uint64_t)(v50 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v50 >> 1) & 1);
            v52 = 0;
            v4 = sub_140f7a490(a1, a2, v51, v52) /* likely */;
            v6 = (uint8_t)v4 == 0 ? 1 : (uint32_t)v6;
            break;
        case 19:
            v53 = (struct s_140f7abc0_1 *)a2->f0x20_64;
            if (v53->f0x34_32 == 0) {
                v54 = v53->f0xc_32;
                v55 = ((uint64_t)(v54 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v54 >> 1) & 1);
                v56 = *(uint32_u *)(a1->f0x80_64 + ((uint64_t)v53->f0x30_32 << 4));
                v4 = sub_140f7a490(a1, v53, v55, v56) /* likely */;
                v6 = (uint8_t)v4 == 0 ? 1 : (uint32_t)v6;
            }
            break;
        case 21:
            if ((a1->f0xbc_32 & 0x2020) != 0) {
                v4 = a1->f0x0_64;
                if (a1->f0x98_64 == v4) {
                    v6 = 1;
                    break;
                }
            }
            if (a1->f0xd8_8 != 0) {
                v4 = a1->f0xa0_64;
                if (a1->f0x0_64 != v4) {
                    v6 = 1;
                    break;
                }
            }
            if (a1->f0xc0_8 != 0) {
                v57 = a1->f0xc4_32;
                if (v57 == 0) break;
                v58 = (void *)a1->f0x48_64;
                v59 = 0;
                do {
                    v60 = v59;
                    v61 = (uint32_t)1 << ((uint8_t)v59 & 0x1f);
                    v4 = v60 >> 5;
                    v62 = v4 << 2;
                    if ((*(uint32_u *)(v58 + v62) & v61) == 0) goto continue_b90;
                    v4 = a1->f0x8_64;
                    if ((*(uint32_u *)(v62 + v4) & v61) == 0) goto continue_b90;
                    v4 = a1->f0x28_64;
                    v63 = v60 << 4;
                    v64 = (void *)(v4 + v63);
                    v65 = *(uint64_u *)v64;
                    v66 = a1->f0x68_64 + v63;
                    if (*(uint64_u *)v66 != v65) {
                        v67 = *(uint64_u *)v66;
                    } else {
                        v65 = *(uint64_u *)(v64 + 8);
                        v68 = (void *)(v66 + 8);
                        if (*(uint64_u *)v68 == v65) goto continue_b90;
                        v67 = *(uint64_u *)v68;
                    }
                    v69 = a1->f0x98_64;
                    v70 = v65 - v69;
                    v71 = v67 - v69;
                    if (v71 < v70) goto L_b95;
                    v4 = (v69 & 0xffffffffffffff00) | (uint8_t)(v71 < v70);
                    goto break_b96;
                continue_b90:
                    v72 = v59 + 1;
                    v59 = v72;
                } while (v59 < v57);
                break;
            }
        L_b95:
            sub_140ea7610((void *)a1 + 64, a1, /*out rax*/ &v4);
            a1->f0xc0_8 = 1;
            break;
        default:
            __unreachable();
        }
    break_b96:
        a2 = NULL;
    L_b97:
        if (v6 != 0) break;
    L_b98:
        if (a2 == NULL) break;
        a2 = (struct s_140f7abc0_1 *)a2->f0x10_64;
    }
break_b100:
    v73 = a1->f0xe0_32;
    if (v73 < 1) {
    } else {
        v74 = v73 + 1;
        a1->f0xe0_32 = v74;
    }
    return v6 == 0;
}
