/* class_141b7eaa0::vf148 @ 0x1409790a0
 * name: class_141b7eaa0::vf148 (vtable); C name class_141b7eaa0__vf148
 * 1495 bytes, 76 blocks, 376 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097910a (indirect)
 *   0x14097916b (indirect)
 *   0x14097922f (indirect)
 *   0x140979241 sub_1404671b0
 *   0x14097925f (indirect)
 *   0x140979269 sub_1406bfbd0
 *   0x140979273 sub_1403378d0
 *   0x140979293 sub_140993f80
 *   0x14097929f sub_14099b950
 *   0x1409792da sub_14099c2a0
 *   0x140979320 (indirect)
 *   0x14097939f sub_140324c10
 *   0x140979428 sub_140324c10
 *   0x140979470 sub_1403a9c70
 *   0x140979482 (indirect)
 *   0x140979492 sub_140324820
 *   0x1409794d6 sub_14087d320
 *   0x1409794e2 sub_140885170
 *   0x140979540 (indirect)
 *   0x140979564 sub_1408748f0
 *   0x1409795cf sub_140881020
 *   0x14097960a sub_140324820
 *   0x140979620 sub_140324820
 * structure: 54 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cef2b0 u"ImpactVelocity"
 *   0x141cef2d0 u"ImpactLocation"
 * globals:
 *   0x1424fc550 g_1424fc550 read 8
 *   0x1424fefa8 g_1424fefa8 read|write 8
 *   0x1425001c8 g_1425001c8 read|write 8
 * class: class_141b7eaa0 (slot 148, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 148 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 148 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 148 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 148 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 148 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 148 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 148 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 148 of 0x141b99500 vtable_141b99500 [code]
 *   slot 148 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 148 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 148 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 148 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 148 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 148 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 148 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 148 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf148(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409790a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_2) == 16, "");

struct s_1409790a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409790a0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_3) == 40, "");

struct s_1409790a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409790a0_36 * */
    uint64_t f0x8_64; /* struct s_1409790a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_1) == 16, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x238_64, f0x240_32 */

struct s_1409790a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_32) == 52, "");

struct s_1409790a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[588];
    union { uint32_t f0x254_32; float f0x254_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_33) == 600, "");

struct s_1409790a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_34) == 132, "");

struct s_1409790a0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_35) == 132, "");

struct s_1409790a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_36) == 252, "");

struct s_1409790a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_37) == 8, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409790a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409790a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_38) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409790a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409790a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_39) == 136, "");

struct s_1409790a0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1409790a0_41 * */
    uint8_t _pad_0x58[296];
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_40) == 388, "");

struct s_1409790a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409790a0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_41) == 136, "");

struct s_1409790a0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409790a0_42) == 12, "");

// 0x1409790a0 class_141b7eaa0__vf148 (1495 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf148(struct class_141b7eaa0 *this, struct s_1409790a0_1 *a2, struct s_1409790a0_2 *a3, struct s_1409790a0_3 *a4)
{
    struct s_1409790a0_32 *v1, *v8, *v18, *v27, *v53;
    float v2, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v19, v20, v29;
    struct s_1409790a0_33 *v3, *v22, *v28;
    struct s_1409790a0_34 *v4;
    void *v10, *v25, *v46;
    struct s_1409790a0_35 *v11;
    struct s_1409790a0_36 *v21;
    struct s_1409790a0_37 *v23;
    struct s_1409790a0_38 *v24;
    struct s_1409790a0_39 *v26;
    uint64_t v30, v32, v35, v37, v38, v41, v42, v43, v48, v51, v54, v58, v59;
    int32_t v31, v33, v36, v39, v40, v44, v49, v50, v55, v57, v60;
    uint32_t v34, v52;
    struct s_1409790a0_40 *v45;
    struct s_1409790a0_41 *v47;
    struct s_1409790a0_42 *v56;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint32_t local_80;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_1409790a0_32 *)a4->f0x0_64;
    *(uint64_u *)local_c8 = v1->f0x1c_64;
    v2 = as_f32(v1->f0x24_32);
    v3 = (struct s_1409790a0_33 *)a2->f0x8_64;
    if (v3 != NULL) {
        v4 = (struct s_1409790a0_34 *)VCALL(v3, 128)(v3) /* likely */;
        if (v4 != NULL) {
            v5 = v4->f0x78_f32;
            if (f32_unordered(v5, 0.0f)) {
                *(uint64_u *)local_c8 = v4->f0x78_64;
                v2 = v4->f0x80_f32;
            } else if (f32_lessgreater(v5, 0.0f)) {
                *(uint64_u *)local_c8 = v4->f0x78_64;
                v2 = v4->f0x80_f32;
            } else {
                v6 = v4->f0x7c_f32;
                if (f32_unordered(v6, 0.0f)) {
                    *(uint64_u *)local_c8 = v4->f0x78_64;
                    v2 = v4->f0x80_f32;
                } else if (f32_lessgreater(v6, 0.0f)) {
                    *(uint64_u *)local_c8 = v4->f0x78_64;
                    v2 = v4->f0x80_f32;
                } else {
                    v7 = v4->f0x80_f32;
                    if (f32_unordered(v7, 0.0f)) {
                        *(uint64_u *)local_c8 = v4->f0x78_64;
                        v2 = v4->f0x80_f32;
                    } else if (f32_lessgreater(v7, 0.0f)) {
                        *(uint64_u *)local_c8 = v4->f0x78_64;
                        v2 = v4->f0x80_f32;
                    }
                }
            }
        }
    }
    v8 = (struct s_1409790a0_32 *)a4->f0x0_64;
    *(uint64_u *)local_d8 = v8->f0x28_64;
    v9 = as_f32(v8->f0x30_32);
    v10 = (void *)a3->f0x8_64;
    if (v10 != NULL) {
        v11 = (struct s_1409790a0_35 *)VCALL(v10, 128)(v10) /* likely */;
        if (v11 != NULL) {
            v12 = v11->f0x78_f32;
            if (f32_unordered(v12, 0.0f)) {
                *(uint64_u *)local_d8 = v11->f0x78_64;
                v9 = v11->f0x80_f32;
            } else if (f32_lessgreater(v12, 0.0f)) {
                *(uint64_u *)local_d8 = v11->f0x78_64;
                v9 = v11->f0x80_f32;
            } else {
                v13 = v11->f0x7c_f32;
                if (f32_unordered(v13, 0.0f)) {
                    *(uint64_u *)local_d8 = v11->f0x78_64;
                    v9 = v11->f0x80_f32;
                } else if (f32_lessgreater(v13, 0.0f)) {
                    *(uint64_u *)local_d8 = v11->f0x78_64;
                    v9 = v11->f0x80_f32;
                } else {
                    v14 = v11->f0x80_f32;
                    if (f32_unordered(v14, 0.0f)) {
                        *(uint64_u *)local_d8 = v11->f0x78_64;
                        v9 = v11->f0x80_f32;
                    } else if (f32_lessgreater(v14, 0.0f)) {
                        *(uint64_u *)local_d8 = v11->f0x78_64;
                        v9 = v11->f0x80_f32;
                    }
                }
            }
        }
    }
    v15 = v9 - v2;
    v16 = *(float_u *)&local_d8[4] - *(float_u *)&local_c8[4];
    v17 = *(float_u *)local_d8 - *(float_u *)local_c8;
    v18 = (struct s_1409790a0_32 *)a4->f0x0_64;
    v19 = v15 * v18->f0x14_f32;
    v20 = as_f32((uint32_t)((uint128_t)as_u32(v16 * v18->f0x10_f32 + v17 * v18->f0xc_f32 + v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v21 = (struct s_1409790a0_36 *)a2->f0x0_64;
    if ((void *)v21 != this) {
        return;
    }
    v22 = (struct s_1409790a0_33 *)a2->f0x8_64;
    if (v22 != NULL) {
        if ((v21->f0xf8_32 & 0x100) != 0) {
            if ((uint32_t)VCALL(v22, 107)(v22, v19) /* likely */ == 0) {
                v23 = (struct s_1409790a0_37 *)sub_1404671b0(a2->f0x8_64);
                if (v23 != NULL) {
                    if ((uint32_t)VCALL(v23, 173)(v23) /* likely */ != 0) {
                        v24 = (struct s_1409790a0_38 *)sub_1403378d0(sub_1406bfbd0(), 0);
                        if (v24 != NULL) {
                            v25 = *(ptr_u *)&g_1425001c8;
                            if (v25 == NULL) {
                                *(uint64_u *)&g_1425001c8 = sub_140993f80(u"Engine");
                                sub_14099b950();
                                v25 = *(ptr_u *)&g_1425001c8;
                                if (v25 == NULL) goto L_b32;
                            }
                            v26 = (struct s_1409790a0_39 *)v24->f0x50_64;
                            if (v26 != NULL) {
                                while (v26 != v25) {
                                    v26 = (struct s_1409790a0_39 *)v26->f0x80_64;
                                    if (v26 == NULL) break;
                                }
                            }
                        }
                    L_b32:
                        sub_14099c2a0(__noarg, v23);
                        shadow_2 = 0;
                        v27 = (struct s_1409790a0_32 *)a4->f0x0_64;
                        *(uint64_u *)local_c8 = v27->f0x0_64;
                        *(uint32_u *)local_c0 = v27->f0x8_32;
                        *(float_u *)local_d8 = v17;
                        *(float_u *)&local_d8[4] = v16;
                        *(float_u *)local_d0 = v15;
                        VCALL(v23, 111)(v23, local_d8, local_c8, 0, 1) /* likely */;
                        return;
                    }
                }
                a3 = (struct s_1409790a0_2 *)shadow_2;
            }
        }
        v28 = (struct s_1409790a0_33 *)a2->f0x8_64;
        v29 = v28->f0x254_f32;
        if (v29 > 0.0f && v20 >= v29) {
            v30 = a3->f0x8_64;
            *(uint128_u *)local_a8 = 0;
            *(uint128_u *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0;
            local_b8 = (uint64_t)v28;
            local_b0 = v30;
            if ((void *)local_a8 != a4) {
                v31 = a4->f0x8_32;
                *(uint32_u *)&local_a8[8] = 0;
                if (v31 < 1) {
                    if (*(uint32_u *)&local_a8[12] != 0) {
                        *(uint32_u *)&local_a8[12] = 0;
                        v32 = *(uint64_u *)local_a8;
                        if (v32 != 0) {
                            *(uint64_u *)local_a8 = sub_140324c10(v32, 0, 8) /* likely */;
                        }
                    }
                } else {
                    if (*(uint32_u *)&local_a8[12] != (uint32_t)v31) {
                        *(uint32_u *)&local_a8[12] = v31;
                        *(uint64_u *)local_a8 = sub_140324c10(*(uint64_u *)local_a8, (uint32_t)(v31 * 72), 8) /* likely */;
                    }
                    v33 = a4->f0x8_32;
                    if (v33 < 1) {
                        v34 = v33;
                    } else {
                        v35 = 0;
                        v36 = 0;
                        do {
                            v37 = v35 + a4->f0x0_64;
                            v38 = *(uint64_u *)local_a8 + v35;
                            *(uint128_u *)v38 = *(uint128_u *)v37;
                            *(uint128_u *)(v38 + 16) = *(uint128_u *)(v37 + 16);
                            *(uint128_u *)(v38 + 32) = *(uint128_u *)(v37 + 32);
                            *(uint128_u *)(v38 + 48) = *(uint128_u *)(v37 + 48);
                            *(uint64_u *)(v38 + 64) = *(uint64_u *)(v37 + 64);
                            v39 = v36 + 1;
                            v40 = a4->f0x8_32;
                            v35 = v35 + 72;
                            v36 = v39;
                        } while (v36 < v40);
                        v34 = v40;
                    }
                    *(uint32_u *)&local_a8[8] = v34;
                }
            }
            *(uint64_u *)local_98 = a4->f0x10_64;
            *(uint32_u *)&local_98[8] = a4->f0x18_32;
            *(uint64_u *)&local_98[12] = a4->f0x1c_64;
            *(uint32_u *)&local_98[20] = a4->f0x24_32;
            local_80 = 0;
            v41 = (uint64_t)this->vt->vf67;
            ((fn_t)v41)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc550, 0), &local_b8, 0) /* likely */;
            *(uint64_u *)&local_a8[8] = 0;
            v42 = *(uint64_u *)local_a8;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
            }
        }
    }
    if ((int32_t)this->f0x240_32 < 1) {
        return;
    }
    v43 = 0;
    v44 = 0;
    do {
        v45 = *(ptr_u *)(v43 + this->f0x238_64);
        if (v45 == NULL) goto continue_b74;
        if (*(uint64_u *)&g_1424fefa8 == 0) {
            *(uint64_u *)&g_1424fefa8 = sub_14087d320(u"Engine");
            sub_140885170();
        }
        v46 = *(ptr_u *)&g_1424fefa8;
        if (v46 != NULL) {
            v47 = (struct s_1409790a0_41 *)v45->f0x50_64;
            if (v47 == NULL) goto continue_b74;
            while (v47 != v46) {
                v47 = (struct s_1409790a0_41 *)v47->f0x80_64;
                if (v47 == NULL) goto continue_b74;
            }
        }
        if (!(v20 > v45->f0x180_f32)) goto continue_b74;
        if ((uint32_t)VCALL(v45, 105)(v45, a2->f0x0_64, *(uint64_u *)shadow_2, 0, 0, 0) /* likely */ == 0) goto continue_b74;
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)local_d0 = 0;
        sub_140853a60(v45, local_d8, u"ImpactVelocity");
        if (*(int32_u *)local_d0 >= 1) {
            v48 = 0;
            v49 = 0;
            do {
                *(float_u *)*(uint64_u *)(v48 + *(uint64_u *)local_d8) = v20;
                v50 = v49 + 1;
                v48 = v48 + 8;
                v49 = v50;
            } while (v49 < *(int32_u *)local_d0);
        }
        if ((int32_t)a4->f0x8_32 < 1) {
            v51 = 0;
            v52 = 0;
        } else {
            v53 = (struct s_1409790a0_32 *)a4->f0x0_64;
            v51 = v53->f0x0_64;
            v52 = v53->f0x8_32;
        }
        *(uint64_u *)local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        sub_140881020(v45, local_c8, u"ImpactLocation", v45) /* likely */;
        if (*(int32_u *)local_c0 >= 1) {
            v54 = 0;
            v55 = 0;
            do {
                v56 = *(ptr_u *)(v54 + *(uint64_u *)local_c8);
                v56->f0x0_64 = v51;
                v56->f0x8_32 = v52;
                v57 = v55 + 1;
                v54 = v54 + 8;
                v55 = v57;
            } while (v55 < *(int32_u *)local_c0);
        }
        *(uint64_u *)local_c0 = 0;
        v58 = *(uint64_u *)local_c8;
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
            *(uint64_u *)local_c8 = 0;
        }
        *(uint64_u *)local_d0 = 0;
        v59 = *(uint64_u *)local_d8;
        if (v59 != 0) {
            sub_140324820(v59) /* likely */;
            *(uint64_u *)local_d8 = 0;
        }
    continue_b74:
        v60 = v44 + 1;
        v43 = v43 + 8;
        v44 = v60;
    } while (v44 < (int32_t)this->f0x240_32);
    return;
}
