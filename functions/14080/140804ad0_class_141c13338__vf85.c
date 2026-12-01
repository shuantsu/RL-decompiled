/* class_141c13338::vf85 @ 0x140804ad0
 * name: class_141c13338::vf85 (vtable); C name class_141c13338__vf85
 * 1950 bytes, 76 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140804b08 (indirect)
 *   0x140804b62 (indirect)
 *   0x140804be1 sqrt (import)
 *   0x140804ce6 sub_1405b7a40
 *   0x140804cf2 sub_1405bb5d0
 *   0x140804d0f sub_1403c3700
 *   0x140804d1e sub_1403378d0
 *   0x140804d60 sub_1402d7bd0
 *   0x140804d86 sub_140324c10
 *   0x140804db7 sub_1402d2d90
 *   0x140804eb4 sub_1402d7bd0
 *   0x140804ed8 sub_140324c10
 *   0x140804ef9 sub_1402d2d90
 *   0x140804f67 sub_1402d7bd0
 *   0x140804f8e sub_140324c10
 *   0x140804fb6 sub_1402d2d90
 *   0x14080508a sub_14043c8f0
 *   0x1408050be sub_1405b7360
 *   0x1408050ca sub_1405bb1b0
 *   0x1408050fd (indirect)
 *   0x140805132 sub_14043c8f0
 *   0x14080515a (indirect)
 *   0x14080516e (indirect)
 *   0x14080519c sub_1402d7bd0
 *   0x1408051c3 sub_140324c10
 * structure: 40 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e40 g_1423b8e40 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424f7e20 g_1424f7e20 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424feb90 g_1424feb90 read|write 8
 * class: class_141c13338 (slot 85, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 85 of 0x141c13338 vtable_141c13338 [code]
 *   slot 85 of 0x141c1cfa0 vtable_141c1cfa0 [code]
 *   slot 85 of 0x141c1d260 vtable_141c1d260 [code]
 *   slot 85 of 0x141c1d520 vtable_141c1d520 [code]
 *   slot 85 of 0x141c1d7e0 vtable_141c1d7e0 [code]
 *   slot 85 of 0x141c1daa0 vtable_141c1daa0 [code]
 *   slot 85 of 0x141c1dd60 vtable_141c1dd60 [code]
 *   slot 85 of 0x141c1e020 vtable_141c1e020 [code]
 *   slot 85 of 0x141c1e2e0 vtable_141c1e2e0 [code]
 *   slot 85 of 0x141c1e5a0 vtable_141c1e5a0 [code]
 *   slot 85 of 0x141c1e860 vtable_141c1e860 [code]
 *   slot 85 of 0x141c1eb20 vtable_141c1eb20 [code]
 * interface:
 *   signature: void class_141c13338__vf85(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_8 */

struct s_140804ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64; /* pointer */
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_1) == 312, "");

struct s_140804ad0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[532];
            uint64_t f0x2b0_64; /* pointer */
            uint32_t f0x2b8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_32) == 700, "");

struct s_140804ad0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[676];
            uint64_t f0x340_64; /* struct s_140804ad0_40 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_33) == 840, "");

struct s_140804ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_34) == 173, "");

struct s_140804ad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1432];
    uint8_t f0x598_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_35) == 1433, "");

struct s_140804ad0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2024];
    uint64_t f0x7e8_64; /* pointer */
    uint32_t f0x7f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_36) == 2036, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140804ad0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140804ad0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_37) == 88, "");

struct s_140804ad0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140804ad0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_38) == 136, "");

struct s_140804ad0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_39) == 16, "");

struct s_140804ad0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ad0_40) == 604, "");

// 0x140804ad0 class_141c13338__vf85 (1950 bytes)
// likely: that there is no result (heuristic)
void class_141c13338__vf85(struct class_141c13338 *this, struct s_140804ad0_1 *a2)
{
    struct s_140804ad0_32 *v1, *v2, *v46, *v53;
    struct s_140804ad0_33 *v3, *v33, *v45, *v54, *v62, *v68;
    float v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v20, v21, v34, v35, v36, v37, v55, v56, v69, v70;
    uint128_t v9, v39;
    double v10;
    struct s_140804ad0_34 *v16;
    void *v17, *v24, *v58;
    uint32_t v18, v61;
    int32_t v19, v27, v28, v29, v30, v38, v40, v41, v42, v47, v48, v49, v63, v64, v65;
    struct s_140804ad0_35 *v22;
    struct s_140804ad0_36 *v23;
    struct s_1403ab3f0_0 *v25;
    struct s_1403378d0_0 *v26;
    uint64_t v31, v32, v43, v44, v50, v51, v52, v66, v67, v71;
    struct s_140804ad0_37 *v57;
    struct s_140804ad0_38 *v59;
    struct s_140804ad0_39 *v60;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint8_t local_b4[8];
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (this->f0x78_64 != 0) {
        v1 = (struct s_140804ad0_32 *)this->f0x80_64;
        if (v1 != NULL) {
            if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0) {
                this->vt->vf84(this, &local_c8) /* likely */;
                v2 = (struct s_140804ad0_32 *)this->f0x80_64;
                v3 = (struct s_140804ad0_33 *)this->f0x78_64;
                v4 = v2->f0x90_f32 - v3->f0x90_f32;
                v5 = v2->f0x94_f32 - v3->f0x94_f32;
                v6 = v2->f0x98_f32 - v3->f0x98_f32;
                v7 = v6 * v6;
                v8 = v5 * v5 + v4 * v4 + v7;
                v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
                if (0.0 > as_f64((uint64_t)v9)) {
                    v10 = as_f64((uint64_t)sqrt(v9, v7, v8) /* likely */);
                } else {
                    v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
                }
                v11 = (float)v10;
                v12 = 1.0f / v11;
                v13 = v4 * v12;
                v14 = v5 * v12;
                v15 = v6 * v12;
                if ((int32_t)v2->f0x2b8_32 < 1) {
                    v16 = NULL;
                } else {
                    v17 = (void *)v2->f0x2b0_64;
                    v18 = 0;
                    for (;;) {
                        v16 = *(ptr_u *)v17;
                        if (v16 != NULL && (v16->f0xac_8 & 0x10) == 0 && v16->f0x80_64 == (uint64_t)v3) break;
                        v19 = v18 + 1;
                        if (v19 >= (int32_t)v2->f0x2b8_32) {
                            v16 = NULL;
                            break;
                        }
                        v17 = v17 + 8;
                        v18 = v19;
                    }
                }
                v20 = v11 * 0.5f;
                if (*(uint32_u *)&g_1423c1728 == 0) {
                    v21 = v11 - 20.0f;
                } else {
                    v21 = v11 - 10.0f;
                }
                if (v16 == NULL) {
                    v22 = *(ptr_u *)&g_1424feb90;
                    if (v22 == NULL && *(uint32_u *)&g_1423b8e40 == 0) {
                        v23 = *(ptr_u *)&g_1424fb810;
                        if (v23->f0x7f0_32 == 0) {
                            v24 = (void *)&g_141a682c0;
                        } else {
                            v24 = (void *)v23->f0x7e8_64;
                        }
                        v25 = *(ptr_u *)&g_1424f7e20;
                        if (v25 == NULL) {
                            *(uint64_u *)&g_1424f7e20 = sub_1405b7a40(u"Engine");
                            sub_1405bb5d0();
                            v25 = *(ptr_u *)&g_1424f7e20;
                        }
                        v26 = (struct s_1403378d0_0 *)sub_1403c3700(v25, 0, v24, 0, 0, 0);
                        if (v26 == NULL) {
                            v22 = *(ptr_u *)&g_1424feb90;
                        } else {
                            v22 = (struct s_140804ad0_35 *)sub_1403378d0(v26, 0);
                            *(ptr_u *)&g_1424feb90 = v22;
                        }
                    }
                    if ((v22->f0x598_8 & 2) != 0) {
                        v27 = a2->f0x120_32;
                        v28 = a2->f0x124_32;
                        v29 = v27 + 1;
                        a2->f0x120_32 = v29;
                        if (v29 > v28) {
                            v30 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 32);
                            a2->f0x124_32 = v30;
                            v31 = a2->f0x118_64;
                            if (v31 != 0 || v30 >= 1) {
                                a2->f0x118_64 = sub_140324c10(v31, (uint32_t)(v30 << 5), 8) /* likely */;
                            }
                        }
                        v32 = ((int64_t)v27 << 5) + a2->f0x118_64;
                        if (v32 != 0) {
                            local_d8 = u128(0x3f80000000000000, 0x437f0000);
                            sub_1402d2d90(shadow_0, &local_d8);
                            v33 = (struct s_140804ad0_33 *)this->f0x78_64;
                            v34 = v11 - f32_max_x86(v21, 5.0f);
                            v35 = v33->f0x90_f32;
                            v36 = v33->f0x94_f32;
                            v37 = v33->f0x98_f32;
                            *(float_u *)v32 = v13 * v34 + v35;
                            *(float_u *)(v32 + 4) = v14 * v34 + v36;
                            *(float_u *)(v32 + 8) = v15 * v34 + v37;
                            *(float_u *)(v32 + 12) = v13 * v20 + v35;
                            *(float_u *)(v32 + 16) = v14 * v20 + v36;
                            *(float_u *)(v32 + 20) = v15 * v20 + v37;
                            *(uint32_u *)(v32 + 24) = *(uint32_u *)shadow_0;
                            *(uint32_u *)(v32 + 28) = 0x40c00000;
                        }
                    }
                }
                v38 = a2->f0x130_32;
                v39 = local_c8;
                v40 = a2->f0x134_32;
                v41 = v38 + 1;
                a2->f0x130_32 = v41;
                local_d8 = v39;
                if (v41 > v40) {
                    v42 = (uint32_t)sub_1402d7bd0((uint32_t)v41, (uint32_t)v40, 28);
                    a2->f0x134_32 = v42;
                    v43 = a2->f0x128_64;
                    if (v43 != 0 || v42 >= 1) {
                        a2->f0x128_64 = sub_140324c10(v43, (uint32_t)(v42 * 28), 8) /* likely */;
                    }
                }
                v44 = (int64_t)v38 * 28 + a2->f0x128_64;
                if (v44 != 0) {
                    sub_1402d2d90(shadow_0, &local_d8);
                    v45 = (struct s_140804ad0_33 *)this->f0x78_64;
                    v46 = (struct s_140804ad0_32 *)this->f0x80_64;
                    *(uint64_u *)v44 = v45->f0x90_64;
                    *(uint32_u *)(v44 + 8) = v45->f0x98_32;
                    *(uint64_u *)(v44 + 12) = v46->f0x90_64;
                    *(uint32_u *)(v44 + 20) = v46->f0x98_32;
                    *(uint32_u *)(v44 + 24) = *(uint32_u *)shadow_0;
                }
                if ((this->f0xa0_8 & 4) == 0) {
                    return;
                }
                v47 = a2->f0x110_32;
                v48 = a2->f0x114_32;
                v49 = v47 + 1;
                a2->f0x110_32 = v49;
                if (v49 > v48) {
                    v50 = sub_1402d7bd0((uint32_t)v49, (uint32_t)v48, 20);
                    a2->f0x114_32 = v50;
                    v51 = a2->f0x108_64;
                    if (v51 != 0 || (int32_t)v50 >= 1) {
                        a2->f0x108_64 = sub_140324c10(v51, (uint32_t)(v50 * 5) << 2, 8) /* likely */;
                    }
                }
                v52 = a2->f0x108_64 + (int64_t)v47 * 20;
                if (v52 != 0) {
                    sub_1402d2d90(shadow_0, &local_d8);
                    v53 = (struct s_140804ad0_32 *)this->f0x80_64;
                    v54 = (struct s_140804ad0_33 *)this->f0x78_64;
                    v55 = (v54->f0x94_f32 + v53->f0x94_f32) * 0.5f;
                    v56 = (v54->f0x98_f32 + v53->f0x98_f32) * 0.5f;
                    *(float_u *)v52 = (v53->f0x90_f32 + v54->f0x90_f32) * 0.5f;
                    *(float_u *)(v52 + 4) = v55;
                    *(float_u *)(v52 + 8) = v56;
                    *(uint32_u *)(v52 + 12) = *(uint32_u *)shadow_0;
                    *(uint32_u *)(v52 + 16) = 0x41c80000;
                }
                return;
            }
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0 || this->f0x78_64 == 0) {
        return;
    }
    if ((this->f0x94_32 | this->f0x90_32 | this->f0x8c_32 | this->f0x88_32) == 0) {
        return;
    }
    local_b8 = 0xffffffff;
    *(uint64_u *)local_b4 = 0;
    local_a0 = (uint64_t)shadow_0;
    local_ac = 0;
    local_98 = (uint64_t)shadow_0;
    local_a8 = 0;
    sub_14043c8f0(&local_b8);
    if (*(uint32_u *)&local_b4[4] != 0) {
        return;
    }
    do {
        v57 = (struct s_140804ad0_37 *)local_a8;
        if (v57 == NULL) goto continue_b63;
        if (*(uint64_u *)&g_1424f7cb0 == 0) {
            *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
            sub_1405bb1b0();
        }
        v58 = *(ptr_u *)&g_1424f7cb0;
        if (v58 != NULL) {
            v59 = (struct s_140804ad0_38 *)v57->f0x50_64;
            if (v59 == NULL) goto continue_b63;
            while (v59 != v58) {
                v59 = (struct s_140804ad0_38 *)v59->f0x80_64;
                if (v59 == NULL) goto continue_b63;
            }
        }
        v60 = (struct s_140804ad0_39 *)VCALL(v57, 201)(v57) /* likely */;
        v61 = (v60->f0xc_32 ^ this->f0x94_32) | (v60->f0x8_32 ^ this->f0x90_32) | (v60->f0x4_32 ^ this->f0x8c_32) | (v60->f0x0_32 ^ this->f0x88_32);
        if (v61 != 0) goto continue_b63;
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            return;
        }
        v62 = (struct s_140804ad0_33 *)this->f0x78_64;
        if ((uint32_t)VCALL(v62, 57)(v62, v61) /* likely */ == 0) {
            return;
        }
        if ((uint32_t)VCALL(v57, 57)(v57) /* likely */ == 0) {
            return;
        }
        v63 = a2->f0xf0_32;
        v64 = a2->f0xf4_32;
        v65 = v63 + 1;
        a2->f0xf0_32 = v65;
        if (v65 > v64) {
            v66 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v64, 24);
            a2->f0xf4_32 = v66;
            v67 = a2->f0xe8_64;
            if (v67 != 0 || (int32_t)v66 >= 1) {
                a2->f0xe8_64 = sub_140324c10(v67, (uint32_t)(v66 * 3) << 3, 8) /* likely */;
            }
        }
        v68 = (struct s_140804ad0_33 *)this->f0x78_64;
        v69 = v68->f0x94_f32 + 0.0f;
        v70 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x9c_32)) - *(float_u *)(v68->f0x340_64 + 600) + v68->f0x98_f32;
        v71 = a2->f0xe8_64 + (int64_t)v63 * 24;
        *(float_u *)v71 = v68->f0x90_f32 + 0.0f;
        *(float_u *)(v71 + 4) = v69;
        *(float_u *)(v71 + 8) = v70;
        *(uint16_u *)&shadow_0[1] = 0xff00;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        *(uint32_u *)(v71 + 20) = *(uint32_u *)shadow_0;
        *(uint32_u *)(v71 + 12) = v_sitof32x4((uint128_t)this->f0x98_32);
        *(uint32_u *)(v71 + 16) = v_sitof32x4((uint128_t)this->f0x9c_32);
        return;
    continue_b63:
        sub_14043c8f0(&local_b8);
    } while (*(uint32_u *)&local_b4[4] == 0);
    return;
}
