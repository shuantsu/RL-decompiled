/* sub_140370ce0 @ 0x140370ce0
 * 1288 bytes, 71 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b9410, unwind sub_1419b9440
 * calls:
 *   0x140370d11 sub_140319400
 *   0x140370d6d (indirect)
 *   0x140370d7c sub_14038f5c0
 *   0x140370de7 sub_140301160
 *   0x140370e22 (indirect)
 *   0x140370e58 sub_140324c10
 *   0x140370e6e memcpy (import)
 *   0x140370e92 sub_140324c10
 *   0x140370ed4 sub_140324c10
 *   0x140370f05 (indirect)
 *   0x140370f57 sub_1402d7bd0
 *   0x140370f77 sub_140324c10
 *   0x140370fd6 sub_140324c10
 *   0x140371013 sub_140301160
 *   0x140371161 sub_140338d40
 *   0x140371194 sub_1402d7bd0
 *   0x1403711b5 sub_140324c10
 * structure: 36 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b62698 slot 83, class_141d65bd8 slot 83, class_141d65eb0 slot 83
 * vtable slots:
 *   slot 83 of 0x141b62698 vtable_141b62698 [code]
 *   slot 83 of 0x141d65bd8 vtable_141d65bd8 [code]
 *   slot 83 of 0x141d65eb0 vtable_141d65eb0 [code]
 * interface:
 *   signature: i64@rax sub_140370ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140370ce0 at 0x140370e22, through class_141b62698::vf83
 * virtual caller (likely): class_141eefd30::vf83 at 0x140efc327, through class_141eefd30::vf83
 */
struct s_140370ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[392];
    uint64_t f0x210_64; /* pointer */
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_1) == 540, "");

struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_140370ce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_140370ce0_1 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_32) == 140, "");

struct s_140370ce0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140370ce0_33 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_33) == 140, "");

struct s_140370ce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140370ce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_34) == 88, "");

struct s_140370ce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_35) == 492, "");

struct s_140370ce0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140370ce0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_36) == 88, "");

struct s_140370ce0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_37) == 492, "");

struct s_140370ce0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_38) == 16, "");

struct s_140370ce0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140370ce0_39) == 404, "");

// 0x140370ce0 sub_140370ce0 (1288 bytes)
// likely: the result (heuristic)
void *sub_140370ce0(struct class_141b62698 *this, struct s_140370ce0_1 *a2)
{
    int32_t v1, v7, v11, v14, v17, v20, v21, v23, v26, v27, v29, v31, v36, v48, v52, v53, v54;
    struct s_140370ce0_33 *v2, *v6, *v10, *v35;
    uint64_t v3, v5, v9, v12, v13, v22, v24, v25, v28, v30, v32, v33, v45, v51, v55, v56;
    struct s_140370ce0_32 *v4;
    uint32_t v8, v16, v18, v19, v38, v39, v40, v41, v42, v43, v44, v46, v50;
    struct s_140370ce0_34 *v15;
    struct s_140370ce0_36 *v34;
    struct s_140370ce0_38 *v37;
    void *v47, *v49;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_140319400((void *)this + 192, shadow_0, a2);
    v1 = *(uint32_u *)shadow_0;
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v3 = this->f0xc0_64 + (int64_t)v1 * 24;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)(v3 + 8);
            if (v2 != NULL) {
                return (void *)v2;
            }
        }
    }
    if ((uint32_t)this->vt->vf80(this) /* likely */ == 0) {
        return (void *)v2;
    }
    v4 = (struct s_140370ce0_32 *)sub_14038f5c0(144) /* likely */;
    *(ptr_u *)shadow_0 = v4;
    if (v4 != NULL) {
        v4->f0x0_64 = 0;
        v4->f0x8_64 = 0;
        v4->f0x28_64 = (uint64_t)a2;
        v4->f0x30_64 = 0;
        v4->f0x38_64 = 0;
        *(ptr_u *)shadow_0 = (void *)v4 + 64;
        v4->f0x40_64 = 0;
        v4->f0x48_64 = 0;
        v4->f0x60_64 = 0;
        v4->f0x68_64 = 0;
        v4->f0x70_64 = 0;
        v4->f0x80_64 = 0;
        v4->f0x88_32 = 0;
    }
    local_48 = (uint64_t)a2;
    local_40 = (uint64_t)v4;
    sub_140301160((void *)this + 192, shadow_0, &local_48, 0);
    v2 = *(ptr_u *)(this->f0xc0_64 + (int64_t)*(int32_u *)shadow_0 * 24 + 8);
    v2->f0x18_64 = 0;
    v2->f0x20_32 = 0;
    v2->f0x10_32 = 0;
    v5 = a2->f0x80_64;
    if (v5 != 0) {
        v6 = (struct s_140370ce0_33 *)this->vt->vf83(this, v5) /* likely */;
        v2->f0x18_64 = (uint64_t)v6;
        if (v2 != v6) {
            v7 = v6->f0x8_32;
            v2->f0x8_32 = 0;
            v8 = v2->f0xc_32;
            if (v7 < 1) {
                if (v8 != 0) {
                    v2->f0xc_32 = 0;
                    v9 = v2->f0x0_64;
                    if (v9 != 0) {
                        v2->f0x0_64 = sub_140324c10(v9, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v8 != (uint32_t)v7) {
                    v2->f0xc_32 = v7;
                    v2->f0x0_64 = sub_140324c10(v2->f0x0_64, (uint32_t)(v7 << 3), 8) /* likely */;
                }
                memcpy(v2->f0x0_64, v6->f0x0_64, (int64_t)(int32_t)v6->f0x8_32 << 3) /* likely */;
                v2->f0x8_32 = v6->f0x8_32;
            }
        }
        v10 = (struct s_140370ce0_33 *)v2->f0x18_64;
        v2->f0x20_32 = v10->f0x20_32;
        v2->f0x10_32 = v10->f0x38_32 + v10->f0x10_32;
    }
    v11 = a2->f0x218_32;
    v2->f0x38_32 = 0;
    if (v2->f0x3c_32 != (uint32_t)v11) {
        v2->f0x3c_32 = v11;
        v12 = v2->f0x30_64;
        if (v12 != 0 || v11 >= 1) {
            v2->f0x30_64 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8) /* likely */;
        }
    }
    if ((int32_t)a2->f0x218_32 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + a2->f0x210_64);
            if ((uint32_t)this->vt->vf80(this) /* likely */ == 0) goto continue_b36;
            v16 = v2->f0x10_32;
            *(uint32_u *)shadow_0 = v16;
            v17 = v2->f0x38_32;
            if (v15 == NULL || (*(uint32_u *)(v15->f0x50_64 + 488) & 0x8000) == 0) {
                v18 = 0xffffffff;
            } else {
                v19 = v2->f0x20_32;
                v2->f0x20_32 = v19 + 1;
                v18 = v19;
            }
            v20 = v17 + 1;
            v2->f0x38_32 = v20;
            v21 = v2->f0x3c_32;
            if (v20 <= v21) {
                v22 = v16;
            } else {
                v23 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 16);
                v2->f0x3c_32 = v23;
                v24 = v2->f0x30_64;
                if (v24 != 0 || v23 >= 1) {
                    v2->f0x30_64 = sub_140324c10(v24, (uint32_t)(v23 << 4), 8) /* likely */;
                }
                v22 = *(uint32_u *)shadow_0;
            }
            v25 = ((int64_t)v17 << 4) + v2->f0x30_64;
            if (v25 != 0) {
                *(ptr_u *)v25 = v15;
                *(uint32_u *)(v25 + 8) = v17 + v22;
                *(uint32_u *)(v25 + 12) = v18;
            }
        continue_b36:
            v26 = v14 + 1;
            v13 = v13 + 8;
            v14 = v26;
        } while (v14 < (int32_t)a2->f0x218_32);
    }
    v27 = v2->f0x38_32;
    if (v2->f0x3c_32 != (uint32_t)v27) {
        v2->f0x3c_32 = v27;
        v28 = v2->f0x30_64;
        if (v28 != 0 || v27 >= 1) {
            v2->f0x30_64 = sub_140324c10(v28, (uint32_t)(v27 << 4), 8) /* likely */;
        }
    }
    v29 = 0;
    for (;;) {
        if (v29 < 0 || v29 >= (int32_t)v2->f0x38_32) break;
        v30 = ((int64_t)v29 << 4) + v2->f0x30_64;
        local_48 = *(uint64_u *)v30;
        local_40 = v30;
        sub_140301160((void *)v2 + 64, shadow_0, &local_48, 0);
        v29 = v29 + 1;
    }
    v31 = 0;
    for (;;) {
        if (v31 < 0 || v31 >= (int32_t)v2->f0x38_32) {
            return (void *)v2;
        }
        v32 = (int64_t)v31 << 4;
        v33 = v32 + v2->f0x30_64;
        v34 = *(ptr_u *)v33;
        if (v34 == NULL || (*(uint32_u *)(v34->f0x50_64 + 488) & 0x8000) == 0) goto continue_b67;
        if (*(uint32_u *)(v33 + 12) == -1) {
            v35 = v2;
            do {
                v36 = v35->f0x88_32;
                if (v36 == 0) {
                    v37 = NULL;
                } else {
                    v38 = ((uint32_t)(uint64_t)v34 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v34);
                    v39 = -(uint32_t)(v38 + (uint64_t)v34) ^ (v38 >> 13);
                    v40 = ((uint32_t)(uint64_t)v34 - v39 - v38) ^ (v39 >> 12);
                    v41 = (v38 - v40 - v39) ^ (v40 << 16);
                    v42 = (v39 - v40 - v41) ^ (v41 >> 5);
                    v43 = (v40 - v42 - v41) ^ (v42 >> 3);
                    v44 = (v43 << 10) ^ (v41 - v43 - v42);
                    v45 = v35->f0x80_64;
                    v46 = *(uint32_u *)(((v45 == 0 ? (uint64_t)v35 + 120 : 0) | v45) + ((((int32_t)(v42 - v44 - v43) ^ ((uint64_t)v44 >> 15)) & ((int64_t)v36 - 1)) << 2));
                    if (v46 == -1) {
                        v37 = NULL;
                    } else {
                        v47 = (void *)v35->f0x40_64;
                        v48 = v46;
                        for (;;) {
                            v49 = v47 + (int64_t)v48 * 24;
                            if (*(uint64_u *)v49 == (uint64_t)v34) break;
                            v50 = *(uint32_u *)(v49 + 16);
                            if (v50 == -1) {
                                v37 = NULL;
                                goto continue_b59;
                            }
                            v48 = v50;
                        }
                        if (v49 == NULL) {
                            v37 = NULL;
                        } else {
                            v37 = *(ptr_u *)(v49 + 8);
                            if (v37 != NULL) {
                                *(uint32_u *)(v2->f0x30_64 + v32 + 12) = v37->f0xc_32;
                                goto L_b61;
                            }
                        }
                    }
                }
            continue_b59:
                v35 = (struct s_140370ce0_33 *)v35->f0x18_64;
            } while (v35 != NULL);
            *(uint32_u *)(v2->f0x30_64 + v32 + 12) = v37->f0xc_32;
        }
    L_b61:
        if ((*(uint32_u *)(sub_140338d40(v34) + 400) & 0x800) != 0) goto continue_b67;
        v51 = v32 + v2->f0x30_64;
        v52 = v2->f0x8_32;
        v53 = v52 + 1;
        v2->f0x8_32 = v53;
        v54 = v2->f0xc_32;
        if (v53 > v54) {
            v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v54, 8);
            v2->f0xc_32 = v55;
            v56 = v2->f0x0_64;
            if (v56 != 0 || (int32_t)v55 >= 1) {
                v2->f0x0_64 = sub_140324c10(v56, (uint32_t)(v55 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(v2->f0x0_64 + ((int64_t)v52 << 3)) = v51;
    continue_b67:
        v31 = v31 + 1;
    }
}
