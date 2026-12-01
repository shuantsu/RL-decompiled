/* class_141c88460::vf93 @ 0x140726af0
 * name: class_141c88460::vf93 (vtable); C name class_141c88460__vf93
 * 1857 bytes, 142 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140726b1c (indirect)
 *   0x140726b6c sub_140afb850
 *   0x140726b78 sub_140afdbd0
 *   0x140726bd2 sub_14094d270
 *   0x140726c52 sub_140af3ff0
 *   0x140726c82 sub_140b04ca0
 *   0x140726c93 sub_140af8870
 *   0x140726cb6 sub_14094d270
 *   0x140726e01 sub_140af3ff0
 *   0x140726e5c sub_140b4b070
 *   0x140726e68 sub_140b4ee60
 *   0x140726eb8 sub_1405b7220
 *   0x140726ec4 sub_1405bb0f0
 *   0x140726f0f sub_1404991b0
 *   0x140726f1b sub_14049a510
 *   0x140726f6c sub_140499250
 *   0x140726f78 sub_14049a590
 *   0x140726fe6 sub_140b02ef0
 *   0x140727003 sub_140b04ca0
 *   0x140727041 sub_140727790
 *   0x140727079 sub_140b55440
 *   0x140727093 (indirect)
 *   0x1407270c2 sub_1404ba240
 *   0x1407270f2 sub_1404a1300
 *   0x140727122 sub_1404a1330
 *   0x140727136 (indirect)
 *   0x140727164 (indirect)
 *   0x140727181 sub_1403a6150
 *   0x140727196 sub_1403a9ae0
 *   0x1407271df (indirect)
 * structure: 80 ifs, 0 switches, 6 loops, 12 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c7d558 u"OnInterpToggle"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f4ae0 g_1424f4ae0 read|write 8
 *   0x1424f4af0 g_1424f4af0 read|write 8
 *   0x1424f7e28 g_1424f7e28 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142508d40 g_142508d40 read|write 8
 *   0x142509238 g_142509238 read|write 8
 * class: class_141c88460 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 93 of 0x141c88460 vtable_141c88460 [code]
 *   slot 93 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 93 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 93 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 93 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 93 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 93 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: void class_141c88460__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_140726af0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140726af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_2) == 72, "");

struct class_141c88460; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xc8_64, f0xd0_32, f0xd8_8, f0xd8_32 */

struct s_140726af0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140726af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_32) == 72, "");

struct s_140726af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140726af0_37 * */
    uint8_t _pad_0x58[160];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[364];
    uint64_t f0x268_64; /* struct s_140726af0_39 * */
    uint8_t _pad_0x270[8];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_33) == 636, "");

struct s_140726af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_34) == 552, "");

struct s_140726af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140726af0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_35) == 72, "");

struct s_140726af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_36) == 228, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140726af0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140726af0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_37) == 136, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140726af0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_38) == 104, "");

struct s_140726af0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint8_t f0x2d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_39) == 721, "");

struct s_140726af0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_40) == 104, "");

struct s_140726af0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_41) == 104, "");

struct s_140726af0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_42) == 104, "");

struct s_140726af0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140726af0_44 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_1404ba240_0 * */
    uint64_t f0x270_64; /* struct s_1404a1330_0 * */
    uint64_t f0x278_64; /* struct s_1404a1300_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_43) == 640, "");

struct s_140726af0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140726af0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_44) == 136, "");

struct s_140726af0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_45) == 552, "");

struct s_1404ba240_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a1300_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a1330_0; /* likely: accessed elsewhere (types.h) */

struct s_140726af0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_46) == 8, "");

struct s_140726af0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[325];
    uint8_t f0x145_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_47) == 326, "");

struct s_140726af0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140726af0_48) == 104, "");

// 0x140726af0 class_141c88460__vf93 (1857 bytes)
// likely: that there is no result (heuristic)
void class_141c88460__vf93(struct class_141c88460 *this, float a2, struct s_140726af0_2 *a3, uint32_t a4)
{
    struct s_140726af0_32 *v1;
    struct s_140726af0_33 *v2;
    struct s_140726af0_34 *v3;
    struct s_140726af0_35 *v4;
    struct s_140726af0_36 *v5;
    void *v6, *v32, *v33, *v38, *v41, *v44;
    struct s_140726af0_37 *v7;
    uint32_t v8, v13, v14, v15, v16, v17, v18, v19, v53, v54;
    float v9, v20, v21, v23, v24, v29;
    int32_t v10, v26, v27, v31;
    uint64_t v11, v25, v28, v34, v49, v56, v58, v60, v62;
    uint8_t v12, v48, v52, v55, v57, v59, v61;
    bool v22, v30;
    struct s_140726af0_43 *v35, *v36, *v39, *v42, *v45;
    struct s_140726af0_44 *v37, *v40, *v43, *v46;
    struct s_1404ba240_0 *v47;
    struct s_140726af0_46 *v50;
    struct s_140726af0_47 *v51;
    uint32_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_140726af0_32 *)a3->f0x40_64;
    v2 = (struct s_140726af0_33 *)VCALL(v1, 78)(v1) /* likely */;
    *(ptr_u *)local_70 = v2;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)(a3->f0x40_64 + 64);
    v4 = (struct s_140726af0_35 *)this->f0x40_64;
    local_68 = (uint64_t)v3;
    v5 = (struct s_140726af0_36 *)v4->f0x40_64;
    v6 = *(ptr_u *)&g_142508d40;
    if (v6 == NULL) {
        *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
        sub_140afdbd0();
        v6 = *(ptr_u *)&g_142508d40;
    }
    if (v6 != NULL) {
        v7 = (struct s_140726af0_37 *)v2->f0x50_64;
        while (v7 != NULL) {
            if (v7 == v6) goto L_b13;
            v7 = (struct s_140726af0_37 *)v7->f0x80_64;
        }
        v2 = NULL;
        goto L_b9;
    }
L_b13:
    v8 = this->f0xd8_32;
    if (((uint8_t)v8 & 1) != 0) {
        v9 = *(float_u *)(shadow_2 + 100);
        if (!(a2 > v9)) {
            *(float_u *)(shadow_2 + 100) = a2;
            return;
        }
        if (a4 != 0) {
            *(float_u *)(shadow_2 + 100) = a2;
            return;
        }
        v10 = this->f0xd0_32;
        if (v10 - 1 < 0) {
            *(float_u *)(shadow_2 + 100) = a2;
            return;
        }
        v11 = this->f0xc8_64 + ((int64_t)v10 << 3);
        v12 = *(uint8_t *)(v11 - 4);
        if (v12 == 1) {
            v13 = (v8 >> 1) & 1;
            sub_140af3ff0(v2->f0x268_64, v13);
            *(float_u *)(shadow_2 + 100) = a2;
            return;
        }
        if (v12 != 3) {
            sub_140af8870(v2->f0x268_64);
            *(float_u *)(shadow_2 + 100) = a2;
            return;
        }
        if (!(*(float_u *)(v11 - 8) >= v9)) {
            *(float_u *)(shadow_2 + 100) = a2;
            return;
        }
        sub_140b04ca0(v2->f0x268_64, 1, (v8 >> 1) & 1);
        *(float_u *)(shadow_2 + 100) = a2;
        return;
    }
L_b9:
    if ((this->f0xd8_8 & 0x10) == 0) {
        v14 = 0;
    } else if (*(uint32_u *)&g_1423b8e00 == 0) {
        v14 = 1;
    } else if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        v14 = 0;
    } else {
        v14 = 1;
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v15 = 0;
    } else if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        v15 = 1;
    } else {
        v15 = 0;
    }
    v16 = v3->f0x224_32;
    v17 = v16 & 1;
    if (v17 == 0 || (int8_t)v16 >= 0) {
        if (a4 == 0) {
            v18 = 0;
        } else if (v17 != 0) {
            v18 = 0;
        } else if (!(*(float_u *)(shadow_2 + 100) > a2)) {
            v18 = 0;
        } else {
            v18 = 1;
        }
    } else {
        v18 = 1;
    }
    local_78 = v18;
    if (a4 == 0) {
        v19 = 1;
    } else {
        if (v14 != 0 && v18 == 0) {
            v20 = *(float_u *)(shadow_2 + 100);
            v19 = 1;
            goto L_b40;
        }
        v19 = 0;
    }
    v20 = *(float_u *)(shadow_2 + 100);
    if (v18 != 0) {
        if (f32_unordered(a2, 0.0f) || f32_lessgreater(a2, 0.0f)) {
            v21 = a2;
        } else {
            v21 = a2 - 0.0001f;
        }
        v22 = (this->f0xd8_8 & 8) == 0;
        v23 = v20;
        v20 = v21;
        goto L_b48;
    }
L_b40:
    v24 = v5->f0xe0_f32;
    if (f32_unordered(a2, v24)) {
        v23 = a2;
        v22 = (this->f0xd8_8 & 4) == 0;
    } else if (f32_lessgreater(a2, v24)) {
        v23 = a2;
        v22 = (this->f0xd8_8 & 4) == 0;
    } else {
        v23 = a2 + 0.0001f;
        v22 = (this->f0xd8_8 & 4) == 0;
    }
L_b48:
    if (v22 || v19 == 0) {
        *(float_u *)(shadow_2 + 100) = a2;
        return;
    }
    if ((int32_t)this->f0xd0_32 < 1) {
        *(float_u *)(shadow_2 + 100) = a2;
        return;
    }
    v25 = 0;
    v26 = 0xffffffff;
    v27 = 0;
    do {
        v28 = this->f0xc8_64 + v25;
        v29 = *(float_u *)v28;
        v30 = v18 != 0;
        if (v30) {
            if (!(v29 > v20) || !(v23 >= v29)) goto continue_b68;
        } else if (!(v29 >= v20) || !(v23 > v29)) goto continue_b68;
        if (*(uint8_t *)(v28 + 4) != 3 || v2 == NULL) {
            if (v26 != -1) {
                if (v30) {
                    if (v27 >= v26) goto continue_b68;
                } else if (v27 <= v26) goto continue_b68;
            }
            v26 = v27;
        } else if (v15 != 0 || a4 == 0) {
            sub_140af3ff0(v2->f0x268_64, (this->f0xd8_32 >> 1) & 1);
            v18 = local_78;
        }
    continue_b68:
        v31 = v27 + 1;
        v25 = v25 + 8;
        v27 = v31;
    } while (v27 < (int32_t)this->f0xd0_32);
    if (v26 == -1) {
        *(float_u *)(shadow_2 + 100) = a2;
        return;
    }
    v32 = *(ptr_u *)&g_142509238;
    v33 = (void *)this->f0xc8_64;
    v34 = v26;
    if (v32 == NULL) {
        *(uint64_u *)&g_142509238 = sub_140b4b070(u"Engine");
        sub_140b4ee60();
        v32 = *(ptr_u *)&g_142509238;
        if (v32 == NULL) {
            v35 = *(ptr_u *)local_70;
            v36 = v35;
            goto L_b78;
        }
    }
    v35 = *(ptr_u *)local_70;
    v37 = (struct s_140726af0_44 *)v35->f0x50_64;
    if (v37 == NULL) {
        v36 = NULL;
    } else {
        while (v37 != v32) {
            v37 = (struct s_140726af0_44 *)v37->f0x80_64;
            if (v37 == NULL) {
                v36 = NULL;
                goto L_b78;
            }
        }
        v36 = v35;
    }
L_b78:
    v38 = *(ptr_u *)&g_1424f7e28;
    if (v38 == NULL) {
        *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
        sub_1405bb0f0();
        v38 = *(ptr_u *)&g_1424f7e28;
        v35 = *(ptr_u *)local_70;
        if (v38 == NULL) {
            v39 = v35;
            goto L_b85;
        }
    }
    v40 = (struct s_140726af0_44 *)v35->f0x50_64;
    if (v40 == NULL) {
        v39 = NULL;
    } else {
        while (v40 != v38) {
            v40 = (struct s_140726af0_44 *)v40->f0x80_64;
            if (v40 == NULL) {
                v39 = NULL;
                goto L_b85;
            }
        }
        v39 = v35;
    }
L_b85:
    v41 = *(ptr_u *)&g_1424f4ae0;
    if (v41 == NULL) {
        *(uint64_u *)&g_1424f4ae0 = sub_1404991b0(u"Engine");
        sub_14049a510();
        v41 = *(ptr_u *)&g_1424f4ae0;
        v35 = *(ptr_u *)local_70;
        if (v41 == NULL) {
            v42 = v35;
            goto L_b93;
        }
    }
    v43 = (struct s_140726af0_44 *)v35->f0x50_64;
    if (v43 == NULL) {
        v42 = NULL;
    } else {
        while (v43 != v41) {
            v43 = (struct s_140726af0_44 *)v43->f0x80_64;
            if (v43 == NULL) {
                v42 = NULL;
                goto L_b93;
            }
        }
        v42 = v35;
    }
L_b93:
    v44 = *(ptr_u *)&g_1424f4af0;
    if (v44 == NULL) {
        *(uint64_u *)&g_1424f4af0 = sub_140499250(u"Engine");
        sub_14049a590();
        v44 = *(ptr_u *)&g_1424f4af0;
        v35 = *(ptr_u *)local_70;
        if (v44 == NULL) {
            v45 = v35;
            goto L_b100;
        }
    }
    v46 = (struct s_140726af0_44 *)v35->f0x50_64;
    if (v46 == NULL) {
        v45 = NULL;
    } else {
        while (v46 != v44) {
            v46 = (struct s_140726af0_44 *)v46->f0x80_64;
            if (v46 == NULL) {
                v45 = NULL;
                goto L_b100;
            }
        }
        v45 = v35;
    }
L_b100:
    if (v2 == NULL) {
        if (v36 != NULL) {
            v47 = (struct s_1404ba240_0 *)v36->f0x268_64;
            if (v47 != NULL) {
                v48 = *(uint8_t *)(v33 + (v34 << 3) + 4);
                if (local_78 == 0) {
                    v49 = v48 == 1;
                } else {
                    v49 = v48 != 1;
                }
                sub_140b55440(v47, v49);
                *(float_u *)(shadow_2 + 100) = a2;
                return;
            }
            v35 = *(ptr_u *)local_70;
        }
        if (v39 == NULL) {
            if (v42 == NULL) {
                if (v45 == NULL) {
                    if ((uint32_t)this->vt->vf107_Bytes(this, v35) /* likely */ == 0) {
                        sub_1403a6150(&local_68, u"OnInterpToggle", 1);
                        v50 = *(ptr_u *)local_70;
                        v51 = (struct s_140726af0_47 *)sub_1403a9ae0(v50, local_68, 0);
                        if (v51 == NULL) {
                            *(float_u *)(shadow_2 + 100) = a2;
                            return;
                        }
                        if (v51->f0x145_8 != 1) {
                            *(float_u *)(shadow_2 + 100) = a2;
                            return;
                        }
                        v52 = *(uint8_t *)(v33 + (v34 << 3) + 4);
                        if (v52 == 1 || v52 == 3) {
                            v53 = 1;
                        } else {
                            v53 = 0;
                        }
                        v54 = local_78;
                        *(uint32_u *)local_70 = v53;
                        if (v54 != 0) {
                            *(uint32_u *)local_70 = v53 ^ 1;
                        }
                        VCALL(v50, 67)(v50, v51, local_70, 0) /* likely */;
                    } else {
                        this->vt->vf108_DumpTempAllocsToFile(this, *(uint64_u *)local_70, shadow_2, *(uint8_t *)(v33 + (v34 << 3) + 4), local_78) /* likely */;
                    }
                } else {
                    v55 = *(uint8_t *)(v33 + (v34 << 3) + 4);
                    if (local_78 == 0) {
                        v56 = v55 == 1;
                    } else {
                        v56 = v55 != 1;
                    }
                    sub_1404a1330(v45->f0x270_64, v56);
                }
            } else {
                v57 = *(uint8_t *)(v33 + (v34 << 3) + 4);
                if (local_78 == 0) {
                    v58 = v57 == 1;
                } else {
                    v58 = v57 != 1;
                }
                sub_1404a1300(v42->f0x278_64, v58);
            }
        } else if ((uint32_t)VCALL(v39, 215)(v39, v44, v35) /* likely */ != 0) {
            v59 = *(uint8_t *)(v33 + (v34 << 3) + 4);
            if (local_78 == 0) {
                v60 = v59 == 1;
            } else {
                v60 = v59 != 1;
            }
            sub_1404ba240(v39->f0x268_64, v60);
        }
    } else {
        v61 = *(uint8_t *)(v33 + (v34 << 3) + 4);
        if (local_78 == 0) {
            v62 = v61 == 1;
        } else {
            v62 = v61 != 1;
        }
        if (*(int8_t *)(v2->f0x268_64 + 720) >= 0) {
            sub_140b02ef0(v2);
        }
        sub_140b04ca0(v2->f0x268_64, (uint32_t)v62, (this->f0xd8_32 >> 1) & 1);
        v2->f0x278_32 = v2->f0x278_32 & 0xfffffffb;
        v2->f0x278_32 = v2->f0x278_32 | (uint32_t)(v62 << 2);
        if ((*(uint32_u *)(local_68 + 548) & 0x800) == 0) {
            v2->f0xf8_32 = v2->f0xf8_32 | 0x200000;
            sub_140727790(v2);
        }
    }
    *(float_u *)(shadow_2 + 100) = a2;
    return;
}
