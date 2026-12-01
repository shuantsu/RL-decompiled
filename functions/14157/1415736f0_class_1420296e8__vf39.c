/* class_1420296e8::vf39 @ 0x1415736f0
 * name: class_1420296e8::vf39 (vtable); C name class_1420296e8__vf39
 * 1433 bytes, 82 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157373b sub_141645fd0
 *   0x141573794 (indirect)
 *   0x1415737ac (indirect)
 *   0x1415737c7 sub_141573470
 *   0x1415737f0 sub_141573470
 *   0x141573806 (indirect)
 *   0x141573822 (indirect)
 *   0x14157383f sub_141577d60
 *   0x141573899 sub_141543270
 *   0x1415738c1 sub_141577d60
 *   0x141573901 sub_141543270
 *   0x14157390d sub_14157ac90
 *   0x14157393e sub_141613380
 *   0x14157394a sub_14165b0e0
 *   0x141573959 sub_1413c5580
 *   0x14157397e sub_141646000
 *   0x1415739b8 sub_14163b090
 *   0x1415739d5 (indirect)
 *   0x141573a0c sub_141650600
 *   0x141573a16 sub_141650390
 *   0x141573a72 sub_141650600
 *   0x141573a79 sub_141650390
 *   0x141573aa5 (indirect)
 *   0x141573abd (indirect)
 *   0x141573ad8 sub_141573470
 *   0x141573af0 sub_141573470
 *   0x141573b06 (indirect)
 *   0x141573b22 (indirect)
 *   0x141573b3f sub_141577d60
 *   0x141573b8d sub_141543270
 *   0x141573bac sub_141577d60
 *   0x141573be2 sub_14157ac90
 *   0x141573c12 sub_141543270
 *   0x141573c29 sub_141613380
 *   0x141573c34 sub_14165b0e0
 *   0x141573c43 sub_1413c5580
 *   0x141573c69 sub_141543270
 * structure: 46 ifs, 0 switches, 3 loops, 13 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf39(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420296e8::vf22 at 0x141560b16, through class_1420296e8::vf39
 * virtual caller (likely): class_1420296e8::vf40 at 0x1415736b5, through class_1420296e8::vf39
 * virtual caller (likely): class_1420296e8::vf40 at 0x1415736c9, through class_1420296e8::vf39
 */
struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64, f0x88_64, f0x90_64 */

struct s_1415736f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1415736f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_3) == 24, "");

struct s_1415736f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415736f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_32) == 136, "");

struct s_141577d60_0; /* likely: accessed elsewhere (types.h) */

struct s_1415736f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_33) == 177, "");

struct s_1415736f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_34) == 104, "");

struct s_1415736f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_35) == 36, "");

struct s_1415736f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_36) == 36, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415736f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_37) == 28, "");

struct class_1420251b0; /* likely: a class, its layout is in types.h */

struct s_1415736f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_38) == 36, "");

struct s_1415736f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415736f0_39) == 28, "");

// 0x1415736f0 class_1420296e8__vf39 (1433 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf39(struct class_1420296e8 *this, void *a2, uint64_t a3, struct s_1415736f0_3 *a4)
{
    uint8_t v1;
    struct s_1415736f0_33 *v2;
    uint32_t v3, v11, v16, v17, v18, v19, v21, v24, v25, v26, v30, v31, v36, v37;
    struct s_1415736f0_34 *v4, *v20;
    uint64_t v5, v6, v12, v13, v15, v32, v33, v35;
    struct s_1415736f0_35 *v7;
    struct class_1420296e8 *v8, *v28;
    struct s_141613380_0 *v9;
    struct s_1415736f0_37 *v10;
    struct s_1415736f0_36 *v14;
    struct s_1415736f0_32 *v22;
    struct class_1420251b0 *v23;
    bool v27;
    struct s_1415736f0_39 *v29;
    struct s_1415736f0_38 *v34;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = 0;
    v2 = *(ptr_u *)(this->f0x28_64 + 128);
    v3 = a4->f0x0_32 & 0x1f;
    local_68 = (uint64_t)v2;
    if (v3 - 12 <= 3) {
        if ((uint8_t)sub_141645fd0(a4->f0x10_64) != 0) {
            v4 = (struct s_1415736f0_34 *)a4->f0x10_64;
            shadow_3 = (uint64_t)v4;
            v5 = v4->f0x60_64;
            if (v5 == 0) {
                *(uint8_t *)a2 = v1;
                return a2;
            }
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4->f0x58_64 + (v6 << 3));
                v8 = this;
                do {
                    if ((void *)v8 != v7) goto continue_141573779;
                    v9 = (struct s_141613380_0 *)sub_141613380(&local_58, 1118, local_68);
                    sub_14165b0e0(local_68, v9);
                    v10 = (struct s_1415736f0_37 *)local_50;
                    v11 = v10->f0x18_32;
                    v10->f0x18_32 = v11 - 1;
                    if (v11 != 1) {
                        *(uint8_t *)a2 = v1;
                        return a2;
                    }
                    sub_1413c5580(v10);
                    *(uint8_t *)a2 = v1;
                    return a2;
                continue_141573779:
                    v8 = (struct class_1420296e8 *)v8->f0x48_64;
                } while (v8 != NULL);
                v12 = this->f0x90_64;
                if (a3 >= v12) {
                    if (a3 != v12) goto continue_b27;
                    if ((uint32_t)VCALL(v7, 26)(v7) /* likely */ != 2) {
                        v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
                        sub_141577d60((void *)this + 136, (void *)this + 136, this->f0x90_64 + 1);
                        v13 = this->f0x88_64 + ((this->f0x90_64 - 1) << 3);
                        if (v13 == 0) {
                            v1 = (uint8_t)(uint64_t)&this->f0x88_64;
                            goto L_b22;
                        }
                        *(ptr_u *)v13 = v7;
                        v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
                        v1 = (uint8_t)(uint64_t)&this->f0x88_64;
                        goto L_b22;
                    }
                    v14 = *(ptr_u *)VCALL(v7, 35)(v7, &local_58, this) /* likely */;
                    sub_141577d60((void *)this + 136, (void *)this + 136, this->f0x90_64 + 1);
                    v15 = this->f0x88_64 + ((this->f0x90_64 - 1) << 3);
                    if (v15 == 0) {
                        v1 = (uint8_t)(uint64_t)&this->f0x88_64;
                    } else {
                        *(ptr_u *)v15 = v14;
                        if (v14 == NULL) {
                            v1 = 1;
                            goto continue_b27;
                        }
                        v14->f0x20_32 = (v14->f0x20_32 + 1) & 0x8fbfffff;
                        v1 = (uint8_t)(uint64_t)&this->f0x88_64;
                    }
                } else {
                    if ((uint32_t)VCALL(v7, 26)(v7) /* likely */ != 2) {
                        v16 = v7->f0x20_32 + 1;
                        shadow_0 = (uint64_t)v7;
                        v7->f0x20_32 = v16 & 0x8fbfffff;
                        sub_141573470((void *)this + 136, a3, &shadow_0);
                        goto L_b22;
                    }
                    v14 = *(ptr_u *)VCALL(v7, 35)(v7, local_60, this) /* likely */;
                    shadow_0 = (uint64_t)v14;
                    sub_141573470((void *)this + 136, a3, &shadow_0);
                }
                if (v14 == NULL) {
                    v1 = 1;
                    goto continue_b27;
                }
                if (((uint8_t)(uint64_t)v14 & 1) != 0) {
                    v1 = 1;
                    goto continue_b27;
                }
                v17 = v14->f0x20_32;
                if ((v17 & 0x3fffff) == 0) {
                    v1 = 1;
                    goto continue_b27;
                }
                v14->f0x20_32 = v17 - 1;
                sub_141543270(v14);
                v1 = 1;
                goto continue_b27;
            L_b22:
                if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                    sub_14157ac90((void *)v7 + 72, this);
                    v1 = 1;
                } else {
                    v18 = v7->f0x20_32;
                    if ((v18 & 0x3fffff) == 0) {
                        sub_14157ac90((void *)v7 + 72, this);
                        v1 = 1;
                    } else {
                        v7->f0x20_32 = v18 - 1;
                        sub_141543270(v7);
                        sub_14157ac90((void *)v7 + 72, this);
                        v1 = 1;
                    }
                }
            continue_b27:
                v6 = v6 + 1;
                v4 = (struct s_1415736f0_34 *)shadow_3;
                a3 = a3 + 1;
            } while (v6 < v5);
            *(uint8_t *)a2 = v1;
            return a2;
        }
    }
    v19 = a4->f0x0_32 & 0x1f;
    shadow_0 = 0;
    if (v19 - 12 <= 3) {
        if ((uint8_t)sub_141646000(a4->f0x10_64) != 0) {
            v20 = (struct s_1415736f0_34 *)a4->f0x10_64;
            if (v20 == NULL) goto L_b51;
            v21 = v20->f0x20_32 + 1;
            shadow_0 = (uint64_t)v20;
            v20->f0x20_32 = v21 & 0x8fbfffff;
            goto L_b51;
        }
    }
    v22 = (struct s_1415736f0_32 *)this->f0x28_64;
    local_58 = 0;
    local_50 = 0;
    v23 = (struct class_1420251b0 *)sub_14163b090(v22);
    v23->vt->vf12__purecall(v23, &local_58, 1, a4, 1) /* likely */;
    v24 = local_58;
    if (*(uint8_t *)(*(uint64_u *)(this->f0x28_64 + 128) + 176) == 0) {
        v20 = (struct s_1415736f0_34 *)local_48;
        v25 = v24 & 0x1f;
        if (v25 - 12 > 3 || v20 != NULL) {
            if (v20 == NULL) {
                v26 = v24;
                v20 = NULL;
            } else {
                v20->f0x20_32 = v20->f0x20_32 + 1;
                v20->f0x20_32 = v20->f0x20_32 & 0x8fbfffff;
                v26 = local_58;
                shadow_0 = (uint64_t)v20;
            }
            if ((uint8_t)(v26 & 0x1f) < 10) goto L_b51;
            if (((uint8_t)(v26 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
                goto L_b51;
            }
            sub_141650600(&local_58);
            goto L_b51;
        }
        v27 = v25 < 10;
    } else {
        v27 = (uint8_t)(v24 & 0x1f) < 10;
    }
    *(uint8_t *)a2 = 0;
    if (v27) {
        return a2;
    }
    if (((uint8_t)(v24 >> 9) & 1) == 0) {
        sub_141650390(&local_58);
        return a2;
    }
    sub_141650600(&local_58);
    return a2;
L_b51:
    v28 = this;
    do {
        if ((void *)v28 != v20) goto continue_141573a8a;
        sub_14165b0e0(v2, sub_141613380(&local_58, 1118, v2));
        v29 = (struct s_1415736f0_39 *)local_50;
        v30 = v29->f0x18_32;
        v29->f0x18_32 = v30 - 1;
        if (v30 == 1) {
            sub_1413c5580(v29);
        }
        *(uint8_t *)a2 = 0;
        if (v20 == NULL || ((uint8_t)(uint64_t)v20 & 1) != 0) {
            return a2;
        }
        v31 = v20->f0x20_32;
        if ((v31 & 0x3fffff) == 0) {
            return a2;
        }
        v20->f0x20_32 = v31 - 1;
        sub_141543270(v20);
        return a2;
    continue_141573a8a:
        v28 = (struct class_1420296e8 *)v28->f0x48_64;
    } while (v28 != NULL);
    v32 = this->f0x90_64;
    if (a3 >= v32) {
        if (a3 != v32) goto L_b71;
        if ((uint32_t)VCALL(v20, 26)(v20) /* likely */ != 2) {
            sub_141577d60((void *)this + 136, (void *)this + 136, this->f0x90_64 + 1);
            v33 = this->f0x88_64 + ((this->f0x90_64 - 1) << 3);
            if (v33 == 0) {
                sub_14157ac90((void *)v20 + 72, this);
            } else {
                *(ptr_u *)v33 = v20;
                v20->f0x20_32 = (v20->f0x20_32 + 1) & 0x8fbfffff;
                sub_14157ac90((void *)v20 + 72, this);
            }
        } else {
            v34 = *(ptr_u *)VCALL(v20, 35)(v20, &shadow_0, this) /* likely */;
            sub_141577d60((void *)this + 136, (void *)this + 136, this->f0x90_64 + 1);
            v35 = this->f0x88_64 + ((this->f0x90_64 - 1) << 3);
            if (v35 == 0) {
                v1 = (uint8_t)(uint64_t)&this->f0x88_64;
                goto L_b63;
            }
            *(ptr_u *)v35 = v34;
            if (v34 != NULL) {
                v34->f0x20_32 = (v34->f0x20_32 + 1) & 0x8fbfffff;
                v1 = (uint8_t)(uint64_t)&this->f0x88_64;
                goto L_b63;
            }
            v1 = (uint8_t)(uint64_t)&this->f0x88_64;
        }
        v1 = 1;
        goto L_b71;
    }
    if ((uint32_t)VCALL(v20, 26)(v20) /* likely */ != 2) {
        sub_141573470((void *)this + 136, a3, &shadow_0);
        sub_14157ac90((void *)v20 + 72, this);
        v1 = 1;
        goto L_b71;
    }
    v34 = *(ptr_u *)VCALL(v20, 35)(v20, &shadow_3, this) /* likely */;
    shadow_0 = (uint64_t)v34;
    sub_141573470((void *)this + 136, a3, &shadow_0);
L_b63:
    if (v34 == NULL) {
        v1 = 1;
    } else if (((uint8_t)(uint64_t)v34 & 1) != 0) {
        v1 = 1;
    } else {
        v36 = v34->f0x20_32;
        if ((v36 & 0x3fffff) == 0) {
            v1 = 1;
        } else {
            v34->f0x20_32 = v36 - 1;
            sub_141543270(v34);
            v1 = 1;
        }
    }
L_b71:
    if (v20 == NULL || ((uint8_t)(uint64_t)v20 & 1) != 0) {
        *(uint8_t *)a2 = v1;
        return a2;
    }
    v37 = v20->f0x20_32;
    if ((v37 & 0x3fffff) == 0) {
        *(uint8_t *)a2 = v1;
        return a2;
    }
    v20->f0x20_32 = v37 - 1;
    sub_141543270(v20);
    *(uint8_t *)a2 = v1;
    return a2;
}
