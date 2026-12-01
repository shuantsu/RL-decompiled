/* class_1420533e0::vf35 @ 0x141652940
 * name: class_1420533e0::vf35 (vtable); C name class_1420533e0__vf35
 * 1200 bytes, 94 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165296b sub_1413caf30
 *   0x141652984 (indirect)
 *   0x1416529d3 sub_141382830
 *   0x141652adc sub_141622670
 *   0x141652b1e sub_141543270
 *   0x141652bcf sub_1413c56d0
 *   0x141652be6 sub_141622670
 *   0x141652bf4 sub_1413c5580
 *   0x141652c03 sub_1413c5580
 *   0x141652c36 (indirect)
 *   0x141652c64 sub_1413c5580
 *   0x141652ca9 sub_141543270
 *   0x141652cc4 (indirect)
 *   0x141652d09 (indirect)
 *   0x141652d35 (indirect)
 *   0x141652d51 sub_141650390
 *   0x141652d73 sub_141543270
 *   0x141652db6 sub_14138eb00
 *   0x141652dd3 sub_1414c91d0
 * structure: 46 ifs, 1 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf35(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420533e0::vf17 at 0x1416426d0, through class_1420533e0::vf35
 * virtual caller (likely): class_1420533e0::vf31 at 0x14164d9fa, through class_1420533e0::vf35
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64 */

struct s_141652940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64; /* struct s_141652940_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_1) == 120, "");

struct s_141652940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141652940_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_32) == 32, "");

struct s_141652940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_33) == 24, "");

struct s_141652940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15544];
    uint64_t f0x3cb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_34) == 15552, "");

struct s_141652940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_35) == 32, "");

struct s_141652940_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141652940_37 * */
    uint64_t f0x10_64; /* struct s_141652940_36 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_36) == 25, "");

struct s_141652940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141652940_40 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_141652940_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_37) == 80, "");

struct s_141652940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141652940_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_38) == 440, "");

struct s_141652940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_39) == 36, "");

struct s_141652940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_40) == 124, "");

struct s_141652940_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_41) == 36, "");

struct s_141652940_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_42) == 36, "");

struct s_141652940_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_43) == 28, "");

struct s_141652940_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_44) == 36, "");

struct s_141652940_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_45) == 28, "");

struct s_141652940_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141652940_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_46) == 24, "");

struct s_141652940_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652940_47) == 36, "");

// 0x141652940 class_1420533e0__vf35 (1200 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf35(struct class_1420533e0 *this, struct s_141652940_1 *a2)
{
    struct s_141652940_32 *v1;
    uint64_t v2, v4, v43;
    void *v3, *v6, *v7, *v8, *v10, *v12, *v30, *v38, *v40, *v44;
    struct s_141652940_33 *v5;
    int64_t v9;
    struct s_141652940_36 *v11, *v35;
    struct s_141652940_37 *v13, *v18;
    uint32_t v14, v17, v22, v27, v28, v29, v31, v32, v33, v34, v37, v39, v42;
    uint128_t v15, v23;
    struct s_141652940_39 *v16;
    struct s_141652940_40 *v19;
    struct s_141652940_41 *v20;
    struct s_141652940_42 *v21;
    struct s_141652940_43 *v24;
    struct s_141652940_44 *v25;
    struct s_141652940_45 *v26;
    struct s_141652940_46 *v36;
    struct s_141652940_47 *v41;
    uint32_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (struct s_141652940_32 *)a2->f0x70_64;
    if (v1 == NULL) {
        v1 = (struct s_141652940_32 *)sub_1413caf30(a2);
    }
    v2 = a2->f0x6d_8;
    local_70 = (uint64_t)&v1->f0x18_64;
    v3 = (void *)a2 + (v2 << 2);
    v4 = VCALL(v3, 1)(v3) /* likely */;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_141652940_33 *)(v4 - 56);
    }
    v6 = (void *)v5->f0x10_64;
    if (v6 == NULL) {
        v6 = (void *)v5->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v6 & 1) != 0) {
        v6 = v6 - 1;
    }
    v7 = (void *)(this->f0x10_64 + 0x3cb8);
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    v9 = sub_141382830(v7, (void *)v1 + 24, *(uint32_u *)(v1->f0x18_64 + 28) & *(uint64_u *)(v8 + 8));
    if (v9 < 0) {
        return;
    }
    v10 = v8 + ((v9 * 3 + 3) << 3);
    if (v10 == NULL) {
        return;
    }
    v11 = *(ptr_u *)(v10 + 8);
    local_60 = (uint64_t)v11;
    shadow_3 = 0;
    local_78 = 0;
    if (v11 == NULL) {
        v12 = (void *)v1 + 24;
        sub_1414c91d0(this->f0x10_64 + 0x3cb8, v12);
        return;
    }
    do {
        v13 = (struct s_141652940_37 *)v11->f0x8_64;
        *(uint32_u *)local_98 = 10;
        *(uint64_u *)&local_98[8] = 0;
        *(ptr_u *)local_88 = v13;
        if ((uint64_t)v13 != v13->f0x8_64 + 104) {
            v13->f0x18_32 = v13->f0x18_32 + 1;
            v14 = 10;
            v15 = *(uint128_u *)local_88;
        } else {
            *(uint64_u *)local_58 = 0;
            v15 = *(uint128_u *)local_58;
            *(uint32_u *)local_98 = 12;
            *(uint128_u *)local_88 = v15;
            v14 = 12;
            v13 = *(ptr_u *)local_88;
        }
        v16 = *(ptr_u *)(this->f0x48_64 + 432);
        local_c8 = 0;
        *(ptr_u *)local_c0 = v16;
        if (v16 != NULL) {
            v16->f0x20_32 = (v16->f0x20_32 + 1) & 0x8fbfffff;
        }
        *(uint32_u *)local_b8 = 0;
        v17 = v14 & 0x1f;
        *(uint64_u *)&local_b8[8] = 0;
        v18 = *(ptr_u *)&local_88[8];
        if (v17 - 12 <= 3 && v13 != NULL) {
            v19 = (struct s_141652940_40 *)v13->f0x28_64;
            if (v19->f0x78_32 == 12 && (~(v19->f0x70_8 >> 5) & 1) != 0) {
                sub_141622670(local_b8, (void *)v13 + 64);
                v20 = *(ptr_u *)local_c0;
                v21 = (struct s_141652940_42 *)v13->f0x48_64;
                if ((void *)v21 != v20) {
                    if (v21 != NULL) {
                        v21->f0x20_32 = (v21->f0x20_32 + 1) & 0x8fbfffff;
                        v20 = *(ptr_u *)local_c0;
                    }
                    if (v20 != NULL && (*(uint8_t *)local_c0 & 1) == 0) {
                        v22 = v20->f0x20_32;
                        if ((v22 & 0x3fffff) != 0) {
                            v20->f0x20_32 = v22 - 1;
                            sub_141543270(v20);
                        }
                    }
                    *(ptr_u *)local_c0 = v21;
                }
                local_c8 = local_c8 & 0xfffffff9;
                goto L_b52;
            }
        }
        v23 = *(uint128_u *)local_98;
        *(uint128_u *)&local_b8[16] = v15;
        *(uint128_u *)local_b8 = v23;
        if (v17 >= 10) {
            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                if (v17 == 10) {
                    v13->f0x18_32 = v13->f0x18_32 + 1;
                } else if (v17 >= 11) {
                    if (v17 < 16) {
                        if (v13 != NULL) {
                            v13->f0x20_32 = (v13->f0x20_32 + 1) & 0x8fbfffff;
                        }
                    } else if (v17 <= 17 && v18 != NULL) {
                        v18->f0x20_32 = (v18->f0x20_32 + 1) & 0x8fbfffff;
                    }
                }
            } else {
                *(uint32_u *)0 = *(uint32_u *)0 + 1;
            }
        }
        if ((uint8_t)(*(uint32_u *)local_b8 & 0x1f) == 10) {
            v24 = *(ptr_u *)&local_b8[16];
            shadow_2 = (uint64_t)v24;
            v24->f0x18_32 = v24->f0x18_32 + 1;
            v25 = (struct s_141652940_44 *)shadow_2;
            if (v25->f0x20_32 != 0 && *(uint8_t *)v25->f0x0_64 == 64) {
                local_c8 = local_c8 | 8;
                v26 = (struct s_141652940_45 *)sub_1413c56d0(&shadow_2, 1, v25->f0x20_32);
                local_68 = (uint64_t)v26;
                v26->f0x18_32 = v26->f0x18_32 + 1;
                sub_141622670(local_b8, &local_68);
                v27 = v26->f0x18_32;
                v26->f0x18_32 = v27 - 1;
                if (v27 == 1) {
                    sub_1413c5580(v26);
                }
                v25 = (struct s_141652940_44 *)shadow_2;
            }
            v28 = v25->f0x18_32;
            v25->f0x18_32 = v28 - 1;
            if (v28 == 1) {
                sub_1413c5580(v25);
            }
        }
    L_b52:
        if (v17 >= 10) {
            if (((uint8_t)(v14 >> 9) & 1) != 0) {
                v29 = *(uint32_u *)0;
                *(uint32_u *)0 = v29 - 1;
                if (v29 != 1) goto L_b70;
                v30 = *(ptr_u *)&g_14251f348;
                VCALL(v30, 12)(v30, 0) /* likely */;
                goto L_b70;
            }
            v31 = v17 - 10;
            if (v31 <= 7) {
                switch ((int64_t)(int32_t)v31) {
                case 0:
                    v32 = v13->f0x18_32;
                    v13->f0x18_32 = v32 - 1;
                    if (v32 == 1) {
                        sub_1413c5580(v13);
                    }
                    break;
                case 1: case 2: case 3: case 4: case 5:
                    if ((*(uint8_t *)local_88 & 1) == 0 && v13 != NULL) {
                        v33 = v13->f0x20_32;
                        if ((v33 & 0x3fffff) != 0) {
                            v13->f0x20_32 = v33 - 1;
                            sub_141543270(v13);
                        }
                    }
                    break;
                case 6: case 7:
                    if ((*(uint8_t *)&local_88[8] & 1) == 0 && v18 != NULL) {
                        v34 = v18->f0x20_32;
                        if ((v34 & 0x3fffff) != 0) {
                            v18->f0x20_32 = v34 - 1;
                            sub_141543270(v18);
                        }
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        }
    L_b70:
        VCALL(v6, 3)(v6, &shadow_1, &local_c8, (void *)v11 + 32) /* likely */;
        v35 = (struct s_141652940_36 *)v11->f0x10_64;
        if (v11->f0x18_8 == 0) {
            VCALL(v11, 0)(v11, 1) /* likely */;
        } else if (shadow_3 != 0) {
            v36 = (struct s_141652940_46 *)local_78;
            local_78 = (uint64_t)v11;
            v36->f0x10_64 = (uint64_t)v11;
            v11->f0x10_64 = 0;
        } else {
            shadow_3 = (uint64_t)v11;
            local_78 = (uint64_t)v11;
            v11->f0x10_64 = 0;
        }
        v37 = *(uint32_u *)local_b8;
        if ((uint8_t)(v37 & 0x1f) >= 10) {
            if (((uint8_t)(v37 >> 9) & 1) == 0) {
                sub_141650390(local_b8);
            } else {
                v38 = *(ptr_u *)&local_b8[8];
                v39 = *(uint32_u *)v38;
                *(uint32_u *)v38 = v39 - 1;
                if (v39 == 1) {
                    v40 = *(ptr_u *)&g_14251f348;
                    VCALL(v40, 12)(v40, v38) /* likely */;
                }
                *(uint32_u *)local_b8 = *(uint32_u *)local_b8 & 0xfffffde0;
                *(uint128_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_b8[24] = 0;
            }
        }
        v41 = *(ptr_u *)local_c0;
        if (v41 == NULL || ((uint8_t)(uint64_t)v41 & 1) != 0) goto continue_b85;
        v42 = v41->f0x20_32;
        if ((v42 & 0x3fffff) != 0) {
            v41->f0x20_32 = v42 - 1;
            sub_141543270(v41);
        }
    continue_b85:
        this = (struct class_1420533e0 *)shadow_0;
        v11 = v35;
    } while (v11 != NULL);
    v43 = shadow_3;
    if (v43 != 0) {
        if (v43 == local_60) {
            return;
        }
        v44 = (void *)local_70;
        shadow_1 = v43;
        sub_14138eb00(this->f0x10_64 + 0x3cb8, v44, &shadow_1);
        return;
    }
    this = (struct class_1420533e0 *)shadow_0;
    v12 = (void *)local_70;
    sub_1414c91d0(this->f0x10_64 + 0x3cb8, v12);
    return;
}
