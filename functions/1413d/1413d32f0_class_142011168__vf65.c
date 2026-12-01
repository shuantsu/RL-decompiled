/* class_142011168::vf65 @ 0x1413d32f0
 * name: class_142011168::vf65 (vtable); C name class_142011168__vf65
 * 2109 bytes, 100 blocks, 523 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d3321 (indirect)
 *   0x1413d3342 (indirect)
 *   0x1413d335b (indirect)
 *   0x1413d3385 (indirect)
 *   0x1413d33aa sub_1413d1040
 *   0x1413d33ca sub_1413cbcf0
 *   0x1413d33e1 (indirect)
 *   0x1413d3403 class_1420107d0::vf14
 *   0x1413d3453 (indirect)
 *   0x1413d3461 sub_1413646c0
 *   0x1413d3486 (indirect)
 *   0x1413d3620 sub_1413cc810
 *   0x1413d3641 (indirect)
 *   0x1413d3675 (indirect)
 *   0x1413d36bd sub_1414616d0
 *   0x1413d36d0 (indirect)
 *   0x1413d36f9 __security_check_cookie
 *   0x1413d3733 sub_1413d2c50
 *   0x1413d3763 (indirect)
 *   0x1413d3804 (indirect)
 *   0x1413d38a5 (indirect)
 *   0x1413d38ae (indirect)
 *   0x1413d38e2 (indirect)
 *   0x1413d38eb (indirect)
 *   0x1413d392f (indirect)
 *   0x1413d3938 (indirect)
 *   0x1413d3a46 (indirect)
 *   0x1413d3b11 (indirect)
 * structure: 54 ifs, 0 switches, 2 loops, 24 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142011168 (slot 65, overrides class_1420107d0::vf65; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 65 of 0x142011168 vtable_142011168 [code]
 *   slot 65 of 0x142052d08 vtable_142052d08 [code]
 *   slot 65 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: i32@rax class_142011168__vf65(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x6a_8, f0x6d_8, f0xb8_32, f0xd8_64, f0xe0_64 */

struct s_1413d32f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3844 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct class_3844 * */
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d32f0_2) == 37, "");

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413d32f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d32f0_32) == 33, "");

struct s_1413d32f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d32f0_33) == 107, "");

struct s_1413d32f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413d32f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d32f0_34) == 64, "");

struct s_1413d32f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint16_t f0x68_16;
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d32f0_35) == 107, "");

// 0x1413d32f0 class_142011168__vf65 (2109 bytes)
// likely: the result (heuristic)
int32_t class_142011168__vf65(struct class_142011168 *this, struct s_1413903d0_2 *a2, struct s_1413d32f0_2 *a3)
{
    struct class_142011168 *v1, *v28, *v40, *v44;
    struct s_1413d32f0_33 *v2;
    void *v3, *v4, *v5, *v15, *v30, *v31, *v33, *v34, *v35, *v38, *v39, *v48;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_1413d32f0_34 *v16, *v42;
    uint64_t v17, v19, v22, v23, v27, v43, v47;
    int64_t v18;
    uint32_t v20, v21, v25, v26, v36, v41, v45, v46;
    struct s_1413d32f0_35 *v24;
    uint8_t v29, v32, v37;
    uint32_t local_188;
    uint8_t local_184;
    uint8_t local_183;
    uint8_t local_180[8];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = (struct class_142011168 *)this->vt->vf125_Bytes(this) /* likely */;
    if (((uint8_t)(this->f0xb8_32 >> 11) & 1) != 0) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if ((uint8_t)this->vt->vf59(this) /* likely */ == 0 && v1 == NULL) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if ((uint8_t)this->vt->vf79_Reserve(this) /* likely */ != 0) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if (a3->f0x10_64 == (uint64_t)this) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if ((uint8_t)this->vt->vf86(this, *(uint64_u *)(this->f0x20_64 + 16), a3->f0x20_32) /* likely */ == 0) {
        a3->f0x0_64 = 0;
        return 2;
    }
    if ((uint8_t)sub_1413d1040(this, &local_178, a2, 1, 0) == 0) {
        return 2;
    }
    v2 = (struct s_1413d32f0_33 *)sub_1413cbcf0(this);
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 79)(v2) /* likely */ != 0 && ((v2->f0x6a_8 >> 4) & 1) == 0) {
            if ((uint8_t)class_1420107d0__vf14((struct class_1420107d0 *)v2) != 0) {
                *(uint64_u *)local_108 = 0;
                *(uint64_u *)local_f8 = 0;
                *(uint64_u *)&local_e8[8] = 0;
                *(uint64_u *)local_d8 = 0;
                *(uint64_u *)local_c8 = 0;
                *(uint64_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)local_138 = 0;
                *(uint64_u *)local_128 = 0;
                *(uint64_u *)&local_118[8] = 0;
                *(uint32_u *)local_108 = 0x3f800000;
                *(uint32_u *)&local_f8[4] = 0x3f800000;
                *(uint32_u *)&local_e8[8] = 0x3f800000;
                *(uint32_u *)local_d8 = 0x3f800000;
                *(uint32_u *)&local_c8[4] = 0x3f800000;
                *(uint32_u *)&local_b8[8] = 0x3f800000;
                *(uint32_u *)&local_a8[12] = 0x3f800000;
                *(uint32_u *)local_138 = 0x3f800000;
                *(uint32_u *)&local_128[4] = 0x3f800000;
                *(uint32_u *)&local_118[8] = 0x3f800000;
                *(uint64_u *)&local_108[8] = 0;
                *(uint64_u *)&local_f8[8] = 0;
                *(uint64_u *)local_e8 = 0;
                *(uint64_u *)&local_d8[8] = 0;
                *(uint64_u *)&local_c8[8] = 0;
                *(uint64_u *)local_b8 = 0;
                *(uint64_u *)local_a8 = 0;
                *(uint64_u *)&local_138[8] = 0;
                *(uint64_u *)&local_128[8] = 0;
                *(uint64_u *)local_118 = 0;
                sub_1413cc810(v2, local_138);
                v3 = *(ptr_u *)(this->f0x20_64 + 16);
                if ((uint8_t)VCALL(v2, 6)(v2, local_d8, 0) /* likely */ != 0) {
                    *(uint128_u *)(v3 + 320) = *(uint128_u *)local_d8;
                    *(uint128_u *)(v3 + 336) = *(uint128_u *)local_c8;
                    *(uint128_u *)(v3 + 352) = *(uint128_u *)local_b8;
                    *(uint128_u *)(v3 + 368) = *(uint128_u *)local_a8;
                }
                if ((uint8_t)VCALL(v2, 9)(v2, local_108, 0) /* likely */ != 0) {
                    *(uint128_u *)(v3 + 384) = *(uint128_u *)local_108;
                    *(uint128_u *)(v3 + 400) = *(uint128_u *)local_f8;
                    *(uint128_u *)(v3 + 416) = *(uint128_u *)local_e8;
                }
                *(uint128_u *)(v3 + 432) = *(uint128_u *)local_138;
                *(uint128_u *)(v3 + 448) = *(uint128_u *)local_128;
                *(uint128_u *)(v3 + 464) = *(uint128_u *)local_118;
                sub_1414616d0(v3 + 304, local_180);
            } else {
                v4 = (void *)v2->f0x0_64;
                *(uint64_u *)local_108 = 0x3f800000;
                *(uint64_u *)&local_108[8] = 0;
                *(uint64_u *)local_f8 = 0x3f80000000000000;
                *(uint64_u *)&local_f8[8] = 0;
                *(uint64_u *)local_138 = 0x3f800000;
                *(uint64_u *)&local_138[8] = 0;
                *(uint64_u *)local_128 = 0x3f80000000000000;
                *(uint64_u *)&local_128[8] = 0;
                VTCALL(v4, 61)(v2, local_138) /* likely */;
                sub_1413646c0(local_108, local_138);
                v5 = (void *)(uint64_t)this->vt;
                *(uint64_u *)local_138 = 0x3f800000;
                *(uint64_u *)&local_138[8] = 0;
                *(uint64_u *)local_128 = 0x3f80000000000000;
                *(uint64_u *)&local_128[8] = 0;
                ((struct class_142011168_vtbl *)v5)->vf61(this, local_138) /* likely */;
                v6 = *(float_u *)local_108;
                v7 = *(float_u *)&local_f8[4];
                v8 = *(float_u *)local_128;
                v9 = *(float_u *)&local_108[4];
                v10 = *(float_u *)local_f8;
                v11 = *(float_u *)&local_128[4];
                v12 = *(float_u *)local_138;
                v13 = *(float_u *)&local_108[12] + (v9 * *(float_u *)&local_128[12] + v6 * *(float_u *)&local_138[12]);
                v14 = (v6 * *(float_u *)&local_138[4] + v11 * v9) * as_f32(local_174) + (v8 * v9 + v12 * v6) * as_f32(local_178);
                *(float_u *)&local_180[4] = (v10 * *(float_u *)&local_138[4] + v11 * v7) * as_f32(local_174) + (v8 * v7 + v12 * v10) * as_f32(local_178) + (*(float_u *)&local_f8[12] + (v7 * *(float_u *)&local_128[12] + v10 * *(float_u *)&local_138[12]));
                *(float_u *)local_180 = v14 + v13;
            }
            if ((uint8_t)VCALL(v2, 64)(v2, local_180, 1) /* likely */ == 0) {
                a3->f0x0_64 = 0;
                return 2;
            }
        }
    }
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)local_128 = 0;
    sub_1413d2c50(this, local_138, &local_178);
    v15 = (void *)(uint64_t)this->vt;
    local_170 = 0;
    local_184 = 0;
    *(uint128_u *)local_f8 = 0;
    local_188 = 2;
    local_183 = 0;
    v16 = (struct s_1413d32f0_34 *)((struct class_142011168_vtbl *)v15)->vf124_Bytes(this) /* likely */;
    v17 = *(uint64_u *)&local_f8[8];
    v18 = this->f0xe0_64 - 1;
    v19 = *(uint64_u *)local_f8;
    v20 = *(uint32_u *)&local_108[12];
    v21 = *(uint32_u *)&local_108[8];
    v22 = *(uint64_u *)local_108;
    local_168 = v18;
    *(ptr_u *)local_180 = v16;
    if (v18 >= 0) {
        local_158 = v17;
        v23 = v18 << 4;
        local_160 = v23;
        local_150 = v19;
        local_148 = v22;
        for (;;) {
            v24 = *(ptr_u *)(v23 + this->f0xd8_64);
            if (*(uint64_u *)&local_138[8] == 0 || (*(uint8_t *)(*(uint64_u *)local_138 + v18) != 0 && v24->f0x68_16 == 0)) {
                if (((v24->f0x6a_8 >> 1) & 1) == 0) {
                    v25 = (uint32_t)VCALL(v24, 65)(v24, &local_178, a3) /* likely */;
                    if (v25 != 1) {
                        if (v25 != 3) {
                            v26 = v25;
                        } else {
                            v27 = a3->f0x0_64;
                            if (v27 == 0) {
                                v26 = v25;
                            } else {
                                v21 = a3->f0x8_32;
                                v20 = a3->f0xc_32;
                                local_148 = v27;
                                local_150 = a3->f0x10_64;
                                local_158 = a3->f0x18_64;
                                local_170 = a3->f0x20_32;
                                local_184 = a3->f0x24_8;
                                local_188 = 1;
                                v26 = v25;
                            }
                        }
                    } else {
                        if (((uint8_t)(this->f0xb8_32 >> 13) & 1) != 0) {
                            a3->f0x0_64 = (uint64_t)this;
                        }
                        v28 = (struct class_142011168 *)a3->f0x0_64;
                        if (v28 != NULL && ((uint8_t)(v28->f0xb8_32 >> 12) & 1) != 0) {
                            a3->f0x0_64 = (uint64_t)this;
                            local_183 = 1;
                            goto L_b70;
                        }
                        if (a3->f0x24_8 == 0) {
                            v26 = v25;
                        } else {
                            v26 = 1;
                        }
                    }
                    v29 = this->f0x6d_8;
                    if (v29 != 0) {
                        v30 = (void *)this + ((uint64_t)v29 << 2);
                        v31 = (void *)VCALL(v30, 1)(v30) /* likely */;
                        if ((uint8_t)VCALL(v31, 12)(v31) /* likely */ != 0) goto L_b44;
                    }
                    if (v1 != NULL) {
                        if (a3->f0x24_8 != 0) goto L_b44;
                        v32 = v1->f0x6d_8;
                        if (v32 != 0) {
                            v33 = (void *)v1 + ((uint64_t)v32 << 2);
                            v34 = (void *)VCALL(v33, 1)(v33) /* likely */;
                            if ((uint8_t)VCALL(v34, 12)(v34) /* likely */ != 0) goto L_b44;
                        }
                    }
                    if (v26 == 1) {
                        if (a3->f0x24_8 != 0) break;
                        if (a3->f0x0_64 == (uint64_t)this) goto L_b70;
                        v35 = *(ptr_u *)(a3->f0x0_64 + 56);
                        if (v35 == NULL) {
                            v36 = 2;
                            goto L_b92;
                        }
                        if ((uint8_t)VCALL(v35, 59)(v35) /* likely */ != 0) break;
                        v36 = 2;
                        goto L_b92;
                    L_b44:
                        if (v26 == 1 || local_188 == 1) {
                            if (v1 != NULL) {
                                if (a3->f0x24_8 == 0) {
                                    v37 = v1->f0x6d_8;
                                    if (v37 == 0) goto L_b50;
                                    v38 = (void *)v1 + ((uint64_t)v37 << 2);
                                    v39 = (void *)VCALL(v38, 1)(v38) /* likely */;
                                    if ((uint8_t)VCALL(v39, 12)(v39) /* likely */ == 0) goto L_b50;
                                }
                                a3->f0x0_64 = (uint64_t)v1;
                                a3->f0x18_64 = (uint64_t)this;
                                v36 = 1;
                                goto L_b93;
                            }
                        L_b50:
                            v16 = *(ptr_u *)local_180;
                            if (*(uint8_t *)(this->f0x20_64 + 32) != 1) {
                                if (v16 == NULL) goto L_b64;
                                v40 = (struct class_142011168 *)a3->f0x0_64;
                                if (v40 != NULL && v40 != this && v40->f0x6a_8 >> 7 != 0) goto L_b64;
                                if ((uint64_t)v16 != a3->f0x18_64) {
                                    a3->f0x0_64 = 0;
                                    local_188 = 2;
                                    v41 = 2;
                                    goto L_b72;
                                }
                            } else if (v16 != NULL) {
                                v42 = v16;
                                do {
                                    v42 = (struct s_1413d32f0_34 *)v42->f0x38_64;
                                    if (v42 == NULL) {
                                        a3->f0x0_64 = 0;
                                        v36 = 2;
                                        goto L_b93;
                                    }
                                } while ((void *)v42 != this);
                                if ((uint64_t)v16 != a3->f0x18_64) {
                                    a3->f0x0_64 = 0;
                                    local_188 = 2;
                                    v41 = 2;
                                    goto L_b72;
                                }
                            }
                            a3->f0x0_64 = (uint64_t)this;
                            v36 = 1;
                            goto L_b93;
                        }
                        v16 = *(ptr_u *)local_180;
                    L_b64:
                        if (v26 != 1) goto L_b71;
                        if (a3->f0x24_8 != 0) break;
                        goto L_b71;
                    }
                L_b70:
                    v16 = *(ptr_u *)local_180;
                }
            }
        L_b71:
            v41 = local_188;
        L_b72:
            v43 = local_168;
            local_160 = local_160 - 16;
            v18 = v43 - 1;
            local_168 = v18;
            if (v18 < 0) {
                v22 = local_148;
                v19 = local_150;
                v17 = local_158;
                goto L_b81;
            }
            v23 = local_160;
        }
        v36 = 1;
        goto L_b93;
    }
    v41 = 2;
L_b81:
    if (v16 != NULL) {
        v44 = (struct class_142011168 *)a3->f0x0_64;
        if (v44 == NULL || v44 == this || v44->f0x6a_8 >> 7 == 0) {
            if ((uint64_t)v16 != a3->f0x18_64) {
                v36 = 2;
                goto L_b92;
            }
            a3->f0x0_64 = (uint64_t)this;
            v36 = 1;
            goto L_b93;
        }
    }
    if (v41 == 1) {
        v45 = local_170;
        a3->f0x0_64 = v22;
        a3->f0x8_32 = v21;
        a3->f0xc_32 = v20;
        a3->f0x20_32 = v45;
        a3->f0x24_8 = local_184;
        a3->f0x10_64 = v19;
        a3->f0x18_64 = v17;
        v36 = 1;
        goto L_b93;
    }
    v46 = local_174;
    a3->f0x8_32 = local_178;
    a3->f0xc_32 = v46;
    if (local_183 != 0) {
        a3->f0x0_64 = (uint64_t)this;
        v36 = 1;
        goto L_b93;
    }
    v36 = 3;
L_b92:
    a3->f0x0_64 = 0;
L_b93:
    v47 = *(uint64_u *)local_138;
    if (v47 != 0) {
        v48 = *(ptr_u *)&g_14251f348;
        VCALL(v48, 12)(v48, v47) /* likely */;
    }
    return v36;
}
