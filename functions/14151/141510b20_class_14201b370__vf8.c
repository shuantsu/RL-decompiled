/* class_14201b370::vf8 @ 0x141510b20
 * name: class_14201b370::vf8 (vtable); C name class_14201b370__vf8
 * 914 bytes, 72 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141510b8c sub_1413e9da0
 *   0x141510c97 (indirect)
 *   0x141510cb6 sub_1414e0ba0
 *   0x141510d32 (indirect)
 *   0x141510d89 sub_1413ea020
 *   0x141510dc7 sub_1414e77a0
 *   0x141510dd6 sub_1413c5580
 *   0x141510dec sub_141508cc0
 *   0x141510e22 sub_14135f720
 *   0x141510e34 sub_14135f720
 *   0x141510e9a sub_1414e77a0
 *   0x141510ea9 sub_1413c5580
 * structure: 41 ifs, 0 switches, 1 loops, 14 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142013e30 "_up"
 *   0x142013e34 "_down"
 *   0x142013e3c "_over"
 * globals:
 *   0x1420228b0 g_1420228b0 read|addr|indexed 4
 * class: class_14201b370 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i8@rax class_14201b370__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x128_8, f0x1d8_64 */

struct s_141510b20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_1) == 20, "");

struct s_141510b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141510b20_42 * */
    uint8_t _pad_0x28[232];
    uint64_t f0x110_64; /* struct s_141510b20_33 * */
    uint8_t _pad_0x118[40];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_32) == 321, "");

struct s_141510b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_33) == 97, "");

struct s_141510b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_34) == 16, "");

struct s_141510b20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_35) == 28, "");

struct s_141510b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141510b20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_36) == 240, "");

struct s_141510b20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141510b20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_37) == 48, "");

struct s_141510b20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_38) == 32, "");

struct s_141510b20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_39) == 28, "");

struct s_141510b20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_40) == 36, "");

struct s_141510b20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_41) == 40, "");

struct s_141510b20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_42) == 24, "");

struct s_141510b20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_43) == 28, "");

struct s_141510b20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141510b20_32 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_44) == 52, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141510b20_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141510b20_45) == 28, "");

// 0x141510b20 class_14201b370__vf8 (914 bytes)
// likely: the result (heuristic)
int8_t class_14201b370__vf8(struct class_14201b370 *this, struct s_141510b20_1 *a2)
{
    struct s_141510b20_32 *v1, *v31, *v39, *v41;
    struct s_141510b20_33 *v2;
    uint8_t v3, v28, v44;
    uint32_t v4, v8, v9, v10, v19, v21, v30, v35, v37, v40, v43;
    uint64_t v5, v6, v7, v13, v14, v23, v33;
    uint128_t v11;
    struct s_141510b20_34 *v12;
    int64_t v15, v18;
    void *v16, *v22, *v32;
    struct s_141510b20_35 *v17;
    struct s_141510b20_36 *v20;
    int32_t v24;
    struct s_141510b20_39 *v25;
    struct s_141510b20_40 *v26;
    struct s_141510b20_41 *v27, *v29;
    struct s_141510b20_43 *v34;
    struct s_141510b20_45 *v36;
    struct s_141510b20_44 *v38;
    struct s_14135f720_0 *v42;
    uint8_t local_48[16];
    uint8_t local_38[4];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141510b20_32 *)this->f0x20_64;
    if ((v1->f0x140_8 & 0x40) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141510b20_33 *)v1->f0x110_64;
    }
    if (v2 != NULL) {
        v3 = v2->f0x60_8;
        if ((v3 & 7) != 0) {
            v4 = a2->f0x0_32;
            if (v4 > 8192) {
                if (v4 == 0x4000) goto L_141510b7d;
                if (v4 != 0x10000) goto L_b13;
            } else if (v4 != 8192) {
                if (v4 == 1024) {
                    if ((v3 & 2) == 0) goto L_b13;
                    v5 = (uint64_t)"_down";
                    sub_1413e9da0(v1, v5, 0) /* likely */;
                    goto L_b13;
                }
                if (v4 != 2048) {
                    if (v4 != 4096) goto L_b13;
                    goto L_141510b7d;
                }
            }
            if ((v3 & 4) == 0) goto L_b13;
            v6 = (uint64_t)"_over";
            sub_1413e9da0(v1, v6, 0) /* likely */;
            goto L_b13;
        L_141510b7d:
            if ((v3 & 1) != 0) {
                v7 = (uint64_t)"_up";
                sub_1413e9da0(v1, v7, 0) /* likely */;
            }
        }
    }
L_b13:
    v8 = a2->f0x0_32;
    if (((v8 - 64) & 0xffffffbf) == 0) {
        v9 = v8;
        v10 = 0;
    } else {
        v11 = *(uint128_u *)a2;
        *(uint32_u *)local_38 = a2->f0x10_32;
        *(uint128_u *)local_48 = v11;
        v9 = *(uint32_u *)local_48;
        v10 = *(uint32_u *)&local_48[8];
    }
    v12 = (struct s_141510b20_34 *)this->f0x28_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v14 = v9;
        if ((v9 >> 17) & 1) {
            v14 = v14 ^ v10;
        }
        v15 = v12->f0x8_64 & v14;
        v16 = (void *)v12 + 16;
        v17 = v16 + (v15 << 6);
        if (v17->f0x0_64 == -2) {
            v13 = 0;
        } else if (v17->f0x8_64 != (uint64_t)v15) {
            v13 = 0;
        } else {
            v18 = v15;
            for (;;) {
                if (v17->f0x8_64 == (uint64_t)v15) {
                    v19 = v17->f0x10_32;
                    if (v19 == v9 && (!((v19 >> 17) & 1) || v17->f0x18_32 == v10)) break;
                }
                v18 = v17->f0x0_64;
                if (v18 == -1) {
                    v13 = 0;
                    goto L_b36;
                }
                v17 = v16 + (v18 << 6);
            }
            if (v18 < 0) {
                v13 = 0;
            } else {
                v13 = (uint64_t)v12 + 32 + (v18 << 6);
            }
        }
    }
L_b36:
    if ((v13 == 0 ? 0 : v13 + 24) == 0) {
        v20 = (struct s_141510b20_36 *)this->vt->vf30(this) /* likely */;
        v21 = a2->f0x0_32;
        v22 = *(ptr_u *)(*(uint64_u *)(v20->f0xe8_64 + 40) + 24);
        if (v21 > 0x800000) {
            v23 = v21 + 0xff000019;
        } else {
            v23 = (uint8_t)sub_1414e0ba0(v21);
        }
        if ((uint32_t)(v23 - 1) > 33) {
            v24 = 46;
        } else {
            v24 = *(uint32_u *)(g_1420228b0 + ((uint64_t)(uint32_t)v23 << 2));
        }
        v25 = *(ptr_u *)(v22 + ((int64_t)v24 << 3) + 312);
        shadow_0 = (uint64_t)v25;
        v25->f0x18_32 = v25->f0x18_32 + 1;
        v26 = (struct s_141510b20_40 *)shadow_0;
        if (v26->f0x20_32 != 0) {
            v27 = (struct s_141510b20_41 *)this->f0x1d8_64;
            *(uint8_t *)local_48 = 0;
            if (v27 != NULL) {
                v28 = (uint8_t)VCALL(&v27->f0x20_64, 11)((void *)v27 + 32, (void *)this + 288, &shadow_0, local_48) /* likely */ != 0;
            } else {
                v29 = (struct s_141510b20_41 *)this->f0x18_64;
                if (v29 == NULL) {
                    v28 = 0;
                } else {
                    v28 = (uint8_t)VCALL(&v29->f0x20_64, 11)((void *)v29 + 32, (void *)this + 288, &shadow_0, local_48) /* likely */ != 0;
                }
            }
            v30 = a2->f0x0_32 - 64;
            if ((v30 & 0xffffffbf) != 0) {
                v26 = (struct s_141510b20_40 *)(uint64_t)v30;
            } else {
                if (this->f0x128_8 < 6) {
                    v26 = (struct s_141510b20_40 *)(uint64_t)v30;
                    goto L_b66;
                }
                v31 = (struct s_141510b20_32 *)this->f0x20_64;
                v32 = *(ptr_u *)(v31->f0x20_64 + 16);
                v33 = (uint32_t)(int8_t)a2->f0x11_8 + (uint64_t)v32 + 0x4314;
                v26 = (struct s_141510b20_40 *)sub_1413ea020(v32 + ((uint64_t)*(uint8_t *)v33 * 96 + 0x3d10), v31);
                if ((uint8_t)(uint64_t)v26 == 0) goto L_b66;
                v26 = (struct s_141510b20_40 *)(uint64_t)*(uint8_t *)v33;
                if (*(uint8_t *)(v32 + (uint64_t)v26 * 96 + 0x3d60) == 0) goto L_b66;
            }
            if (v28 != 0) {
                if (*(uint8_t *)local_48 >= 5) {
                    sub_1414e77a0(local_48);
                }
                v34 = (struct s_141510b20_43 *)shadow_0;
                v35 = v34->f0x18_32;
                v34->f0x18_32 = v35 - 1;
                if (v35 != 1) goto L_b56;
                sub_1413c5580(v34);
                goto L_b56;
            }
        L_b66:
            if (*(uint8_t *)local_48 >= 5) {
                sub_1414e77a0(local_48, /*out rax*/ &v26);
            }
        }
        v36 = (struct s_141510b20_45 *)shadow_0;
        v37 = v36->f0x18_32;
        v36->f0x18_32 = v37 - 1;
        if (v37 == 1) {
            sub_1413c5580(v36, /*out rax*/ &v26);
        }
        return 0;
    }
L_b56:
    v38 = (struct s_141510b20_44 *)sub_141508cc0(*(uint64_u *)(this->f0x20_64 + 32) + 128, 4);
    if (v38 == NULL) {
        return 1;
    }
    v39 = (struct s_141510b20_32 *)this->f0x20_64;
    v40 = a2->f0x10_32;
    *(uint128_u *)local_48 = *(uint128_u *)a2;
    *(uint32_u *)local_38 = v40;
    v38->f0x8_32 = 2;
    if (v39 != NULL) {
        v39->f0x8_32 = v39->f0x8_32 + 1;
    }
    v41 = (struct s_141510b20_32 *)v38->f0x10_64;
    if (v41 != NULL) {
        sub_14135f720(v41);
    }
    v38->f0x10_64 = (uint64_t)v39;
    v42 = (struct s_14135f720_0 *)v38->f0x18_64;
    if (v42 != NULL) {
        sub_14135f720(v42);
    }
    v43 = *(uint32_u *)local_48;
    v38->f0x18_64 = 0;
    v38->f0x20_32 = v43;
    v38->f0x24_32 = *(uint32_u *)&local_48[4];
    v38->f0x28_32 = *(uint32_u *)&local_48[8];
    v38->f0x2c_8 = *(uint8_t *)&local_48[12];
    v38->f0x30_8 = *(uint8_t *)local_38;
    v38->f0x31_8 = *(uint8_t *)&local_38[1];
    v38->f0x32_8 = *(uint8_t *)&local_38[2];
    v44 = *(uint8_t *)&local_38[3];
    v38->f0x33_8 = v44;
    v38 = (struct s_141510b20_44 *)(uint64_t)v44;
    return 1;
}
