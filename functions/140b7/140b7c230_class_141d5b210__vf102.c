/* class_141d5b210::vf102 @ 0x140b7c230
 * name: class_141d5b210::vf102 (vtable); C name class_141d5b210__vf102
 * 1226 bytes, 74 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7c285 sub_140b6a1a0
 *   0x140b7c291 sub_140b6b1d0
 *   0x140b7c343 (indirect)
 *   0x140b7c388 sub_1402d7bd0
 *   0x140b7c3a7 sub_140324c10
 *   0x140b7c3f9 (indirect)
 *   0x140b7c446 sub_1404e0270
 *   0x140b7c452 sub_1404e5440
 *   0x140b7c4a7 sub_1404e01d0
 *   0x140b7c4b3 sub_1404e53e0
 *   0x140b7c500 sub_1404e0090
 *   0x140b7c50c sub_1404e5320
 *   0x140b7c5d7 sub_1402d7bd0
 *   0x140b7c5f6 sub_140324c10
 *   0x140b7c64c sub_1402d7bd0
 *   0x140b7c66b sub_140324c10
 *   0x140b7c6bf sub_140324820
 * structure: 45 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5938 g_1424f5938 read|write 8
 *   0x1424f5978 g_1424f5978 read|write 8
 *   0x1424f5998 g_1424f5998 read|write 8
 *   0x142509890 g_142509890 read|write 8
 * class: class_141d5b210 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: void class_141d5b210__vf102(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7c230_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b7c230_34 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_1) == 16, "");

struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xa4_64, f0xac_32, f0xbc_32, f0x260_32, f0x278_64, f0x290_64, f0x298_32, f0x2d0_64, f0x368_32 */

struct s_140b7c230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b7c230_33 * */
    uint8_t _pad_0x58[80];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[472];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_32) == 652, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b7c230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b7c230_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_33) == 136, "");

struct s_140b7c230_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_34) == 28, "");

struct s_140b7c230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2104];
    uint64_t f0x838_64; /* pointer */
    uint32_t f0x840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_35) == 2116, "");

struct s_140b7c230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b7c230_37 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64; /* struct s_140b7c230_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_36) == 208, "");

struct s_140b7c230_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b7c230_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_37) == 136, "");

struct s_140b7c230_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b7c230_39 * */
    uint8_t _pad_0x58[108];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_38) == 204, "");

struct s_140b7c230_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b7c230_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c230_39) == 136, "");

// 0x140b7c230 class_141d5b210__vf102 (1226 bytes)
// likely: that there is no result (heuristic)
void class_141d5b210__vf102(struct class_141d5b210 *this, struct s_140b7c230_1 *a2)
{
    struct s_140b7c230_32 *v1;
    void *v2, *v7, *v20, *v25, *v28, *v31;
    struct s_140b7c230_33 *v3;
    uint64_t v4, v11, v17, v18, v34, v40, v46, v47, v53, v54, v56;
    uint32_t v5, v36;
    float v6, v38, v39;
    uint128_t v8, v9, v10;
    int32_t v12, v13, v14, v15, v16, v19, v22, v33, v37, v41, v42, v43, v44, v45, v48, v49, v50, v51,
        v52, v55;
    struct s_140b7c230_35 *v21;
    int64_t v23;
    struct s_140b7c230_36 *v24;
    struct s_140b7c230_37 *v26;
    struct s_140b7c230_38 *v27, *v30;
    struct s_140b7c230_39 *v29, *v32;
    struct s_140b7c230_34 *v35;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];

    v1 = (struct s_140b7c230_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_142509890;
        if (v2 == NULL) {
            *(uint64_u *)&g_142509890 = sub_140b6a1a0(u"Engine");
            sub_140b6b1d0();
            v2 = *(ptr_u *)&g_142509890;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_140b7c230_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_140b7c230_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b8:
    v4 = this->f0xa4_64;
    *(uint32_u *)&local_78[8] = this->f0xac_32;
    v5 = this->f0xbc_32;
    v6 = v1->f0x288_f32 * 0.75f * as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x260_32)) * v1->f0xa8_f32 * v1->f0xac_f32;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    v7 = (void *)this->f0x278_64;
    VCALL(v7, 99)(v7, &local_88, 2, 1, 1) /* likely */;
    v8 = insert128(*(uint128_u *)local_78, v4, 0, 64);
    v9 = insert128(v_shuffle32x4(v8, v8, 3, 0, 5, 6), v5, 0, 32);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 7, 4);
    if (*(int32_u *)local_80 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = a2->f0x8_32;
            v14 = v13 + 1;
            a2->f0x8_32 = v14;
            v15 = a2->f0xc_32;
            if (v14 <= v15) goto continue_b14;
            v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 32);
            a2->f0xc_32 = v16;
            v17 = a2->f0x0_64;
            if (v17 != 0 || v16 >= 1) {
                a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 5), 8) /* likely */;
            }
        continue_b14:
            v18 = ((int64_t)v13 << 5) + a2->f0x0_64;
            *(uint128_u *)(v18 + 8) = v10;
            *(float_u *)(v18 + 24) = v6;
            *(uint64_u *)v18 = *(uint64_u *)(local_88 + v11);
            v19 = v12 + 1;
            v11 = v11 + 8;
            v12 = v19;
        } while (v12 < *(int32_u *)local_80);
    }
    v20 = (void *)this->f0x278_64;
    if (v20 != NULL) {
        v21 = (struct s_140b7c230_35 *)VCALL(v20, 95)(v20) /* likely */;
        if (v21 != NULL) {
            v22 = v21->f0x840_32;
            if (v22 >= 1) {
                v23 = 0;
                do {
                    v24 = *(ptr_u *)(v21->f0x838_64 + (v23 << 3));
                    if (v24 == NULL) goto continue_b55;
                    if (*(uint64_u *)&g_1424f5998 == 0) {
                        *(uint64_u *)&g_1424f5998 = sub_1404e0270(u"Engine");
                        sub_1404e5440();
                    }
                    v25 = *(ptr_u *)&g_1424f5998;
                    if (v25 != NULL) {
                        v26 = (struct s_140b7c230_37 *)v24->f0x50_64;
                        if (v26 == NULL) goto continue_b55;
                        while (v26 != v25) {
                            v26 = (struct s_140b7c230_37 *)v26->f0x80_64;
                            if (v26 == NULL) goto continue_b55;
                        }
                    }
                    v27 = (struct s_140b7c230_38 *)v24->f0xc8_64;
                    if (v27 == NULL) goto continue_b55;
                    if (*(uint64_u *)&g_1424f5978 == 0) {
                        *(uint64_u *)&g_1424f5978 = sub_1404e01d0(u"Engine");
                        sub_1404e53e0();
                    }
                    v28 = *(ptr_u *)&g_1424f5978;
                    if (v28 != NULL) {
                        v29 = (struct s_140b7c230_39 *)v27->f0x50_64;
                        if (v29 == NULL) {
                            v27 = NULL;
                        } else {
                            while (v29 != v28) {
                                v29 = (struct s_140b7c230_39 *)v29->f0x80_64;
                                if (v29 == NULL) {
                                    v27 = NULL;
                                    break;
                                }
                            }
                        }
                    }
                    v30 = (struct s_140b7c230_38 *)v24->f0xc8_64;
                    if (v30 != NULL) {
                        if (*(uint64_u *)&g_1424f5938 == 0) {
                            *(uint64_u *)&g_1424f5938 = sub_1404e0090(u"Engine");
                            sub_1404e5320();
                        }
                        v31 = *(ptr_u *)&g_1424f5938;
                        if (v31 != NULL) {
                            v32 = (struct s_140b7c230_39 *)v30->f0x50_64;
                            if (v32 == NULL) {
                                v30 = NULL;
                            } else {
                                while (v32 != v31) {
                                    v32 = (struct s_140b7c230_39 *)v32->f0x80_64;
                                    if (v32 == NULL) {
                                        v30 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if (v27 == NULL && v30 == NULL) goto continue_b55;
                    v33 = a2->f0x8_32;
                    if (v33 < 1) goto continue_b55;
                    v34 = v24->f0xc0_64;
                    v35 = (struct s_140b7c230_34 *)a2->f0x0_64;
                    v36 = 0;
                    while (v35->f0x0_64 != v34) {
                        v37 = v36 + 1;
                        if (v37 >= v33) goto continue_b55;
                        v35 = (void *)v35 + 32;
                        v36 = v37;
                    }
                    if (v27 == NULL) {
                        v38 = v6 * v30->f0xc4_f32;
                        v35->f0x18_32 = as_u32(v38);
                    } else {
                        v39 = f32_max_x86(v27->f0xc4_f32, v27->f0xc8_f32) * v6;
                        v35->f0x18_32 = as_u32(v39);
                    }
                continue_b55:
                    v23 = v23 + 1;
                } while (v23 < v22);
            }
        }
    }
    if ((int32_t)this->f0x298_32 >= 1) {
        v40 = 0;
        v41 = 0;
        do {
            v42 = a2->f0x8_32;
            v43 = v42 + 1;
            a2->f0x8_32 = v43;
            v44 = a2->f0xc_32;
            if (v43 <= v44) goto continue_b63;
            v45 = (uint32_t)sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 32);
            a2->f0xc_32 = v45;
            v46 = a2->f0x0_64;
            if (v46 != 0 || v45 >= 1) {
                a2->f0x0_64 = sub_140324c10(v46, (uint32_t)(v45 << 5), 8) /* likely */;
            }
        continue_b63:
            v47 = ((int64_t)v42 << 5) + a2->f0x0_64;
            *(uint128_u *)(v47 + 8) = v10;
            *(float_u *)(v47 + 24) = v6;
            *(uint64_u *)v47 = *(uint64_u *)(v40 + this->f0x290_64);
            v48 = v41 + 1;
            v40 = v40 + 8;
            v41 = v48;
        } while (v41 < (int32_t)this->f0x298_32);
    }
    v49 = a2->f0x8_32;
    v50 = v49 + 1;
    a2->f0x8_32 = v50;
    v51 = a2->f0xc_32;
    if (v50 > v51) {
        v52 = (uint32_t)sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 32);
        a2->f0xc_32 = v52;
        v53 = a2->f0x0_64;
        if (v53 != 0 || v52 >= 1) {
            a2->f0x0_64 = sub_140324c10(v53, (uint32_t)(v52 << 5), 8) /* likely */;
        }
    }
    v54 = ((int64_t)v49 << 5) + a2->f0x0_64;
    *(uint128_u *)(v54 + 8) = v10;
    v55 = this->f0x368_32;
    if (v55 >= 0) {
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v55 - 13)));
    }
    *(float_u *)(v54 + 24) = v6;
    *(uint64_u *)v54 = this->f0x2d0_64;
    *(uint64_u *)local_80 = 0;
    v56 = local_88;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
    return;
}
