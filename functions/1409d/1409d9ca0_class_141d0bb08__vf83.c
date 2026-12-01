/* class_141d0bb08::vf83 @ 0x1409d9ca0
 * name: class_141d0bb08::vf83 (vtable); C name class_141d0bb08__vf83
 * 1536 bytes, 64 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d9d03 sub_140324c10
 *   0x1409d9d36 sub_1402dae00
 *   0x1409d9e26 sub_1409de140
 *   0x1409d9e6b sub_140324c10
 *   0x1409d9e8e memcpy (import)
 *   0x1409d9ec1 sub_140324c10
 *   0x1409d9ee4 memcpy (import)
 *   0x1409d9ef4 sub_1403c4d50
 *   0x1409d9f15 sub_1403bd850
 *   0x1409d9f22 sub_1406cfd00
 *   0x1409d9f5b sub_140324820
 *   0x1409d9f8e sub_1403a6150
 *   0x1409d9f9f sub_1403ada40
 *   0x1409d9fcd sub_1403b9410
 *   0x1409d9ff1 sub_140301160
 *   0x1409da014 sub_1409ca820
 *   0x1409da03c sub_140324820
 *   0x1409da0ad sub_1402d86e0
 *   0x1409da1ea sub_1403a9c70
 *   0x1409da1fc (indirect)
 *   0x1409da20c sub_1402d86e0
 *   0x1409da24c sub_1402e9ed0
 *   0x1409da261 sub_140324820
 *   0x1409da26e sub_1402d3ad0
 *   0x1409da27a __security_check_cookie
 * structure: 35 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fbe98 g_1424fbe98 read 8
 * class: class_141d0bb08 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141d0bb08 vtable_141d0bb08 [code]
 * interface:
 *   signature: void class_141d0bb08__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d0bb08::vf51 at 0x1409df1f6, through class_141d0bb08::vf83
 */
struct class_141d0bb08; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_32, f0xc8_64, f0xd0_32, f0xd4_32, f0xf0_32, f0xf4_32, f0xf8_64, f0x108_64, f0x110_32 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1409d9ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9ca0_32) == 60, "");

struct s_1409d9ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409d9ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9ca0_33) == 88, "");

struct s_1409d9ca0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409d9ca0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9ca0_34) == 136, "");

struct s_1409d9ca0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9ca0_35) == 8, "");

struct s_1409d9ca0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9ca0_36) == 28, "");

struct s_1409d9ca0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9ca0_37) == 8, "");

struct s_1409d9ca0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d9ca0_38) == 56, "");

// 0x1409d9ca0 class_141d0bb08__vf83 (1536 bytes)
// likely: that there is no result (heuristic)
void class_141d0bb08__vf83(struct class_141d0bb08 *this)
{
    uint64_t v1, v5, v8, v9, v11, v13, v20, v22, v25, v27, v29, v34, v35, v47;
    int32_t v2, v3, v4, v6, v7, v12, v15, v21, v23, v31, v32, v44;
    void *v10, *v16, *v45;
    struct s_1403b9410_0 *v14;
    int64_t v17;
    struct s_1409d9ca0_32 *v18;
    uint32_t v19, v36, v37, v38, v39, v40, v41, v42, v43, v46;
    struct s_1409d9ca0_33 *v24;
    struct s_1409d9ca0_34 *v26;
    struct s_1409d9ca0_35 *v28;
    struct class_141d0bb08 *v30;
    struct s_1409d9ca0_37 *v33;
    struct s_1409d9ca0_38 *v48;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    this->f0xd0_32 = 0;
    if (this->f0xd4_32 != 0) {
        this->f0xd4_32 = 0;
        v1 = this->f0xc8_64;
        if (v1 != 0) {
            this->f0xc8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0xf8_64 = 0;
    this->f0xf0_32 = 0;
    if (this->f0xf4_32 != 0) {
        this->f0xf4_32 = 0;
        sub_1402dae00((void *)this + 216, 0);
    }
    v2 = this->f0x110_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = this->f0x108_64;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)this + 256 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v6 = v4 + 1;
                v7 = this->f0x110_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    if (this->f0xb0_64 == 0) {
        return;
    }
    local_120 = (uint64_t)&local_88;
    local_88 = 0;
    local_80 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_128 = 0;
    if ((int32_t)this->f0xc0_32 < 1) {
        v8 = 0;
        v9 = 0;
        v10 = NULL;
    } else {
        local_120 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = this->f0xb8_64 + v11;
            v14 = *(ptr_u *)(v13 + 24);
            local_118 = 0;
            *(uint64_u *)local_110 = 0;
            sub_1409de140(this->f0xb0_64 + 184, *(uint64_u *)v13, &local_118, 0);
            v15 = *(uint32_u *)local_110 - 1;
            v16 = (void *)local_118;
            if (v15 >= 0) {
                v17 = v15;
                do {
                    v18 = *(ptr_u *)(v16 + (v17 << 3));
                    if (v18 != NULL) {
                        if (v18->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v18 + 72, &local_138);
                            v19 = *(uint32_u *)local_130;
                        } else {
                            local_138 = 0;
                            *(uint32_u *)local_130 = 16;
                            *(uint32_u *)&local_130[4] = 16;
                            v20 = sub_140324c10(0, 32, 8) /* likely */;
                            local_138 = v20;
                            v21 = *(uint32_u *)local_130;
                            if (v21 == 0) {
                                v19 = v21;
                            } else {
                                memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                                v19 = *(uint32_u *)local_130;
                            }
                        }
                    } else {
                        local_138 = (uint64_t)v18;
                        *(uint32_u *)local_130 = 5;
                        *(uint32_u *)&local_130[4] = 5;
                        v22 = sub_140324c10(0, 10, 8) /* likely */;
                        local_138 = v22;
                        v23 = *(uint32_u *)local_130;
                        if (v23 == 0) {
                            v19 = v23;
                        } else {
                            memcpy(v22, u"None", (int64_t)v23 << 1) /* likely */;
                            v19 = *(uint32_u *)local_130;
                        }
                    }
                    v24 = (struct s_1409d9ca0_33 *)sub_1403bd850(v14, this, v19 != 0 ? local_138 : (uint64_t)&g_141a682c0, 0);
                    if (v24 != NULL) {
                        v25 = sub_1406cfd00();
                        if (v25 != 0) {
                            v26 = (struct s_1409d9ca0_34 *)v24->f0x50_64;
                            if (v26 == NULL) {
                                v24 = NULL;
                            } else {
                                while ((uint64_t)v26 != v25) {
                                    v26 = (struct s_1409d9ca0_34 *)v26->f0x80_64;
                                    if (v26 == NULL) {
                                        v24 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    *(uint64_u *)local_130 = 0;
                    v27 = local_138;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                        local_138 = 0;
                    }
                    if (v24 == NULL) {
                        if (v18->f0x38_32 == -1) {
                            v28 = (struct s_1409d9ca0_35 *)sub_1403a6150(local_98, u"<uninitialized>", 1);
                        } else {
                            v28 = (void *)v18 + 72;
                        }
                        v29 = v28->f0x0_64;
                        if ((uint64_t)this != 0xffffffffffffffff) {
                            v30 = this;
                        } else {
                            v30 = (struct class_141d0bb08 *)sub_1403ada40();
                        }
                        v24 = (struct s_1409d9ca0_33 *)sub_1403b9410(v14, v30, v29, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                        if (v24 == NULL) goto continue_b37;
                    }
                    local_a8 = (uint64_t)v24;
                    local_a0 = (uint64_t)v18;
                    sub_140301160(&local_88, local_b0, &local_a8, 0);
                    *(uint64_u *)local_c8 = *(uint64_u *)v13;
                    local_c0 = (uint64_t)v24;
                    sub_1409ca820((void *)this + 200, local_ac, local_c8, 0);
                continue_b37:
                    v17 = v17 - 1;
                } while (v17 > -1);
                v12 = local_128;
                v11 = local_120;
            }
            *(uint64_u *)local_110 = 0;
            if (v16 != NULL) {
                sub_140324820(v16) /* likely */;
                local_118 = 0;
            }
            v31 = v12 + 1;
            local_128 = v31;
            v11 = v11 + 32;
            local_120 = v11;
            v12 = v31;
        } while (v12 < (int32_t)this->f0xc0_32);
        v8 = local_40;
        v9 = local_48;
        v10 = (void *)local_88;
    }
    local_108 = (uint64_t)&this->f0xc8_64;
    local_100 = 0;
    local_fc = 1;
    local_f8 = (uint64_t)this + 216;
    local_f0 = 0xffffffff;
    local_ec = 0;
    local_e8 = 0;
    if (this->f0xf0_32 == 0) {
        v32 = 0;
    } else {
        sub_1402d86e0(&local_100);
        v32 = local_ec;
        v8 = local_40;
        v9 = local_48;
        v10 = (void *)local_88;
    }
    local_e0 = (uint64_t)&this->f0xc8_64;
    local_d8 = (uint64_t)&this->f0xc8_64;
    *(uint64_u *)local_d0 = 0;
    for (;;) {
        if (v32 < 0 || v32 >= *(int32_u *)(local_f8 + 24)) break;
        v33 = *(ptr_u *)(*(uint64_u *)local_108 + (int64_t)v32 * 24 + 8);
        v34 = this->f0xa8_64;
        if ((uint32_t)v8 == 0) {
            v35 = 0;
        } else {
            v36 = (0x9e3779b9 - (uint32_t)(uint64_t)v33) ^ ((uint32_t)(uint64_t)v33 << 8);
            v37 = -(uint32_t)(v36 + (uint64_t)v33) ^ (v36 >> 13);
            v38 = ((uint32_t)(uint64_t)v33 - v37 - v36) ^ (v37 >> 12);
            v39 = (v36 - v38 - v37) ^ (v38 << 16);
            v40 = (v37 - v38 - v39) ^ (v39 >> 5);
            v41 = (v38 - v40 - v39) ^ (v40 >> 3);
            v42 = (v39 - v41 - v40) ^ (v41 << 10);
            v43 = *(uint32_u *)(((v9 != 0 ? 0 : (uint64_t)local_50) | v9) + ((((int32_t)(v40 - v42 - v41) ^ ((uint64_t)v42 >> 15)) & (int32_t)(v8 - 1)) << 2));
            if (v43 == -1) {
                v35 = 0;
            } else {
                v44 = v43;
                for (;;) {
                    v45 = v10 + (int64_t)v44 * 24;
                    if (*(uint64_u *)v45 == (uint64_t)v33) break;
                    v46 = *(uint32_u *)(v45 + 16);
                    if (v46 == -1) {
                        v35 = 0;
                        goto continue_b54;
                    }
                    v44 = v46;
                }
                if (v45 == NULL) {
                    v35 = 0;
                } else {
                    v35 = *(uint64_u *)(v45 + 8);
                }
            }
        }
    continue_b54:
        *(uint32_u *)local_c8 = *(uint32_u *)&g_1423c1728 == 0;
        local_c0 = v35;
        local_b8 = v34;
        v47 = *(uint64_u *)(v33->f0x0_64 + 536);
        ((fn_t)v47)(v33, sub_1403a9c70(v33, *(uint64_u *)&g_1424fbe98, 0), local_c8, 0) /* likely */;
        local_f0 = local_f0 & ~local_fc;
        sub_1402d86e0(&local_100);
        v32 = local_ec;
        v8 = local_40;
        v9 = local_48;
        v10 = (void *)local_88;
    }
    if (*(uint32_u *)local_d0 != 0 && *(uint32_u *)&local_d0[4] != 0) {
        v48 = (struct s_1409d9ca0_38 *)local_d8;
        sub_1402e9ed0(v48, v48->f0x8_32 - v48->f0x34_32, 1);
        v9 = local_48;
    }
    local_40 = 0;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_48 = 0;
    }
    sub_1402d3ad0(&local_88);
    return;
}
