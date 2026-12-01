/* class_14201b370::vf34 @ 0x14152d3d0
 * name: class_14201b370::vf34 (vtable); C name class_14201b370__vf34
 * 1394 bytes, 58 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152d40f sub_1414d64f0
 *   0x14152d41a (indirect)
 *   0x14152d494 sub_1413c4ca0
 *   0x14152d4bb sub_14150afb0
 *   0x14152d4cd sub_1413c5580
 *   0x14152d4df sub_1414d8df0
 *   0x14152d4ee sub_1414e77a0
 *   0x14152d508 class_14201abf8::vf34
 *   0x14152d548 (indirect)
 *   0x14152d555 sub_141532a70
 *   0x14152d596 (indirect)
 *   0x14152d5a3 sub_141532a70
 *   0x14152d5db (indirect)
 *   0x14152d5e8 sub_141532a70
 *   0x14152d632 (indirect)
 *   0x14152d653 (indirect)
 *   0x14152d660 sub_141532a70
 *   0x14152d68d (indirect)
 *   0x14152d6b6 sub_1413cda30
 *   0x14152d6e8 sub_1413ead90
 *   0x14152d6f8 sub_1413ead90
 *   0x14152d70a (indirect)
 *   0x14152d723 (indirect)
 *   0x14152d733 sub_141533150
 *   0x14152d74c (indirect)
 *   0x14152d770 sub_1414fd480
 *   0x14152d7ee (indirect)
 *   0x14152d828 sub_1414e77a0
 *   0x14152d837 __security_check_cookie
 *   0x14152d859 (indirect)
 *   0x14152d872 (indirect)
 *   0x14152d882 sub_141533150
 *   0x14152d89b (indirect)
 *   0x14152d8bf sub_1414fd480
 *   0x14152d924 sub_1413cf620
 *   0x14152d936 sub_1413cf620
 * structure: 27 ifs, 1 switches, 1 loops, 16 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a2570 g_1423a2570 read|addr|indexed 8
 * class: class_14201b370 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i8@rax class_14201b370__vf34(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x1d8_64, f0x1f8_8 */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152d3d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[144];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[132];
    uint8_t f0x140_8;
    uint8_t f0x141_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_32) == 322, "");

struct s_14152d3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152d3d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_33) == 240, "");

struct s_14152d3d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_34) == 96, "");

struct s_14152d3d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14152d3d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_35) == 48, "");

struct s_14152d3d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14152d3d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_36) == 32, "");

struct s_14152d3d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_37) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14152d3d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_38) == 28, "");

struct s_14152d3d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_39) == 28, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_14152d3d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14152d3d0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_40) == 240, "");

struct s_14152d3d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_41) == 105, "");

struct s_14152d3d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14152d3d0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_42) == 232, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_14152d3d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14152d3d0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_43) == 40, "");

struct s_14152d3d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_44) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_14152d3d0_45 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[106];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_45) == 108, "");

struct s_14152d3d0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_46) == 241, "");

struct s_1414fd480_1; /* likely: accessed elsewhere (types.h) */

struct s_14152d3d0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d3d0_47) == 241, "");

// 0x14152d3d0 class_14201b370__vf34 (1394 bytes)
// likely: the result (heuristic)
int8_t class_14201b370__vf34(struct class_14201b370 *this, int32_t a2, struct s_1414d64f0_1 *a3, uint8_t a4)
{
    struct s_14152d3d0_32 *v1, *v14, *v18, *v20, *v22, *v34;
    struct s_14152d3d0_33 *v2;
    struct s_14152d3d0_34 *v3;
    void *v4;
    struct s_14152d3d0_37 *v5;
    uint64_t v6, v8, v11, v15;
    struct s_14152d3d0_38 *v7;
    struct s_14152d3d0_39 *v9;
    uint32_t v10, v13;
    uint8_t v12, v16, v17, v31;
    struct s_1414fd480_1 *v19;
    uint128_t v21, v23, v33, v35;
    double v24, v36, v37, v38;
    float v25, v26;
    struct s_14152d3d0_42 *v27;
    struct s_1413cda30_0 *v28;
    struct s_14152d3d0_45 *v29, *v30;
    struct s_1414fd480_1 *v32;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14152d3d0_32 *)(uint64_t)a2;
    sub_1414d64f0(&local_88, a3);
    v2 = (struct s_14152d3d0_33 *)this->vt->vf30(this) /* likely */;
    if (a2 >= 22) {
        if (v2 != NULL) {
            v3 = (struct s_14152d3d0_34 *)this->f0x1d8_64;
            if (v3 != NULL && v3->f0x58_64 != 0) {
                *(uint8_t *)local_a8 = 0;
                v4 = *(ptr_u *)(g_1423a2570 + ((uint64_t)v1 << 4));
                v5 = *(ptr_u *)(*(uint64_u *)(v2->f0xe8_64 + 40) + 24);
                v6 = 0xffffffffffffffff;
                do {
                    v6 = v6 + 1;
                } while (*(uint8_t *)(v4 + v6) != 0);
                v7 = (struct s_14152d3d0_38 *)sub_1413c4ca0(v5->f0x618_64, v4, v6, 0);
                *(ptr_u *)local_68 = v7;
                v7->f0x18_32 = v7->f0x18_32 + 1;
                v8 = sub_14150afb0(this->f0x1d8_64, v2, local_68, &local_88, local_a8);
                v9 = *(ptr_u *)local_68;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_1413c5580(v9);
                }
                if ((uint8_t)v8 != 0) {
                    sub_1414d8df0(&local_88, local_a8);
                }
                if (*(uint8_t *)local_a8 >= 5) {
                    sub_1414e77a0(local_a8);
                }
            }
        }
    }
    v11 = class_14201abf8__vf34((struct class_14201abf8 *)this, (uint32_t)a2, &local_88, a4);
    v12 = local_88;
    if ((uint8_t)v11 == 0) {
        v13 = a2 - 4;
        if (v13 > 67) {
            v14 = (struct s_14152d3d0_32 *)(uint64_t)v13;
        } else {
            switch ((int64_t)(int32_t)v13) {
            case 0: case 1: case 8:
                v1 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                goto L_b45;
            case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28: case 29: case 32: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66:
                v14 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                break;
            case 24:
                v1 = (struct s_14152d3d0_32 *)this->f0x20_64;
                v15 = sub_141532a70(&local_88, this->vt->vf30(this) /* likely */);
                v16 = v1->f0x140_8;
                if ((uint8_t)v15 == 0) {
                    v1->f0x140_8 = v16 & 0xdf;
                    goto L_b45;
                }
                v1->f0x140_8 = v16 | 0x20;
                goto L_b45;
            case 30:
                if (v12 == 0 || v12 == 10) {
                    *(uint8_t *)(this->f0x20_64 + 321) = 0;
                    v1 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                    goto L_b45;
                }
                v1 = (struct s_14152d3d0_32 *)this->f0x20_64;
                v1->f0x141_8 = ((uint8_t)sub_141532a70(&local_88, this->vt->vf30(this) /* likely */) == 0) + 1;
                goto L_b45;
            case 31:
                if (v12 == 0 || v12 == 10) {
                    this->f0x1f8_8 = 0;
                    v1 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                    goto L_b45;
                }
                v17 = (uint8_t)sub_141532a70(&local_88, this->vt->vf30(this) /* likely */);
                this->f0x1f8_8 = (v17 == 0) + 1;
                v18 = (struct s_14152d3d0_32 *)this->f0x20_64;
                if (v17 != 0) {
                    v18->f0xb8_32 = v18->f0xb8_32 & 0xffff7fff;
                    v1 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                    goto L_b45;
                }
                v18->f0xb8_32 = v18->f0xb8_32 | 0x8000;
                v1 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                goto L_b45;
            case 33:
                if (*(uint8_t *)(this->vt->vf30(this) /* likely */ + 240) >= 8) {
                    v19 = (struct s_1414fd480_1 *)this->vt->vf30(this) /* likely */;
                    v1 = (struct s_14152d3d0_32 *)sub_141533150(&local_88, v19);
                    if (v1 == NULL) {
                        v20 = (struct s_14152d3d0_32 *)this->f0x20_64;
                        *(uint128_u *)local_68 = 0;
                    } else {
                        if ((uint32_t)VCALL(&v1->f0x20_64, 2)((void *)v1 + 32) /* likely */ == 17) {
                            *(uint128_u *)local_a8 = 0;
                            local_98 = 0;
                            sub_1414fd480(v1, v19, local_a8);
                            v21 = *(uint128_u *)local_a8;
                            v22 = (struct s_14152d3d0_32 *)this->f0x20_64;
                            v23 = local_98;
                            v24 = as_f64((uint64_t)v_shuffle64x2(v21, v21, 1, 3));
                            v25 = (float)as_f64((uint64_t)v21) * 20.0f;
                            v26 = (float)v24 * 20.0f;
                            *(float_u *)local_68 = v25;
                            *(float_u *)&local_68[4] = v26;
                            *(float_u *)&local_68[12] = (float)(as_f64((uint64_t)v_shuffle64x2(v23, v23, 1, 3)) - v24) * 20.0f + v26;
                            *(float_u *)&local_68[8] = (float)(as_f64((uint64_t)v23) - as_f64((uint64_t)v21)) * 20.0f + v25;
                            VCALL(v22, 19)(v22, local_68) /* likely */;
                            goto L_b45;
                        }
                        v20 = (struct s_14152d3d0_32 *)this->f0x20_64;
                        *(uint128_u *)local_68 = 0;
                    }
                    VCALL(v20, 19)(v20, local_68) /* likely */;
                    goto L_b45;
                }
                v14 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                break;
            case 34:
                v27 = (struct s_14152d3d0_42 *)this->vt->vf30(this) /* likely */;
                if (v12 == 7) {
                    if (v27 != NULL) {
                        v28 = (struct s_1413cda30_0 *)local_80;
                        if (v28 != NULL) {
                            v29 = (struct s_14152d3d0_45 *)sub_1413cda30(v28, *(uint64_u *)(*(uint64_u *)(v27->f0xe0_64 + 32) + 16));
                            if (v29 != NULL) {
                                v30 = v29->f0x6a_8 >> 7 != 0 ? v29 : NULL;
                                if (v30 != NULL && ((uint8_t)(v30->f0x6a_16 >> 10) & 1) != 0) {
                                    sub_1413ead90(this->f0x20_64, v30);
                                    v1 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                                    goto L_b45;
                                }
                            }
                        }
                    }
                }
                sub_1413ead90(this->f0x20_64, 0);
                v31 = 0;
                goto L_b46;
            case 35:
                if (*(uint8_t *)(this->vt->vf30(this) /* likely */ + 240) < 8) {
                    v14 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                } else {
                    v32 = (struct s_1414fd480_1 *)this->vt->vf30(this) /* likely */;
                    v14 = (struct s_14152d3d0_32 *)sub_141533150(&local_88, v32);
                    if (v14 == NULL) {
                        sub_1413cf620(this->f0x20_64, 0);
                    } else if ((uint32_t)VCALL(&v14->f0x20_64, 2)((void *)v14 + 32) /* likely */ == 17) {
                        *(uint128_u *)local_a8 = 0;
                        local_98 = 0;
                        sub_1414fd480(v14, v32, local_a8);
                        v33 = *(uint128_u *)local_a8;
                        v34 = (struct s_14152d3d0_32 *)this->f0x20_64;
                        v35 = local_98;
                        v36 = as_f64((uint64_t)v_shuffle64x2(v33, v33, 1, 3));
                        v37 = as_f64((uint64_t)v33) * 20.0;
                        v38 = v36 * 20.0;
                        *(double_u *)local_68 = v37;
                        *(double_u *)&local_68[8] = v38;
                        local_50 = as_u64((as_f64((uint64_t)v_shuffle64x2(v35, v35, 1, 3)) - v36) * 20.0 + v38);
                        local_58 = as_u64((as_f64((uint64_t)v35) - as_f64((uint64_t)v33)) * 20.0 + v37);
                        sub_1413cf620(v34, local_68);
                        v31 = 0;
                        goto L_b46;
                    }
                }
                break;
            case 67:
                if (*(uint8_t *)(*(uint64_u *)(this->vt->vf30(this) /* likely */ + 232) + 104) == 1) {
                    v1 = (struct s_14152d3d0_32 *)this->f0x20_64;
                    if ((uint8_t)sub_141532a70(&local_88, this->vt->vf30(this) /* likely */) == 0) {
                        v1->f0xb8_32 = v1->f0xb8_32 & 0xfffff7ff;
                        goto L_b45;
                    }
                    v1->f0xb8_32 = v1->f0xb8_32 | 0x800;
                    goto L_b45;
                }
                v14 = (struct s_14152d3d0_32 *)(uint64_t)v13;
                break;
            default:
                __unreachable();
            }
        }
        v31 = 0;
        goto L_b46;
    }
L_b45:
    v31 = 1;
L_b46:
    if (v12 >= 5) {
        sub_1414e77a0(&local_88);
    }
    return v31;
}
