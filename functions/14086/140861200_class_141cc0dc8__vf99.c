/* class_141cc0dc8::vf99 @ 0x140861200
 * name: class_141cc0dc8::vf99 (vtable); C name class_141cc0dc8__vf99
 * 1364 bytes, 81 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140861290 sub_1405b75e0
 *   0x14086129c sub_1405bb330
 *   0x1408612f9 sub_14080aef0
 *   0x140861305 sub_14080ccd0
 *   0x140861355 sub_1405b75e0
 *   0x140861361 sub_1405bb330
 *   0x1408613a3 (indirect)
 *   0x140861417 sub_140641ae0
 *   0x140861469 sub_140643ad0
 *   0x140861529 sub_1403a9c70
 *   0x14086153c (indirect)
 *   0x1408615b0 sub_1405b75e0
 *   0x1408615bc sub_1405bb330
 *   0x140861619 sub_14080aef0
 *   0x140861625 sub_14080ccd0
 *   0x140861675 sub_1405b75e0
 *   0x140861681 sub_1405bb330
 *   0x1408616cf sub_1406450f0
 *   0x1408616fc sub_1403a9c70
 *   0x14086170f (indirect)
 * structure: 54 ifs, 0 switches, 8 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423e7920 g_1423e7920 addr
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fba00 g_1424fba00 read 8
 *   0x1424fba58 g_1424fba58 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141cc0dc8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc0dc8 vtable_141cc0dc8 [code]
 * interface:
 *   signature: void class_141cc0dc8__vf99(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc0dc8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x150_64, f0x158_32, f0x160_64, f0x168_32, f0x16c_32, f0x170_32, f0x174_32, f0x178_32, f0x17c_8, f0x180_64 */

struct s_140861200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140861200_33 * */
    uint8_t _pad_0x58[1064];
    uint64_t f0x480_64; /* struct s_140641ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_32) == 1160, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140861200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140861200_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_33) == 136, "");

struct s_140861200_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140861200_35 * */
    uint8_t _pad_0x58[584];
    uint64_t f0x2a0_64; /* struct s_140861200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_34) == 680, "");

struct s_140861200_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140861200_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_35) == 136, "");

struct s_140641ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_140641870_1; /* likely: accessed elsewhere (types.h) */

struct s_140643ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_140861200_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_36) == 12, "");

struct s_140861200_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_37) == 12, "");

struct s_140861200_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140861200_39 * */
    uint8_t _pad_0x58[1064];
    uint64_t f0x480_64; /* struct s_1406450f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_38) == 1160, "");

struct s_140861200_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140861200_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_39) == 136, "");

struct s_140861200_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140861200_41 * */
    uint8_t _pad_0x58[584];
    uint64_t f0x2a0_64; /* struct s_140861200_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_40) == 680, "");

struct s_140861200_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140861200_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140861200_41) == 136, "");

struct s_1406450f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140861200 class_141cc0dc8__vf99 (1364 bytes)
// likely: that there is no result (heuristic)
void class_141cc0dc8__vf99(struct class_141cc0dc8 *this)
{
    void *v1, *v5, *v8, *v10, *v14, *v20, *v23, *v25, *v29, *v34, *v44;
    uint64_t v2, v13, v15, v17, v36, v37, v38;
    int32_t v3, v16, v18, v46;
    struct s_140861200_38 *v4;
    struct s_140861200_39 *v6, *v11;
    struct s_140861200_40 *v7;
    struct s_140861200_41 *v9;
    struct s_1406450f0_0 *v12;
    struct s_140861200_32 *v19;
    struct s_140861200_33 *v21, *v26;
    struct s_140861200_34 *v22;
    struct s_140861200_35 *v24;
    uint8_t v27, v42;
    struct s_140861200_37 *v28;
    uint32_t v30, v31, v32, v33, v35, v40, v45;
    struct s_140641ae0_0 *v39;
    struct s_140643ad0_0 *v41;
    struct s_140861200_36 *v43;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38;
    uint64_t local_34;
    uint32_t local_2c;

    if (this->f0x160_64 == 0) {
        return;
    }
    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 16) & 1) == 0) {
        if ((*(uint8_t *)(v1 + 80) & 1) == 0) {
            return;
        }
        if ((int32_t)this->f0x158_32 < 1) {
            return;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x150_64);
            if (v4 != NULL) {
                if (*(uint64_u *)&g_1424f7c98 == 0) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                }
                v5 = *(ptr_u *)&g_1424f7c98;
                if (v5 == NULL) goto L_b74;
                v6 = (struct s_140861200_39 *)v4->f0x50_64;
                while (v6 != NULL) {
                    if (v6 == v5) goto L_b74;
                    v6 = (struct s_140861200_39 *)v6->f0x80_64;
                }
            }
            v7 = *(ptr_u *)(v2 + this->f0x150_64);
            if (v7 == NULL) goto continue_b77;
            if (*(uint64_u *)&g_1424fe9f8 == 0) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
            }
            v8 = *(ptr_u *)&g_1424fe9f8;
            if (v8 != NULL) {
                v9 = (struct s_140861200_41 *)v7->f0x50_64;
                if (v9 == NULL) goto continue_b77;
                while (v9 != v8) {
                    v9 = (struct s_140861200_41 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b77;
                }
            }
            v4 = (struct s_140861200_38 *)v7->f0x2a0_64;
            if (v4 != NULL) {
                if (*(uint64_u *)&g_1424f7c98 == 0) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                }
                v10 = *(ptr_u *)&g_1424f7c98;
                if (v10 != NULL) {
                    v11 = (struct s_140861200_39 *)v4->f0x50_64;
                    if (v11 == NULL) {
                        v4 = NULL;
                    } else {
                        while (v11 != v10) {
                            v11 = (struct s_140861200_39 *)v11->f0x80_64;
                            if (v11 == NULL) {
                                v4 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            if (v4 == NULL) goto continue_b77;
        L_b74:
            v12 = (struct s_1406450f0_0 *)v4->f0x480_64;
            if (v12 != NULL) {
                sub_1406450f0(v12, this->f0x160_64, 0);
            }
            v13 = *(uint64_u *)&g_1424fba58;
            local_68 = this->f0x160_64;
            v14 = (void *)v4->f0x0_64;
            local_60 = 0;
            v15 = *(uint64_u *)(v14 + 536);
            ((fn_t)v15)(v4, sub_1403a9c70(v4, v13, 0), &local_68, 0) /* likely */;
        continue_b77:
            v16 = v3 + 1;
            v2 = v2 + 8;
            v3 = v16;
        } while (v3 < (int32_t)this->f0x158_32);
    } else {
        if ((int32_t)this->f0x158_32 < 1) {
            return;
        }
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + this->f0x150_64);
            if (v19 != NULL) {
                if (*(uint64_u *)&g_1424f7c98 == 0) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                }
                v20 = *(ptr_u *)&g_1424f7c98;
                if (v20 == NULL) goto L_b30;
                v21 = (struct s_140861200_33 *)v19->f0x50_64;
                while (v21 != NULL) {
                    if (v21 == v20) goto L_b30;
                    v21 = (struct s_140861200_33 *)v21->f0x80_64;
                }
            }
            v22 = *(ptr_u *)(v17 + this->f0x150_64);
            if (v22 == NULL) goto continue_b43;
            if (*(uint64_u *)&g_1424fe9f8 == 0) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
            }
            v23 = *(ptr_u *)&g_1424fe9f8;
            if (v23 != NULL) {
                v24 = (struct s_140861200_35 *)v22->f0x50_64;
                if (v24 == NULL) goto continue_b43;
                while (v24 != v23) {
                    v24 = (struct s_140861200_35 *)v24->f0x80_64;
                    if (v24 == NULL) goto continue_b43;
                }
            }
            v19 = (struct s_140861200_32 *)v22->f0x2a0_64;
            if (v19 != NULL) {
                if (*(uint64_u *)&g_1424f7c98 == 0) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                }
                v25 = *(ptr_u *)&g_1424f7c98;
                if (v25 != NULL) {
                    v26 = (struct s_140861200_33 *)v19->f0x50_64;
                    if (v26 == NULL) {
                        v19 = NULL;
                    } else {
                        while (v26 != v25) {
                            v26 = (struct s_140861200_33 *)v26->f0x80_64;
                            if (v26 == NULL) {
                                v19 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            if (v19 == NULL) goto continue_b43;
        L_b30:
            if ((uint32_t)VCALL(v19, 211)(v19) /* likely */ == 0) {
                v27 = this->f0x17c_8;
                if (v27 != 2) {
                    v28 = (struct s_140861200_37 *)&g_1423e7920;
                } else {
                    v29 = (void *)this->f0x180_64;
                    if (v29 != NULL) {
                        v28 = v29 + 156;
                    } else {
                        v28 = (struct s_140861200_37 *)&g_1423e7920;
                    }
                }
                v30 = this->f0x168_32;
                v31 = this->f0x178_32;
                v32 = this->f0x174_32;
                local_58 = this->f0x160_64;
                local_50 = v31;
                v33 = this->f0x16c_32;
                local_40 = v30 & 1;
                local_2c = v28->f0x8_32;
                v34 = (void *)v19->f0x0_64;
                local_4c = v32;
                v35 = this->f0x170_32;
                local_48 = v33;
                v36 = v28->f0x0_64;
                v37 = *(uint64_u *)&g_1424fba00;
                v38 = *(uint64_u *)(v34 + 536);
                local_3c = (v30 >> 1) & 1;
                local_38 = v27;
                local_44 = v35;
                local_34 = v36;
                ((fn_t)v38)(v19, sub_1403a9c70(v19, v37, 0), &local_58, 0) /* likely */;
            } else {
                v39 = (struct s_140641ae0_0 *)v19->f0x480_64;
                if (v39 == NULL) goto continue_b43;
                v40 = this->f0x168_32;
                v41 = (struct s_140643ad0_0 *)sub_140641ae0(v39, this->f0x160_64, this->f0x174_32, this->f0x178_32, this->f0x16c_32, this->f0x170_32, v40 & 1, (v40 >> 1) & 1, 0, 0);
                if (v41 == NULL) goto continue_b43;
                v42 = this->f0x17c_8;
                if (v42 == 0) goto continue_b43;
                if (v42 != 2) {
                    v43 = (struct s_140861200_36 *)&g_1423e7920;
                } else {
                    v44 = (void *)this->f0x180_64;
                    if (v44 == NULL) {
                        v43 = (struct s_140861200_36 *)&g_1423e7920;
                    } else {
                        v43 = v44 + 156;
                    }
                }
                v45 = v43->f0x8_32;
                local_68 = v43->f0x0_64;
                local_60 = v45;
                sub_140643ad0(v41, v42, &local_68);
            }
        continue_b43:
            v46 = v18 + 1;
            v17 = v17 + 8;
            v18 = v46;
        } while (v18 < (int32_t)this->f0x158_32);
    }
    return;
}
