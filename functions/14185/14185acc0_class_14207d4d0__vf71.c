/* class_14207d4d0::vf71 @ 0x14185acc0
 * name: class_14207d4d0::vf71 (vtable); C name class_14207d4d0__vf71
 * 1144 bytes, 45 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffa30
 * calls:
 *   0x14185ad18 (indirect)
 *   0x14185ad31 sub_1418049f0
 *   0x14185ae88 sub_14185a780
 *   0x14185aef5 sub_1417bd820
 *   0x14185afb6 sub_1418006b0
 *   0x14185affd sub_14185de70
 *   0x14185b02b sub_14185e070
 *   0x14185b0ff sub_141804ad0
 *   0x14185b10e __security_check_cookie
 * structure: 24 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_14207d4d0 (slot 71, introduced)
 * vtable slots:
 *   slot 71 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf71(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185acc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_2) == 16, "");

struct s_14185acc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_1) == 24, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64, f0x5d0_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14185acc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_32) == 708, "");

struct s_14185acc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64; /* struct s_14185acc0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_33) == 40, "");

struct s_14185acc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_34) == 16, "");

struct s_14185acc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_35) == 104, "");

struct s_14185acc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_36) == 16, "");

struct s_14185acc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[60];
    uint64_t f0x1d8_64; /* struct s_14185acc0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_37) == 480, "");

struct s_14185acc0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_38) == 24, "");

struct s_14185acc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418006b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_39) == 88, "");

struct s_14185acc0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_40) == 48, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_14185acc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_41) == 16, "");

struct s_14185e070_0; /* likely: accessed elsewhere (types.h) */

struct s_14185acc0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6216];
    uint32_t f0x1848_32;
    uint32_t f0x184c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185acc0_42) == 6224, "");

// 0x14185acc0 class_14207d4d0__vf71 (1144 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf71(struct class_14207d4d0 *this, struct s_14185acc0_1 *a2, struct s_14185acc0_2 *a3)
{
    uint64_t v1, v29, v33, v35;
    struct s_14185acc0_32 *v2;
    struct s_14185acc0_33 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_14185acc0_34 *v12;
    void *v13, *v14, *v16, *v17, *v19;
    struct s_14185acc0_35 *v15;
    struct s_14185acc0_37 *v18, *v21;
    struct s_14185acc0_36 *v20, *v32;
    struct s_14185acc0_38 *v22;
    struct s_14185acc0_39 *v23;
    struct s_14185acc0_40 *v24;
    uint32_t v25, v26, v30, v37;
    struct s_14185acc0_41 *v27;
    bool v28;
    struct s_14185e070_0 *v31;
    int32_t v34, v36;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint128_t local_190;
    uint128_t local_180;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint128_t local_140;
    uint128_t local_130;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_108[32];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;

    local_118 = 0xfffffffffffffffe;
    local_198 = (uint64_t)a3;
    local_168 = (uint64_t)a2;
    local_158 = (uint64_t)this;
    v1 = this->vt->vf16(this) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    local_148 = (uint64_t)this;
    v2 = (struct s_14185acc0_32 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_150 = (uint64_t)v2;
    v3 = (void *)v2 + 696;
    local_1a8 = (uint64_t)v3;
    v2->f0x2c0_32 = v2->f0x2c0_32 & 0xffffffec;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x4_f32;
    v6 = a2->f0x8_f32;
    v7 = (v4 + a2->f0xc_f32) * 0.5f;
    v8 = (v5 + a2->f0x10_f32) * 0.5f;
    v9 = (v6 + a2->f0x14_f32) * 0.5f;
    v10 = (a2->f0x10_f32 - v5) * 0.5f;
    v11 = (a2->f0x14_f32 - v6) * 0.5f;
    local_9c = as_u32((a2->f0xc_f32 - v4) * 0.5f);
    local_98 = as_u32(v10);
    local_94 = as_u32(v11);
    local_a8 = as_u32(v7);
    local_a4 = as_u32(v8);
    local_a0 = as_u32(v9);
    *(uint64_u *)local_90 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = 0;
    local_70 = 0x3f800000;
    *(uint32_u *)local_80 = 0x3f800000;
    *(uint32_u *)local_90 = 0x3f800000;
    v12 = (struct s_14185acc0_34 *)this->f0x5d0_64;
    v13 = (void *)v12->f0x8_64;
    local_160 = (uint64_t)v13;
    v14 = (void *)v12->f0x0_64;
    local_1a0 = (uint64_t)v14;
    if (v14 != v13) {
        do {
            v15 = *(ptr_u *)v14;
            if (v15->f0xc_32 != 1) goto continue_b41;
            v16 = (void *)v15->f0x60_64;
            v17 = (void *)v15->f0x58_64;
            if (v17 == v16) {
                v18 = NULL;
            } else {
                v19 = v17;
                do {
                    v20 = *(ptr_u *)v17;
                    v17 = v19 + 8;
                    if (v20->f0xc_32 == 0) {
                        v18 = (struct s_14185acc0_37 *)(v20 == NULL ? 0 : (uint64_t)v20 - 8);
                        goto L_b11;
                    }
                    v19 = v17;
                } while (v19 != v16);
                v18 = NULL;
            }
        L_b11:
            if (v18 == NULL) goto continue_b41;
            do {
                v21 = v18->f0x198_32 == 6 ? v18 : NULL;
                if (v21 != NULL) {
                    v22 = (struct s_14185acc0_38 *)sub_14185a780(v18, local_108);
                    if (v22->f0xc_f32 >= a2->f0x0_f32) {
                        if (a2->f0xc_f32 >= v22->f0x0_f32) {
                            if (v22->f0x10_f32 >= a2->f0x4_f32) {
                                if (a2->f0x10_f32 >= v22->f0x4_f32) {
                                    if (v22->f0x14_f32 >= a2->f0x8_f32) {
                                        if (a2->f0x14_f32 >= v22->f0x8_f32) {
                                            v23 = (struct s_14185acc0_39 *)v21->f0x1d8_64;
                                            v24 = (struct s_14185acc0_40 *)sub_1417bd820(v21);
                                            local_e8 = v24->f0x0_32;
                                            local_d8 = v24->f0x4_32;
                                            local_c8 = v24->f0x8_32;
                                            local_e4 = v24->f0xc_32;
                                            local_d4 = v24->f0x10_32;
                                            local_c4 = v24->f0x14_32;
                                            local_e0 = v24->f0x18_32;
                                            local_d0 = v24->f0x1c_32;
                                            local_c0 = v24->f0x20_32;
                                            v25 = v24->f0x2c_32;
                                            v26 = v24->f0x28_32;
                                            local_b8 = v24->f0x24_32;
                                            local_b4 = v26;
                                            local_b0 = v25;
                                            local_bc = 0;
                                            local_cc = 0;
                                            local_dc = 0;
                                            local_ac = 0x3f800000;
                                            if ((uint8_t)sub_1418006b0(v3, local_150 + 1048, &local_a8, v23->f0x50_64, 0, &local_e8) != 0 && (v3->f0x8_8 & 4) != 0) {
                                                v27 = (struct s_14185acc0_41 *)v3->f0x20_64;
                                                v28 = v27 == NULL;
                                                if (v28) {
                                                    v29 = 0;
                                                } else {
                                                    v29 = v27->f0x8_64;
                                                }
                                                if (v28) {
                                                    v30 = 0;
                                                } else {
                                                    v30 = v27->f0x4_32;
                                                }
                                                if (v30 != 0) {
                                                    v31 = (struct s_14185e070_0 *)local_198;
                                                    do {
                                                        sub_14185de70(v23, &local_140, *(uint32_u *)v29, v24);
                                                        local_190 = local_140;
                                                        local_180 = local_130;
                                                        local_170 = local_120;
                                                        sub_14185e070(v31, &local_190);
                                                        v29 = v29 + 4;
                                                        v30 = v30 - 1;
                                                    } while (v30 != 0);
                                                    a2 = (struct s_14185acc0_1 *)local_168;
                                                }
                                                v3 = (struct s_14185acc0_33 *)local_1a8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (v17 == v16) {
                    v18 = NULL;
                } else {
                    do {
                        v32 = *(ptr_u *)v17;
                        v17 = v17 + 8;
                        if (v32->f0xc_32 == 0) {
                            v18 = (struct s_14185acc0_37 *)(v32 == NULL ? 0 : (uint64_t)v32 - 8);
                            goto continue_b39;
                        }
                    } while (v17 != v16);
                    v18 = NULL;
                }
            continue_b39:;
            } while (v18 != NULL);
            v14 = (void *)local_1a0;
            v13 = (void *)local_160;
        continue_b41:
            v14 = v14 + 8;
            local_1a0 = (uint64_t)v14;
        } while (v14 != v13);
        this = (struct class_14207d4d0 *)local_158;
        a3 = (struct s_14185acc0_2 *)local_198;
        v2 = (struct s_14185acc0_32 *)local_150;
    }
    v33 = this->f0x4c0_64 + 6216;
    *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
    v34 = *(uint32_u *)v33;
    v35 = this->f0x4c0_64 + 6220;
    v36 = *(uint32_u *)v35;
    *(uint32_u *)v35 = v34 < v36 ? v36 : v34;
    v37 = (int64_t)(a3->f0x8_64 - a3->f0x0_64) / 36;
    sub_141804ad0(this->f0x280_64, v2);
    return v37;
}
