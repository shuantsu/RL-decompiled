/* class_1420533e0::vf44 @ 0x141656f30
 * name: class_1420533e0::vf44 (vtable); C name class_1420533e0__vf44
 * 1025 bytes, 71 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141656f84 sub_141634740
 *   0x141656f97 sub_1413c4da0
 *   0x141656fad sub_1413c5580
 *   0x141656fbb sub_1413c5580
 *   0x141656fce sub_1413c4da0
 *   0x141656fe4 sub_1413c5580
 *   0x141656ff6 sub_1413c5580
 *   0x14165701a sub_141639970
 *   0x141657094 sub_141655ae0
 *   0x1416570c0 (indirect)
 *   0x1416570c9 sub_141650390
 *   0x1416570e0 sub_1416383b0
 *   0x1416570f8 (indirect)
 *   0x14165712e (indirect)
 *   0x1416571d7 sub_141384bc0
 *   0x1416571e9 sub_1415b41e0
 *   0x141657215 (indirect)
 *   0x141657231 sub_141650390
 *   0x14165725d (indirect)
 *   0x141657279 sub_141650390
 *   0x1416572a4 sub_141543270
 *   0x1416572f0 (indirect)
 *   0x1416572f9 sub_141650390
 *   0x141657307 sub_1413c5580
 *   0x14165731e sub_1413c5580
 * structure: 36 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202f474 "root"
 * globals:
 *   0x14201a628 g_14201a628 stored
 *   0x1420533d0 g_1420533d0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 44, introduced)
 * vtable slots:
 *   slot 44 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i8@rax class_1420533e0__vf44(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420533e0::vf47 at 0x141657bea, through class_1420533e0::vf44
 */
struct s_141656f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_32) == 28, "");

struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64, f0x160_64, f0x358_64 */

struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141656f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_33) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141656f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_34) == 36, "");

struct s_141656f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_35) == 28, "");

struct s_141656f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_36) == 28, "");

struct s_141656f30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141656f30_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_37) == 440, "");

struct s_141656f30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_38) == 36, "");

struct s_141656f30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_39) == 72, "");

struct class_1420533d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_8, f0x20_32, f0x28_64 */

struct s_141656f30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_40) == 36, "");

struct s_141656f30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_41) == 28, "");

struct s_141656f30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_42) == 36, "");

struct s_141656f30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656f30_43) == 28, "");

// 0x141656f30 class_1420533e0__vf44 (1025 bytes)
// likely: the result (heuristic)
int8_t class_1420533e0__vf44(struct class_1420533e0 *this, void *a2, struct s_1416383b0_1 *a3, uint32_t a4)
{
    struct s_141656f30_32 *rdi; // = rdi at entry
    struct s_141656f30_33 *v1, *v2;
    struct s_141656f30_34 *v3;
    struct s_141656f30_35 *v4;
    uint32_t v5, v6, v8, v9, v14, v16, v22, v23, v28, v30, v32, v34, v38, v39, v41, v43, v45;
    struct s_141656f30_36 *v7;
    void *v10, *v15, *v17, *v18, *v20, *v26, *v29, *v31, *v33, *v35, *v40, *v42;
    uint64_t v11, v24;
    uint128_t v12;
    struct s_141656f30_38 *v13;
    uint8_t v19, v37;
    struct class_1420533d0 *v21;
    struct s_141656f30_40 *v25;
    struct s_141656f30_37 *v27;
    struct s_141656f30_42 *v36;
    struct s_141656f30_43 *v44;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[24];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_40[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141656f30_33 *)this->f0x160_64;
    local_d8 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141656f30_33 *)this->f0x160_64;
    shadow_0 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if ((uint8_t)sub_141634740(this, a2, &local_d8, &shadow_0) != 0) {
        v3 = (struct s_141656f30_34 *)shadow_0;
    } else {
        v3 = (struct s_141656f30_34 *)sub_1413c4da0(this->f0x358_64, a2);
        v4 = (struct s_141656f30_35 *)shadow_0;
        v3->f0x18_32 = v3->f0x18_32 + 2;
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
        v6 = v3->f0x18_32;
        v3->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v3);
        }
        rdi = (struct s_141656f30_32 *)sub_1413c4da0(this->f0x358_64, "root");
        rdi->f0x18_32 = rdi->f0x18_32 + 2;
        v7 = (struct s_141656f30_36 *)local_d8;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        local_d8 = (uint64_t)rdi;
        v9 = rdi->f0x18_32;
        rdi->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(rdi);
        }
    }
    v10 = (void *)local_d8;
    local_60 = 0;
    local_58 = 0;
    if ((uint8_t)sub_141639970(this, &local_60, *(uint64_u *)v10) != 0) {
        v11 = v3->f0x8_64 + 104;
        local_80 = 10;
        local_78 = 0;
        *(ptr_u *)local_70 = v3;
        if ((uint64_t)v3 != v11) {
            v3->f0x18_32 = v3->f0x18_32 + 1;
        } else {
            *(uint64_u *)local_40 = 0;
            v12 = *(uint128_u *)local_40;
            local_80 = 12;
            *(uint128_u *)local_70 = v12;
        }
        v13 = *(ptr_u *)(this->f0x48_64 + 432);
        local_b0 = 0;
        local_a8 = (uint64_t)v13;
        if (v13 != NULL) {
            v13->f0x20_32 = (v13->f0x20_32 + 1) & 0x8fbfffff;
        }
        local_a0 = 0;
        *(uint64_u *)local_98 = 0;
        sub_141655ae0(&local_b0, &local_80);
        v14 = local_80;
        if ((uint8_t)(v14 & 0x1f) >= 10) {
            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                sub_141650390(&local_80);
            } else {
                v15 = (void *)local_78;
                v16 = *(uint32_u *)v15;
                *(uint32_u *)v15 = v16 - 1;
                if (v16 == 1) {
                    v17 = *(ptr_u *)&g_14251f348;
                    VCALL(v17, 12)(v17, v15) /* likely */;
                }
            }
        }
        local_d0 = 0;
        *(uint64_u *)local_c8 = 0;
        sub_1416383b0(this, a3, &local_d0);
        v18 = (void *)local_50;
        v19 = *(uint8_t *)VCALL(v18, 3)(v18, &shadow_0, &local_b0, &local_d0) /* likely */;
        if ((v19 == 0 && a4 != 0) || a4 == 2) {
            if (v3->f0x20_32 != 0) {
                v20 = *(ptr_u *)(this->f0x10_64 + 64);
                v21 = (struct class_1420533d0 *)VCALL(v20, 10)(v20, 64, 0) /* likely */;
                if (v21 != NULL) {
                    v21->vt = (void *)&g_14201a628;
                    v21->f0x8_64 = (uint64_t)v3;
                    v3->f0x18_32 = v3->f0x18_32 + 1;
                    v21->vt = (void *)&g_1420533d0;
                    v21->f0x10_64 = 0;
                    v21->f0x18_8 = a4 == 2;
                    v21->f0x20_32 = local_d0;
                    v21->f0x28_64 = *(uint64_u *)local_c8;
                    *(uint128_u *)((void *)v21 + 48) = *(uint128_u *)&local_c8[8];
                    v22 = local_d0;
                    v23 = v22 & 0x1f;
                    if (v23 >= 10) {
                        if (((uint8_t)(v22 >> 9) & 1) == 0) {
                            if (v23 == 10) {
                                v24 = *(uint64_u *)&local_c8[8] + 24;
                                *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                            } else if (v23 >= 11) {
                                if (v23 < 16) {
                                    v25 = *(ptr_u *)&local_c8[8];
                                } else {
                                    if (v23 > 17) goto L_1416571cf;
                                    v25 = *(ptr_u *)&local_c8[16];
                                }
                                if (v25 != NULL) {
                                    v25->f0x20_32 = v25->f0x20_32 + 1;
                                    v25->f0x20_32 = v25->f0x20_32 & 0x8fbfffff;
                                }
                            }
                        } else {
                            v26 = *(ptr_u *)local_c8;
                            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                        }
                    }
                L_1416571cf:
                    sub_141384bc0(this->f0x10_64, &local_d8, v21);
                }
            }
        }
        v27 = (struct s_141656f30_37 *)this->f0x48_64;
        if (v27->f0xb0_8 != 0) {
            sub_1415b41e0(v27);
        }
        v28 = local_d0;
        if ((uint8_t)(v28 & 0x1f) >= 10) {
            if (((uint8_t)(v28 >> 9) & 1) == 0) {
                sub_141650390(&local_d0);
            } else {
                v29 = *(ptr_u *)local_c8;
                v30 = *(uint32_u *)v29;
                *(uint32_u *)v29 = v30 - 1;
                if (v30 == 1) {
                    v31 = *(ptr_u *)&g_14251f348;
                    VCALL(v31, 12)(v31, v29) /* likely */;
                }
                local_d0 = local_d0 & 0xfffffde0;
                *(uint128_u *)local_c8 = 0;
                *(uint64_u *)&local_c8[16] = 0;
            }
        }
        v32 = local_a0;
        if ((uint8_t)(v32 & 0x1f) >= 10) {
            if (((uint8_t)(v32 >> 9) & 1) == 0) {
                sub_141650390(&local_a0);
            } else {
                v33 = *(ptr_u *)local_98;
                v34 = *(uint32_u *)v33;
                *(uint32_u *)v33 = v34 - 1;
                if (v34 == 1) {
                    v35 = *(ptr_u *)&g_14251f348;
                    VCALL(v35, 12)(v35, v33) /* likely */;
                }
                local_a0 = local_a0 & 0xfffffde0;
                *(uint128_u *)local_98 = 0;
                local_88 = 0;
            }
        }
        v36 = (struct s_141656f30_42 *)local_a8;
        if (v36 == NULL) {
            v37 = v19;
        } else if (((uint8_t)(uint64_t)v36 & 1) == 0) {
            v38 = v36->f0x20_32;
            if ((v38 & 0x3fffff) == 0) {
                v37 = v19;
            } else {
                v36->f0x20_32 = v38 - 1;
                sub_141543270(v36);
                v37 = v19;
            }
        } else {
            local_a8 = (uint64_t)v36 - 1;
            v37 = v19;
        }
    } else {
        v37 = 0;
    }
    v39 = local_60;
    if ((uint8_t)(v39 & 0x1f) >= 10) {
        if (((uint8_t)(v39 >> 9) & 1) == 0) {
            sub_141650390(&local_60);
        } else {
            v40 = (void *)local_58;
            v41 = *(uint32_u *)v40;
            *(uint32_u *)v40 = v41 - 1;
            if (v41 == 1) {
                v42 = *(ptr_u *)&g_14251f348;
                VCALL(v42, 12)(v42, v40) /* likely */;
            }
        }
    }
    v43 = v3->f0x18_32;
    v3->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_1413c5580(v3);
    }
    v44 = (struct s_141656f30_43 *)local_d8;
    v45 = v44->f0x18_32;
    v44->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        sub_1413c5580(v44);
    }
    return v37;
}
