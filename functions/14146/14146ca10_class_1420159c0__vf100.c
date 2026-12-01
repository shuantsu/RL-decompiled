/* class_1420159c0::vf100 @ 0x14146ca10
 * name: class_1420159c0::vf100 (vtable); C name class_1420159c0__vf100
 * 1859 bytes, 115 blocks, 483 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146ca7b sub_1413d1e00
 *   0x14146cad4 sub_14135f720
 *   0x14146caea (indirect)
 *   0x14146cb13 (indirect)
 *   0x14146cb1c (indirect)
 *   0x14146cb52 sub_141468320
 *   0x14146cb6c sub_141468320
 *   0x14146cbb1 (indirect)
 *   0x14146cbee sub_14146b4b0
 *   0x14146cc53 sub_14146b8f0
 *   0x14146cc6b (indirect)
 *   0x14146cc8a sub_141468320
 *   0x14146ccaa sub_141468320
 *   0x14146cd0b (indirect)
 *   0x14146cd33 sub_1413903d0
 *   0x14146cd54 sub_141497a70
 *   0x14146cd61 sub_14146b4b0
 *   0x14146cdc2 sub_14146b8f0
 *   0x14146cdda (indirect)
 *   0x14146cdf6 sub_141468320
 *   0x14146ce57 (indirect)
 *   0x14146ce7f sub_1413903d0
 *   0x14146cea0 sub_141497600
 *   0x14146cea8 sub_1413d2340
 *   0x14146ceb4 sub_1413d1b90
 *   0x14146cebc sub_141466fc0
 *   0x14146cf17 (indirect)
 *   0x14146cf3f sub_1413903d0
 *   0x14146cf5c sub_141497990
 *   0x14146cf64 sub_14146b4b0
 *   0x14146cfac sub_14146b8f0
 *   0x14146cfc8 sub_14146b850
 *   0x14146cfde sub_141468320
 *   0x14146cffe sub_141468320
 *   0x14146d027 sub_141468320
 *   0x14146d05c sub_141468320
 *   0x14146d09b sub_14146b8f0
 *   0x14146d0c4 sub_141468320
 *   0x14146d0e2 (indirect)
 *   0x14146d0f2 sub_141386430
 *   0x14146d107 sub_14146bac0
 *   0x14146d115 (indirect)
 *   0x14146d130 sub_14135f720
 *   0x14146d141 __security_check_cookie
 * structure: 52 ifs, 0 switches, 0 loops, 11 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420159c0 (slot 100, overrides sub_1413d2540) [likely]
 * vtable slots:
 *   slot 100 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420159c0::vf101 at 0x14146c28d, through class_1420159c0::vf100
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6d_8, f0xd8_64, f0xe0_64, f0xfc_32, f0x108_64 */

struct s_14146ca10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_1) == 18, "");

struct s_14146ca10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141386430_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_32) == 24, "");

struct s_141386430_0; /* likely: accessed elsewhere (types.h) */

struct s_14146ca10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_33) == 130, "");

struct s_14146ca10_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14146ca10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_34) == 16, "");

struct s_14146ca10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_35) == 12, "");

struct s_14146ca10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14146ca10_37 * */
    uint8_t _pad_0x18[192];
    uint64_t f0xd8_64; /* struct s_14146ca10_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_36) == 224, "");

struct s_14146ca10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_37) == 65, "");

struct s_14146ca10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_38) == 161, "");

struct s_14146ca10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_39) == 49, "");

struct s_14146ca10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_40) == 64, "");

struct s_14146ca10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_41) == 49, "");

struct s_14146ca10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_42) == 64, "");

struct s_14146ca10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ca10_43) == 64, "");

// 0x14146ca10 class_1420159c0__vf100 (1859 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf100(struct class_1420159c0 *this, struct s_14146ca10_1 *a2)
{
    struct s_141386430_0 *v1;
    uint8_t v2, v9, v10, v13, v16, v24, v27, v31, v34;
    uint64_t v3, v23;
    struct s_14146ca10_34 *v4;
    struct s_14146ca10_35 *v5;
    uint32_t v6, v8, v15, v19, v20, v21, v30, v37;
    void *v7, *v11, *v12, *v18, *v26, *v29, *v33, *v36;
    struct s_14146ca10_38 *v14;
    struct s_14146ca10_43 *v17;
    uint16_t v22;
    struct s_14146ca10_41 *v25;
    struct s_14146ca10_42 *v28;
    struct s_14146ca10_39 *v32;
    struct s_14146ca10_40 *v35;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(*(uint16_u *)(this->f0xd8_64 + 128) >> 12) & 1) != 0) {
        return;
    }
    if (a2->f0x0_32 == 8) {
        sub_1413d1e00(this, (uint32_t)(int8_t)a2->f0x11_8);
    }
    v2 = a2->f0x11_8;
    if (v2 < 6) {
        v3 = (uint64_t)v1 + 4712 + (uint64_t)(uint32_t)(int8_t)v2 * 80;
    } else {
        v3 = 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14146ca10_35 *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = v4->f0x0_32;
            v4->f0x0_32 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v4) /* likely */;
            }
            *(uint64_u *)v3 = 0;
            v5 = NULL;
        } else {
            v8 = v5->f0x8_32;
            if (v8 != 0) {
                v5->f0x8_32 = v8 + 1;
                v5->f0x8_32 = v5->f0x8_32 + 1;
                sub_14135f720(v5);
            } else {
                v5 = NULL;
            }
        }
    }
    v9 = 0;
    if ((void *)v5 != this || a2->f0x0_32 == 0x4000) {
        v10 = this->f0x6d_8;
        if (v10 != 0) {
            v11 = (void *)this + ((uint64_t)v10 << 2);
            v12 = (void *)VCALL(v11, 4)(v11) /* likely */;
            if ((uint8_t)VCALL(v12, 23)(v12) /* likely */ != 0 && ((uint8_t)(this->f0xfc_32 >> 1) & 1) != 0 && (*(uint8_t *)(*(uint64_u *)(this->f0xe0_64 + 16) + 64) & 1) != 0) {
                v13 = (uint8_t)sub_141468320(this, 1, (uint32_t)(int8_t)a2->f0x11_8, 0);
                if ((uint8_t)sub_141468320(this, 3, (uint32_t)(int8_t)a2->f0x11_8, 0) != 0 || v13 != 0) {
                    v9 = 1;
                } else {
                    v9 = v13 != 0;
                }
            }
        }
    }
    if ((void *)v5 != this) {
        v14 = *(ptr_u *)(this->f0xe0_64 + 216);
        if (v14 == NULL || ((v14->f0xa0_8 >> 5) & 1) == 0) goto L_b106;
    }
    if ((uint8_t)this->vt->vf59(this) /* likely */ != 0) {
        v15 = a2->f0x0_32;
        if (v15 == 8) {
            v16 = a2->f0x11_8;
            if (v16 < 6) {
                v17 = (void *)v1 + 4712 + (uint64_t)(uint32_t)(int8_t)v16 * 80;
            } else {
                v17 = NULL;
            }
            if (*(uint64_u *)(this->f0xe0_64 + 216) != 0) {
                v18 = (void *)(uint64_t)this->vt;
                local_68 = 0x3f800000;
                local_58 = 0x3f80000000000000;
                ((struct class_1420159c0_vtbl *)v18)->vf61(this, &local_68) /* likely */;
                v19 = v17->f0x3c_32;
                *(uint32_u *)local_88 = v17->f0x38_32;
                *(uint32_u *)&local_88[4] = v19;
                sub_1413903d0(&local_68, &local_78, local_88);
                sub_141497990(*(uint64_u *)(this->f0xe0_64 + 216), local_78, local_74) /* likely */;
            }
            if ((uint8_t)sub_14146b4b0(this) != 0) {
                if (((uint8_t)(this->f0xfc_32 >> 1) & 1) != 0 && (*(uint8_t *)(*(uint64_u *)(this->f0xe0_64 + 16) + 64) & 1) != 0) {
                    v20 = (int8_t)a2->f0x11_8;
                    *(uint64_u *)local_88 = 0;
                    local_80 = 0;
                    if ((uint8_t)sub_14146b8f0(this, v20, 0, local_88) == 0) {
                        if ((uint8_t)sub_141468320(this, 1, (uint32_t)(int8_t)a2->f0x11_8, 0) == 0 && v9 == 0) goto L_b100;
                        v9 = 1;
                        goto L_b100;
                    }
                    v21 = (int8_t)a2->f0x11_8;
                    if ((uint8_t)sub_14146b850(this, v21, local_88) == 0) {
                        if ((uint8_t)sub_141468320(this, 1, v21, 0) != 0 || v9 != 0) {
                            v9 = 1;
                        }
                        if ((uint8_t)sub_141468320(this, 3, (uint32_t)(int8_t)a2->f0x11_8, 0) != 0 || v9 != 0) {
                            v9 = 1;
                        }
                    }
                    if ((uint8_t)sub_141468320(this, ~(v17->f0x30_32 << 1) & 2, (uint32_t)(int8_t)a2->f0x11_8, local_88) != 0 || v9 != 0) {
                        this->f0xfc_32 = this->f0xfc_32 | 0x20;
                        v9 = 1;
                        goto L_b104;
                    }
                    this->f0xfc_32 = this->f0xfc_32 | 0x20;
                    goto L_b104;
                }
            }
            v22 = this->f0xfc_32;
            if (((uint8_t)(v22 >> 1) & 1) != 0 && (*(uint8_t *)(*(uint64_u *)(this->f0xe0_64 + 16) + 64) & 1) != 0) {
                if ((uint8_t)sub_14146b8f0(this, (uint32_t)(int8_t)a2->f0x11_8, 0, 0) == 0) goto L_b103;
                this->f0xfc_32 = this->f0xfc_32 | 0x20;
                goto L_b104;
            }
            if (((uint8_t)(v22 >> 5) & 1) == 0) goto L_b105;
        L_b100:
            if ((uint8_t)sub_141468320(this, 3, (uint32_t)(int8_t)a2->f0x11_8, 0) != 0 || v9 != 0) {
                v9 = 1;
            }
        L_b103:
            this->f0xfc_32 = this->f0xfc_32 & 0xffffffdf;
        L_b104:
            v23 = this->vt->vf117(this) /* likely */;
            sub_141386430(v1, (uint32_t)(int8_t)a2->f0x11_8, (uint32_t)v23);
        } else {
            if (v15 == 16) {
                if ((uint8_t)sub_14146b4b0(this) != 0 && ((uint8_t)(this->f0xfc_32 >> 1) & 1) != 0 && (*(uint8_t *)(*(uint64_u *)(this->f0xe0_64 + 16) + 64) & 1) != 0) {
                    v24 = a2->f0x11_8;
                    if (v24 < 6) {
                        v25 = (void *)v1 + 4712 + (uint64_t)(uint32_t)(int8_t)v24 * 80;
                    } else {
                        v25 = NULL;
                    }
                    *(uint64_u *)local_88 = 0;
                    local_80 = 0;
                    if ((uint8_t)sub_14146b8f0(this, (uint32_t)(int8_t)v24, 0, local_88) != 0) {
                        v26 = (void *)this->f0x108_64;
                        if (v26 != NULL) {
                            if ((uint8_t)VCALL(v26, 1)(v26) /* likely */ != 0 && (v25->f0x30_8 & 1) != 0) {
                                if ((uint8_t)sub_141468320(this, 0, (uint32_t)(int8_t)a2->f0x11_8, local_88) != 0 || v9 != 0) {
                                    v9 = 1;
                                }
                            }
                        }
                    }
                }
                if (*(uint64_u *)(this->f0xe0_64 + 216) == 0) goto L_b105;
                v27 = a2->f0x11_8;
                if (v27 > 5) {
                    v28 = NULL;
                } else {
                    v28 = (void *)v1 + 4712 + (uint64_t)(uint32_t)(int8_t)v27 * 80;
                }
                v29 = (void *)(uint64_t)this->vt;
                local_68 = 0x3f800000;
                local_58 = 0x3f80000000000000;
                ((struct class_1420159c0_vtbl *)v29)->vf61(this, &local_68) /* likely */;
                v30 = v28->f0x3c_32;
                *(uint32_u *)local_88 = v28->f0x38_32;
                *(uint32_u *)&local_88[4] = v30;
                sub_1413903d0(&local_68, &local_78, local_88);
                sub_141497600(*(uint64_u *)(this->f0xe0_64 + 216), local_78, local_74, (uint8_t)v28->f0x30_32);
            } else {
                if (v15 != 32 && v15 != 4096) goto L_b105;
                if ((uint8_t)sub_14146b4b0(this) != 0 && ((uint8_t)(this->f0xfc_32 >> 1) & 1) != 0 && (*(uint8_t *)(*(uint64_u *)(this->f0xe0_64 + 16) + 64) & 1) != 0) {
                    v31 = a2->f0x11_8;
                    if (v31 < 6) {
                        v32 = (void *)v1 + 4712 + (uint64_t)(uint32_t)(int8_t)v31 * 80;
                    } else {
                        v32 = NULL;
                    }
                    *(uint64_u *)local_88 = 0;
                    local_80 = 0;
                    if ((uint8_t)sub_14146b8f0(this, (uint32_t)(int8_t)v31, 0, local_88) != 0) {
                        v33 = (void *)this->f0x108_64;
                        if (v33 != NULL) {
                            if ((uint8_t)VCALL(v33, 1)(v33) /* likely */ != 0 && (v32->f0x30_8 & 1) == 0) {
                                if ((uint8_t)sub_141468320(this, 1, (uint32_t)(int8_t)a2->f0x11_8, local_88) != 0 || v9 != 0) {
                                    v9 = 1;
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_141468320(this, 1, (uint32_t)(int8_t)a2->f0x11_8, 0) != 0 || v9 != 0) {
                        v9 = 1;
                    }
                }
                if (*(uint64_u *)(this->f0xe0_64 + 216) == 0) goto L_b105;
                v34 = a2->f0x11_8;
                if (v34 > 5) {
                    v35 = NULL;
                } else {
                    v35 = (void *)v1 + 4712 + (uint64_t)(uint32_t)(int8_t)v34 * 80;
                }
                v36 = (void *)(uint64_t)this->vt;
                local_68 = 0x3f800000;
                local_58 = 0x3f80000000000000;
                ((struct class_1420159c0_vtbl *)v36)->vf61(this, &local_68) /* likely */;
                v37 = v35->f0x3c_32;
                local_78 = v35->f0x38_32;
                local_74 = v37;
                sub_1413903d0(&local_68, local_88, &local_78);
                sub_141497a70(*(uint64_u *)(this->f0xe0_64 + 216), __noarg, &local_78, (uint8_t)v35->f0x30_32);
            }
            if ((uint8_t)sub_1413d2340(this) == 0) {
                sub_1413d1b90(this);
            }
            sub_141466fc0(this);
        }
    L_b105:
    L_b106:
        if (v9 != 0) {
            sub_14146bac0(this);
        }
        this->vt->vf73_Reserve(this) /* likely */;
    }
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    return;
}
