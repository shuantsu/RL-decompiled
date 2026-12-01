/* class_141cb95e0::vf99 @ 0x14085d220
 * name: class_141cb95e0::vf99 (vtable); C name class_141cb95e0__vf99
 * 1248 bytes, 71 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085d28b sub_1403a9c70
 *   0x14085d2a1 (indirect)
 *   0x14085d300 sub_140324c10
 *   0x14085d351 sub_1405b75e0
 *   0x14085d35d sub_1405bb330
 *   0x14085d3b9 sub_14080aef0
 *   0x14085d3c5 sub_14080ccd0
 *   0x14085d41b sub_1405b75e0
 *   0x14085d427 sub_1405bb330
 *   0x14085d4c3 sub_1403a9c70
 *   0x14085d4d6 (indirect)
 *   0x14085d4f8 sub_1402d7bd0
 *   0x14085d520 sub_140324c10
 *   0x14085d56c sub_14094bd10
 *   0x14085d591 sub_1405b75e0
 *   0x14085d59d sub_1405bb330
 *   0x14085d63f sub_1403a9c70
 *   0x14085d652 (indirect)
 *   0x14085d674 sub_1402d7bd0
 *   0x14085d69c sub_140324c10
 * structure: 40 ifs, 0 switches, 6 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fba30 g_1424fba30 read 8
 *   0x1424fbda0 g_1424fbda0 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cb95e0 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cb95e0 vtable_141cb95e0 [code]
 * interface:
 *   signature: void class_141cb95e0__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb95e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x100_64, f0x150_64, f0x158_32, f0x160_32, f0x163_8, f0x168_32, f0x16c_32, f0x170_32, f0x174_32, f0x178_32, f0x180_64, f0x188_32, f0x18c_32 */

struct s_14085d220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14085d220_33 * */
    uint8_t _pad_0x58[1064];
    uint64_t f0x480_64; /* struct s_14085d220_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_32) == 1160, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085d220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085d220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_33) == 136, "");

struct s_14085d220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085d220_35 * */
    uint8_t _pad_0x58[584];
    uint64_t f0x2a0_64; /* struct s_14085d220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_34) == 680, "");

struct s_14085d220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085d220_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_35) == 136, "");

struct s_14085d220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_36) == 668, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14085d220_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14085d220_38 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14085d220_37 * */
    uint8_t _pad_0x2a0[480];
    uint64_t f0x480_64; /* struct s_14085d220_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_37) == 1160, "");

struct s_14085d220_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085d220_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_38) == 136, "");

struct s_14085d220_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_39) == 668, "");

struct s_14085d220_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085d220_40) == 36, "");

// 0x14085d220 class_141cb95e0__vf99 (1248 bytes)
// likely: that there is no result (heuristic)
void class_141cb95e0__vf99(struct class_141cb95e0 *this)
{
    float v1;
    int32_t v2, v9, v12, v28, v29, v30, v33, v34, v45, v46, v47;
    uint8_t v3;
    void *v4, *v14, *v17, *v19, *v26, *v36, *v43;
    uint64_t v5, v6, v8, v11, v24, v27, v31, v32, v40, v44, v48, v49, v50;
    uint32_t v7, v10, v22, v23, v25, v39, v41, v42, v51;
    struct s_14085d220_32 *v13;
    struct s_14085d220_33 *v15, *v20;
    struct s_14085d220_34 *v16;
    struct s_14085d220_35 *v18;
    struct s_14085d220_36 *v21;
    struct s_14085d220_37 *v35;
    struct s_14085d220_38 *v37;
    struct s_14085d220_39 *v38;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x16c_f32;
    v2 = f32_to_i32_trunc(v1 * 255.0f);
    if (v2 > -1) {
        v3 = v2 < 255 ? v2 : 255;
    } else {
        v3 = 0;
    }
    this->f0x163_8 = v3;
    v4 = (void *)(uint64_t)this->vt;
    v5 = *(uint64_u *)&g_1424fbda0;
    shadow_0 = 0;
    v6 = *(uint64_u *)(v4 + 536);
    ((fn_t)v6)(this, sub_1403a9c70(this, v5, 0), &shadow_0, 0) /* likely */;
    if ((int32_t)this->f0x60_32 < (int32_t)shadow_0) {
        v1 = this->f0x168_f32;
        this->f0x16c_32 = this->f0x168_32;
    }
    this->f0x178_32 = this->f0x170_32;
    v7 = this->f0x18c_32;
    this->f0x188_32 = 0;
    if (v7 != 0) {
        this->f0x18c_32 = 0;
        v8 = this->f0x180_64;
        if (v8 != 0) {
            this->f0x180_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    v9 = this->f0x158_32;
    if (v9 < 1) {
        v10 = v9;
    } else {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + this->f0x150_64);
            if (v13 != NULL) {
                if (*(uint64_u *)&g_1424f7c98 == 0) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                }
                v14 = *(ptr_u *)&g_1424f7c98;
                if (v14 != NULL) {
                    v15 = (struct s_14085d220_33 *)v13->f0x50_64;
                    if (v15 == NULL) goto L_b18;
                    while (v15 != v14) {
                        v15 = (struct s_14085d220_33 *)v15->f0x80_64;
                        if (v15 == NULL) goto L_b18;
                    }
                }
                goto L_b36;
            }
        L_b18:
            v16 = *(ptr_u *)(v11 + this->f0x150_64);
            if (v16 == NULL) goto continue_b43;
            if (*(uint64_u *)&g_1424fe9f8 == 0) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
            }
            v17 = *(ptr_u *)&g_1424fe9f8;
            if (v17 != NULL) {
                v18 = (struct s_14085d220_35 *)v16->f0x50_64;
                if (v18 == NULL) goto continue_b43;
                while (v18 != v17) {
                    v18 = (struct s_14085d220_35 *)v18->f0x80_64;
                    if (v18 == NULL) goto continue_b43;
                }
            }
            v13 = (struct s_14085d220_32 *)v16->f0x2a0_64;
            if (v13 != NULL) {
                if (*(uint64_u *)&g_1424f7c98 == 0) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                }
                v19 = *(ptr_u *)&g_1424f7c98;
                if (v19 != NULL) {
                    v20 = (struct s_14085d220_33 *)v13->f0x50_64;
                    if (v20 == NULL) {
                        v13 = NULL;
                    } else {
                        while (v20 != v19) {
                            v20 = (struct s_14085d220_33 *)v20->f0x80_64;
                            if (v20 == NULL) {
                                v13 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            if (v13 == NULL) goto continue_b43;
        L_b36:
            v21 = (struct s_14085d220_36 *)v13->f0x480_64;
            if (v21 == NULL) {
                v22 = 0;
            } else {
                v22 = v21->f0x298_32;
            }
            v23 = this->f0x170_32;
            v24 = *(uint64_u *)&g_1424fba30;
            local_54 = this->f0x160_32;
            v25 = (this->f0x174_32 >> 1) & 1;
            local_50 = v22;
            local_44 = v25;
            v26 = (void *)v13->f0x0_64;
            local_4c = as_u32(v1);
            local_48 = v23;
            local_58 = 1;
            v27 = *(uint64_u *)(v26 + 536);
            ((fn_t)v27)(v13, sub_1403a9c70(v13, v24, 0), &local_58, 0) /* likely */;
            v28 = this->f0x188_32;
            v29 = this->f0x18c_32;
            v30 = v28 + 1;
            this->f0x188_32 = v30;
            if (v30 <= v29) {
                *(ptr_u *)(this->f0x180_64 + ((int64_t)v28 << 3)) = v13;
            } else {
                v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 8);
                this->f0x18c_32 = v31;
                v32 = this->f0x180_64;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    this->f0x180_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
                    *(ptr_u *)(this->f0x180_64 + ((int64_t)v28 << 3)) = v13;
                } else {
                    *(ptr_u *)(this->f0x180_64 + ((int64_t)v28 << 3)) = v13;
                }
            }
        continue_b43:
            v33 = this->f0x158_32;
            v34 = v12 + 1;
            v11 = v11 + 8;
            v12 = v34;
        } while (v12 < v33);
        v10 = v33;
    }
    if (v10 == 0) {
        v35 = (struct s_14085d220_37 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
        while (v35 != NULL) {
            if (*(uint64_u *)&g_1424f7c98 == 0) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
            }
            v36 = *(ptr_u *)&g_1424f7c98;
            if (v36 != NULL) {
                v37 = (struct s_14085d220_38 *)v35->f0x50_64;
                if (v37 == NULL) goto continue_b63;
                while (v37 != v36) {
                    v37 = (struct s_14085d220_38 *)v37->f0x80_64;
                    if (v37 == NULL) goto continue_b63;
                }
            }
            v38 = (struct s_14085d220_39 *)v35->f0x480_64;
            if (v38 == NULL) {
                v39 = 0;
            } else {
                v39 = v38->f0x298_32;
            }
            v40 = *(uint64_u *)&g_1424fba30;
            local_54 = this->f0x160_32;
            v41 = (this->f0x174_32 >> 1) & 1;
            local_50 = v39;
            v42 = this->f0x170_32;
            local_44 = v41;
            v43 = (void *)v35->f0x0_64;
            local_4c = as_u32(v1);
            local_48 = v42;
            local_58 = 1;
            v44 = *(uint64_u *)(v43 + 536);
            ((fn_t)v44)(v35, sub_1403a9c70(v35, v40, 0), &local_58, 0) /* likely */;
            v45 = this->f0x188_32;
            v46 = this->f0x18c_32;
            v47 = v45 + 1;
            this->f0x188_32 = v47;
            if (v47 <= v46) {
                *(ptr_u *)(this->f0x180_64 + ((int64_t)v45 << 3)) = v35;
            } else {
                v48 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v46, 8);
                this->f0x18c_32 = v48;
                v49 = this->f0x180_64;
                if (v49 != 0 || (int32_t)v48 >= 1) {
                    this->f0x180_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
                    *(ptr_u *)(this->f0x180_64 + ((int64_t)v45 << 3)) = v35;
                } else {
                    *(ptr_u *)(this->f0x180_64 + ((int64_t)v45 << 3)) = v35;
                }
            }
        continue_b63:
            v35 = (struct s_14085d220_37 *)v35->f0x298_64;
        }
    }
    v50 = this->f0x100_64 + 32;
    v51 = *(uint32_u *)v50;
    if (((uint8_t)v51 & 2) == 0 && (((uint8_t)v51 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v50 = v51 | 1;
    }
    return;
}
