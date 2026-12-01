/* sub_141625d40 @ 0x141625d40
 * 1338 bytes, 65 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141625df8 sub_1413741b0
 *   0x141625e15 class_14200f718::class_14200f718
 *   0x141625e25 sub_1413b0060
 *   0x141625e33 sub_141381120
 *   0x141625e3c sub_1413aeba0
 *   0x141625e45 class_14200f718::~class_14200f718
 *   0x141625e6a sub_1413c4fb0
 *   0x141625e7f sub_1413c5580
 *   0x141625e90 sub_1413c5580
 *   0x141625eb9 (indirect)
 *   0x141625ece sub_1413741b0
 *   0x141625eee class_14200f718::class_14200f718
 *   0x141625f01 sub_1413b0060
 *   0x141625f12 sub_141381560
 *   0x141625f1e sub_1413aeba0
 *   0x141625f2a class_14200f718::~class_14200f718
 *   0x141625f4f sub_1413c4fb0
 *   0x141625f64 sub_1413c5580
 *   0x141625f75 sub_1413c5580
 *   0x141625f96 sub_141653080
 *   0x141625fa8 sub_1413c4fb0
 *   0x141625fbd sub_1414d8d10
 *   0x141626035 sub_14163bcd0
 *   0x141626077 (indirect)
 *   0x141626084 sub_141650390
 *   0x14162609f sub_1413c4ca0
 *   0x141626117 sub_141622670
 *   0x141626143 sub_141622590
 *   0x141626175 sub_141613380
 *   0x141626187 sub_14165ad40
 *   0x14162619a sub_1413c5580
 *   0x1416261b1 sub_141625d40
 *   0x1416261ea sub_141650390
 *   0x141626214 sub_1413c5580
 *   0x141626236 sub_1413c4ca0
 *   0x14162624a sub_1413c5580
 *   0x141626262 __security_check_cookie
 * structure: 27 ifs, 1 switches, 0 loops, 13 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200d270 "undefined"
 *   0x14200d27c "null"
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 *   0x142029130 "{0}"
 *   0x14202abb8 "function Function() {}"
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141625d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625d40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64; /* struct s_141625d40_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625d40_0) == 24, "");

struct s_141625d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141625d40_33 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625d40_32) == 28, "");

struct s_141625d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625d40_33) == 92, "");

struct class_14200f718; /* likely: a class, its layout is in types.h */

struct s_141625d40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625d40_34) == 12, "");

struct s_141625d40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625d40_35) == 28, "");

struct s_141625d40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141625d40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625d40_36) == 48, "");

struct s_141625d40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625d40_37) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141625d40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141625d40_38) == 28, "");

// 0x141625d40 sub_141625d40 (1338 bytes)
// likely: the result (heuristic)
void *sub_141625d40(struct s_141625d40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v12, v13, v16, v21, v22, v24, v29, v31, v32, v34, v36, v38, v39, v42, v44, v49;
    struct s_141625d40_33 *v2;
    uint64_t v3, v4, v6, v7, v9, v14, v18, v23, v25, v26, v37, v46, v47;
    bool v5, v17;
    struct s_141625d40_32 *v8, *v10, *v11, *v19, *v20, *v27, *v28, *v30, *v48;
    struct s_141625d40_34 *v15;
    struct s_141625d40_35 *v33;
    uint128_t v35;
    struct s_141613380_2 *v40;
    struct s_141625d40_38 *v41;
    void *v43, *v45, *v50;
    uint8_t local_8e8[1];
    uint8_t local_8e7[7];
    uint32_t local_8e0;
    uint64_t local_8d8;
    uint8_t local_8d0[16];
    uint64_t local_8c0;
    uint32_t local_8b8;
    uint32_t local_8b4;
    uint64_t local_8b0;
    uint8_t local_8a8[16];
    uint8_t local_898[16];
    uint8_t local_888[8];
    uint64_t local_880;
    uint32_t local_878;
    uint64_t local_870;
    uint32_t local_860;
    uint64_t local_858;
    uint8_t local_848[1024];
    uint8_t local_448[1024];
    uint8_t local_48[40];

    v1 = a1->f0x0_32 & 0x1f;
    v2 = *(ptr_u *)(*(uint64_u *)a3 + 8);
    if (v1 > 17) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    switch ((uint64_t)v1) {
    case 0:
        v3 = (uint64_t)"undefined";
        v4 = 9;
        goto L_b58;
    case 1:
        v5 = a1->f0x10_8 != 0;
        v6 = v5 ? (uint64_t)"true" : (uint64_t)"false";
        v7 = (int64_t)-(int32_t)v5 + 5;
        v8 = (struct s_141625d40_32 *)sub_1413c4ca0(v2, v6, v7, 0);
        break;
    case 2:
        local_8b8 = a1->f0x10_32;
        sub_1413741b0(&local_8b0);
        local_878 = 0;
        local_870 = (uint64_t)&local_8b0;
        class_14200f718__ctor((struct class_14200f718 *)local_848, &local_878);
        sub_1413b0060(local_848, "{0}");
        sub_141381120(local_848, &local_8b8);
        sub_1413aeba0(local_848);
        class_14200f718__dtor((struct class_14200f718 *)local_848);
        v9 = local_8b0 & 0xfffffffffffffffc;
        v10 = (struct s_141625d40_32 *)sub_1413c4fb0(v2, v9 + 12, *(uint64_u *)v9 & 0x7fffffffffffffff);
        v10->f0x18_32 = v10->f0x18_32 + 2;
        v11 = *(ptr_u *)a3;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413c5580(v11);
        }
        *(ptr_u *)a3 = v10;
        v13 = v10->f0x18_32;
        v10->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v10);
        }
        v14 = local_8b0;
        v15 = (struct s_141625d40_34 *)(v14 & 0xfffffffffffffffc);
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        v17 = v16 == 1;
        goto L_b11;
    case 3:
        local_8b4 = a1->f0x10_32;
        sub_1413741b0(&local_8c0);
        local_860 = 0;
        local_858 = (uint64_t)&local_8c0;
        class_14200f718__ctor((struct class_14200f718 *)local_448, &local_860);
        sub_1413b0060(local_448, "{0}");
        sub_141381560(local_448, &local_8b4);
        sub_1413aeba0(local_448);
        class_14200f718__dtor((struct class_14200f718 *)local_448);
        v18 = local_8c0 & 0xfffffffffffffffc;
        v19 = (struct s_141625d40_32 *)sub_1413c4fb0(v2, v18 + 12, *(uint64_u *)v18 & 0x7fffffffffffffff);
        v19->f0x18_32 = v19->f0x18_32 + 2;
        v20 = *(ptr_u *)a3;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        *(ptr_u *)a3 = v19;
        v22 = v19->f0x18_32;
        v19->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v19);
        }
        v23 = local_8c0;
        v15 = (struct s_141625d40_34 *)(v23 & 0xfffffffffffffffc);
        v24 = v15->f0x8_32;
        v15->f0x8_32 = v24 - 1;
        v17 = v24 == 1;
        goto L_b11;
    case 4:
        v8 = (struct s_141625d40_32 *)sub_1413c4fb0(v2, local_48, sub_141653080(local_48, 40, a1->f0x10_64));
        break;
    case 5: case 7: case 16: case 17:
        v25 = (uint64_t)"function Function() {}";
        v26 = 22;
        v8 = (struct s_141625d40_32 *)sub_1413c4ca0(v2, v25, v26, 0);
        break;
    case 6:
        *(uint8_t *)a2 = 1;
        return a2;
    case 8: case 9:
        v2->f0x58_32 = v2->f0x58_32 + 1;
        v8 = (void *)v2 + 64;
        goto L_b60;
    case 10:
        v27 = (struct s_141625d40_32 *)a1->f0x10_64;
        local_8c0 = (uint64_t)v27;
        if (v27 == NULL) {
            v3 = (uint64_t)"null";
            v4 = 4;
            goto L_b58;
        }
        v27->f0x18_32 = v27->f0x18_32 + 1;
        v28 = *(ptr_u *)a3;
        v29 = v28->f0x18_32;
        v28->f0x18_32 = v29 - 1;
        if (v29 == 1) {
            sub_1413c5580(v28);
            v27 = (struct s_141625d40_32 *)local_8c0;
        }
        *(ptr_u *)a3 = v27;
        *(uint8_t *)a2 = 1;
        return a2;
    case 11:
        sub_1414d8d10(a3, a1->f0x10_64 + 56);
        *(uint8_t *)a2 = 1;
        return a2;
    case 12: case 13: case 14: case 15:
        if (v1 - 12 > 3 || a1->f0x10_64 != 0) {
            local_8e0 = 0;
            local_8d8 = 0;
            if (v1 < 5) {
                sub_141622590(&local_8e0, a1);
            } else if (v1 == 10) {
                sub_141622590(&local_8e0, a1);
            } else {
                if (((v1 - 5) & 0xfffffffd) != 0) {
                    if (v1 == 11) {
                        sub_141622670(&local_8e0, a1->f0x10_64 + 56);
                        goto L_b43;
                    }
                    if (v1 <= 15) {
                        v30 = (struct s_141625d40_32 *)a1->f0x10_64;
                        if (v30 != NULL) {
                            if (*(uint8_t *)sub_14163bcd0(v30, local_8e8, &local_8e0, 2) != 0) goto L_b43;
                            v31 = local_8e0;
                            v32 = v31;
                            goto L_b30;
                        }
                        v33 = (struct s_141625d40_35 *)sub_1413c4ca0(v2, "null", 4, 0);
                        *(ptr_u *)local_898 = v33;
                        *(uint128_u *)local_8d0 = *(uint128_u *)local_898;
                        if (v33 == NULL) {
                            local_8e0 = (local_8e0 & 0xffffffec) | 0xc;
                            goto L_b43;
                        }
                        v34 = local_8e0;
                        if ((uint64_t)v33 != v33->f0x8_64 + 104) {
                            local_8e0 = (v34 & 0xffffffea) | 0xa;
                            v33->f0x18_32 = v33->f0x18_32 + 1;
                            goto L_b43;
                        }
                        *(uint64_u *)local_8a8 = 0;
                        v35 = *(uint128_u *)local_8a8;
                        local_8e0 = (v34 & 0xffffffec) | 0xc;
                        *(uint128_u *)local_8d0 = v35;
                        goto L_b43;
                    }
                }
                local_8e0 = 4;
                *(uint64_u *)local_8a8 = 0;
                *(uint128_u *)local_8d0 = *(uint128_u *)local_8a8;
            }
        L_b43:
            v36 = local_8e0 & 0x1f;
            if (v36 < 5 || v36 == 10) {
                v37 = sub_141625d40(&local_8e0, local_8e7, a3) /* likely */;
                v38 = local_8e0;
                if (*(uint8_t *)v37 != 0) {
                    if ((uint8_t)(v38 & 0x1f) < 10) {
                        *(uint8_t *)a2 = 1;
                        return a2;
                    }
                    if (((uint8_t)(v38 >> 9) & 1) == 0) {
                        sub_141650390(&local_8e0);
                        *(uint8_t *)a2 = 1;
                        return a2;
                    }
                    v15 = (struct s_141625d40_34 *)local_8d8;
                    v39 = v15->f0x0_32;
                    v15->f0x0_32 = v39 - 1;
                    v17 = v39 == 1;
                    goto L_b11;
                }
                v31 = v38;
                v32 = v38;
            } else {
                v40 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_8d0 + 40) + 128);
                sub_14165ad40(v40, sub_141613380(local_888, 1050, v40), &g_142025580);
                v41 = (struct s_141625d40_38 *)local_880;
                v42 = v41->f0x18_32;
                v41->f0x18_32 = v42 - 1;
                if (v42 != 1) {
                    v31 = local_8e0;
                    v32 = v31;
                } else {
                    sub_1413c5580(v41);
                    v31 = local_8e0;
                    v32 = v31;
                }
            }
        L_b30:
            *(uint8_t *)a2 = 0;
            if ((uint8_t)(v31 & 0x1f) < 10) {
                return a2;
            }
            if (((uint8_t)(v32 >> 9) & 1) == 0) {
                sub_141650390(&local_8e0);
                return a2;
            }
            v43 = (void *)local_8d8;
            v44 = *(uint32_u *)v43;
            *(uint32_u *)v43 = v44 - 1;
            if (v44 != 1) {
                return a2;
            }
            v45 = *(ptr_u *)&g_14251f348;
            VCALL(v45, 12)(v45, v43) /* likely */;
            return a2;
        }
        v46 = (uint64_t)"null";
        v47 = 4;
        v8 = (struct s_141625d40_32 *)sub_1413c4ca0(v2, v46, v47, 0);
        break;
    default:
        __unreachable();
    }
    v8->f0x18_32 = v8->f0x18_32 + 1;
    goto L_b60;
L_b58:
    v8 = (struct s_141625d40_32 *)sub_1413c4ca0(v2, v3, v4, 0);
    v8->f0x18_32 = v8->f0x18_32 + 1;
L_b60:
    v48 = *(ptr_u *)a3;
    v49 = v48->f0x18_32;
    v48->f0x18_32 = v49 - 1;
    if (v49 == 1) {
        sub_1413c5580(v48);
    }
    *(ptr_u *)a3 = v8;
    *(uint8_t *)a2 = 1;
    return a2;
L_b11:
    if (v17) {
        v50 = *(ptr_u *)&g_14251f348;
        VCALL(v50, 12)(v50, v15) /* likely */;
    }
    *(uint8_t *)a2 = 1;
    return a2;
}
