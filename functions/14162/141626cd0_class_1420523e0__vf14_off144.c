/* class_1420523e0::vf14_off144 @ 0x141626cd0
 * name: class_1420523e0::vf14_off144 (vtable); C name class_1420523e0__vf14_off144
 * 1190 bytes, 83 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141626d21 sub_1416271d0
 *   0x141626d31 sub_141623280
 *   0x141626d7c (indirect)
 *   0x141626dd7 (indirect)
 *   0x141626df3 sub_141622590
 *   0x141626e1f (indirect)
 *   0x141626e28 sub_141650390
 *   0x141626e46 sub_141622590
 *   0x141626e72 (indirect)
 *   0x141626e7b sub_141650390
 *   0x141626e98 (indirect)
 *   0x141626ea5 sub_1413bca00
 *   0x141626ef9 sub_141625100
 *   0x141626f0e sub_14162f430
 *   0x141626f91 (indirect)
 *   0x141626fb7 sub_1415b41e0
 *   0x14162700a sub_141625100
 *   0x141627082 (indirect)
 *   0x14162709e sub_141650390
 *   0x1416270b3 (indirect)
 *   0x1416270c2 sub_141593950
 *   0x1416270cd sub_141596b00
 *   0x1416270e9 sub_141543270
 *   0x14162712e (indirect)
 *   0x141627148 sub_141650390
 * structure: 45 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * strings:
 *   0x1420301e0 "flash.display.BitmapData"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420523e0 (slot 14 of its table at +0x90, overrides class_142051fa8::vf14)
 * vtable slots:
 *   slot 14 of 0x1420526a0 vtable_1420526a0 [code]
 * interface:
 *   signature: i32@rax class_1420523e0__vf14_off144(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_64 */

struct s_141626cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626cd0_32) == 120, "");

struct s_141626cd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141626cd0_35 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626cd0_33) == 44, "");

struct s_141626cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626cd0_34) == 32, "");

struct s_1413bca00_0; /* likely: accessed elsewhere (types.h) */

struct s_141626cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141626cd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626cd0_35) == 80, "");

struct s_141626cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[247];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626cd0_36) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_141626cd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626cd0_37) == 36, "");

struct s_141593950_1; /* likely: accessed elsewhere (types.h) */

// 0x141626cd0 class_1420523e0__vf14_off144 (1190 bytes)
// likely: the result (heuristic)
int32_t class_1420523e0__vf14_off144(struct class_142051fa8 *this, uint8_t a2)
{
    uint64_t r15; // = r15 at entry
    uint64_t v1, v19, v27, v28, v33, v39, v46, v47, v49;
    bool v2, v5;
    uint32_t v3, v10, v12, v14, v16, v23, v24, v26, v30, v35, v37, v38, v41, v45, v48, v51;
    struct s_141626cd0_32 *v4, *v6;
    struct s_141626cd0_33 *v7, *v18, *v20, *v43;
    struct s_141626cd0_34 *v8, *v44;
    void *v9, *v11, *v13, *v15, *v17, *v29, *v31, *v40, *v42, *v50, *v52;
    struct s_141626cd0_36 *v21, *v32, *v34;
    uint8_t v22, v36;
    struct s_141626cd0_37 *v25;
    uint32_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    local_28 = r15;
    v1 = this->f0x10_64;
    v2 = v1 != 0;
    if (!v2) {
        v1 = this->f0x8_64;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v1 = v1 - 1;
    }
    if (v1 != 0 || v2 || this->f0x8_64 != 0) {
        v3 = 0;
    } else if ((uint8_t)sub_1416271d0(this) == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_141623280(this, a2);
    }
    v4 = (struct s_141626cd0_32 *)this->f0x10_64;
    v5 = v4 != NULL;
    if (v5) {
        v6 = v4;
    } else {
        v6 = (struct s_141626cd0_32 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v6 & 1) != 0) {
        v6 = (void *)v6 - 1;
    }
    if (v6 == NULL) {
        return v3;
    }
    if (!v5) {
        v4 = (struct s_141626cd0_32 *)this->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        v4 = (void *)v4 - 1;
    }
    if (v4->f0x70_64 != 0) {
        return v3;
    }
    v7 = (struct s_141626cd0_33 *)this->f0x18_64;
    if (VCALL(v7, 67)(v7) /* likely */ == 0) {
        return v3;
    }
    v8 = (struct s_141626cd0_34 *)this->f0x40_64;
    local_58 = 0;
    local_38 = 0;
    local_68 = 4;
    local_60 = 0;
    local_48 = 4;
    local_40 = 0;
    if (v8 != NULL) {
        v9 = (void *)v8->f0x18_64;
        if (v9 != NULL) {
            VCALL(v9, 5)(v9, &shadow_0) /* likely */;
            *(uint32_u *)&local_80[8] = shadow_0;
            local_88 = 3;
            *(uint64_u *)local_80 = 0;
            sub_141622590(&local_68, &local_88);
            v10 = local_88;
            if ((uint8_t)(v10 & 0x1f) >= 10) {
                if (((uint8_t)(v10 >> 9) & 1) == 0) {
                    sub_141650390(&local_88);
                } else {
                    v11 = *(ptr_u *)local_80;
                    v12 = *(uint32_u *)v11;
                    *(uint32_u *)v11 = v12 - 1;
                    if (v12 == 1) {
                        v13 = *(ptr_u *)&g_14251f348;
                        VCALL(v13, 12)(v13, v11) /* likely */;
                    }
                }
            }
            *(uint32_u *)&local_80[8] = shadow_0_4;
            local_88 = 3;
            *(uint64_u *)local_80 = 0;
            sub_141622590(&local_48, &local_88);
            v14 = local_88;
            if ((uint8_t)(v14 & 0x1f) >= 10) {
                if (((uint8_t)(v14 >> 9) & 1) == 0) {
                    sub_141650390(&local_88);
                } else {
                    v15 = *(ptr_u *)local_80;
                    v16 = *(uint32_u *)v15;
                    *(uint32_u *)v15 = v16 - 1;
                    if (v16 == 1) {
                        v17 = *(ptr_u *)&g_14251f348;
                        VCALL(v17, 12)(v17, v15) /* likely */;
                    }
                }
            }
        }
    }
    v18 = (struct s_141626cd0_33 *)this->f0x18_64;
    shadow_0 = v18->f0x28_32;
    v19 = sub_1413bca00(VCALL(v18, 67)(v18) /* likely */, &shadow_0);
    if (v19 == 0) {
        v20 = (struct s_141626cd0_33 *)this->f0x18_64;
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        v21 = *(ptr_u *)(v20->f0x20_64 + 72);
        sub_141625100(v21, "flash.display.BitmapData", v21->f0x1a8_64, &local_88, 2, &local_68, 1) /* likely */;
        v22 = v21->f0xb0_8;
        v23 = local_88;
        if (v22 != 0) {
            v21->f0xb0_8 = 0;
            v24 = v23;
            v25 = NULL;
        } else {
            v26 = v23 & 0x1f;
            if (v26 != 0) {
                v25 = *(ptr_u *)&local_80[8];
                if (v26 - 12 > 3 || v25 != NULL) {
                    if (v25 == NULL) {
                        v24 = v23;
                        v25 = NULL;
                        goto L_b60;
                    }
                    v25->f0x20_32 = v25->f0x20_32 + 1;
                    v25->f0x20_32 = v25->f0x20_32 & 0x8fbfffff;
                    v24 = local_88;
                    goto L_b60;
                }
            }
            if (v22 == 0) {
                v24 = v23;
                v25 = NULL;
            } else {
                v21->f0xb0_8 = 0;
                v24 = v23;
                v25 = NULL;
            }
        }
    L_b60:
        if ((uint8_t)(v24 & 0x1f) < 10) {
            v27 = 2;
        } else if (((uint8_t)(v24 >> 9) & 1) == 0) {
            v28 = (uint64_t)&local_88;
            v27 = 2;
            sub_141650390(v28);
        } else {
            v29 = *(ptr_u *)local_80;
            v30 = *(uint32_u *)v29;
            *(uint32_u *)v29 = v30 - 1;
            if (v30 == 1) {
                v31 = *(ptr_u *)&g_14251f348;
                VCALL(v31, 12)(v31, v29, v22) /* likely */;
            }
            local_88 = local_88 & 0xfffffde0;
            *(uint128_u *)local_80 = 0;
            local_70 = 0;
            v27 = 2;
        }
    } else {
        v32 = *(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 32) + 72);
        v33 = *(uint64_u *)v19;
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        if ((uint8_t)sub_141625100(v32, (v33 & 0xfffffffffffffffc) + 12, v32->f0x1a8_64, &local_a8, 2, &local_68, 1) /* likely */ != 0) {
            if (a2 == 0) {
                v3 = v3 + 1;
            } else {
                sub_14162f430(v32, 1);
            }
        }
        v34 = *(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 32) + 72);
        v35 = local_a8;
        v36 = v34->f0xb0_8;
        if (v36 == 0) {
            v37 = v35 & 0x1f;
            if (v37 != 0) {
                v25 = *(ptr_u *)&local_a0[8];
                if (v37 - 12 > 3 || v25 != NULL) {
                    if (v25 == NULL) {
                        v38 = v35;
                        v25 = NULL;
                    } else {
                        v25->f0x20_32 = v25->f0x20_32 + 1;
                        v25->f0x20_32 = v25->f0x20_32 & 0x8fbfffff;
                        v38 = local_a8;
                    }
                    goto L_b44;
                }
            }
        }
        if (v36 == 0) {
            v38 = v35;
            v25 = NULL;
        } else {
            sub_1415b41e0(v34);
            v38 = local_a8;
            v25 = NULL;
        }
    L_b44:
        if ((uint8_t)(v38 & 0x1f) < 10) {
            v27 = 2;
        } else if (((uint8_t)(v38 >> 9) & 1) == 0) {
            v39 = (uint64_t)&local_a8;
            v27 = 2;
            sub_141650390(v39);
        } else {
            v40 = *(ptr_u *)local_a0;
            v41 = *(uint32_u *)v40;
            *(uint32_u *)v40 = v41 - 1;
            if (v41 == 1) {
                v42 = *(ptr_u *)&g_14251f348;
                VCALL(v42, 12)(v42, v40) /* likely */;
            }
            local_a8 = local_a8 & 0xfffffde0;
            *(uint128_u *)local_a0 = 0;
            local_90 = 0;
            v27 = 2;
        }
    }
    if (v25 != NULL) {
        v43 = (struct s_141626cd0_33 *)this->f0x18_64;
        v44 = (struct s_141626cd0_34 *)this->f0x40_64;
        sub_141593950(v25, v44, VCALL(v43, 67)(v43) /* likely */);
        sub_141596b00(v4, v25);
        if (((uint8_t)(uint64_t)v25 & 1) == 0) {
            v45 = v25->f0x20_32;
            if ((v45 & 0x3fffff) != 0) {
                v25->f0x20_32 = v45 - 1;
                sub_141543270(v25);
            }
        }
    }
    v46 = (uint64_t)&local_28;
    do {
        v47 = v46 - 32;
        v48 = *(uint32_u *)v47;
        if ((uint8_t)(v48 & 0x1f) < 10) goto continue_b78;
        if (((uint8_t)(v48 >> 9) & 1) == 0) {
            sub_141650390(v47);
        } else {
            v49 = v46 - 24;
            v50 = *(ptr_u *)v49;
            v51 = *(uint32_u *)v50;
            *(uint32_u *)v50 = v51 - 1;
            if (v51 == 1) {
                v52 = *(ptr_u *)&g_14251f348;
                VCALL(v52, 12)(v52, v50) /* likely */;
            }
            *(uint32_u *)v47 = *(uint32_u *)v47 & 0xfffffde0;
            *(uint64_u *)v49 = 0;
            *(uint64_u *)(v46 - 16) = 0;
            *(uint64_u *)(v46 - 8) = 0;
        }
    continue_b78:
        v46 = v47;
        v27 = v27 - 1;
    } while (v27 != 0);
    return v3;
}
