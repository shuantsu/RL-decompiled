/* class_141c30fc0::vf78 @ 0x1405da640
 * name: class_141c30fc0::vf78 (vtable); C name class_141c30fc0__vf78
 * 925 bytes, 57 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405da64b class_141c2fab0::vf78
 *   0x1405da68a (indirect)
 *   0x1405da696 (indirect)
 *   0x1405da6d3 sub_140bbc2d0
 *   0x1405da6df sub_140bbcc20
 *   0x1405da740 sub_140bbbd30
 *   0x1405da74c sub_140bbc820
 *   0x1405da782 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405da7d4 sub_140324c10
 *   0x1405da837 sub_1402d7bd0
 *   0x1405da85f sub_140324c10
 *   0x1405da89c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405da8c3 sub_1409a0d50
 *   0x1405da8d7 sub_1409a0d10
 *   0x1405da8e2 (indirect)
 *   0x1405da929 (indirect)
 *   0x1405da935 (indirect)
 *   0x1405da958 sub_140bbbd30
 *   0x1405da964 sub_140bbc820
 *   0x1405da9b7 (indirect)
 *   0x1405da9ca (indirect)
 * structure: 34 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b14f0 g_1422b14f0 read 8
 *   0x14250a8f0 g_14250a8f0 read|write 8
 *   0x14250a920 g_14250a920 read|write 8
 * class: class_141c30fc0 (slot 78, overrides class_141c2fab0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c30fc0 vtable_141c30fc0 [code]
 * interface:
 *   signature: i64@rax class_141c30fc0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c30fc0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_8, f0xa4_8, f0xa8_32, f0xb0_64 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405da640_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_1405da640_34 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[11];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[256];
    uint64_t f0x208_64; /* struct s_1409a0d10_0 * */
    uint8_t _pad_0x210[104];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da640_16) == 648, "");

struct s_1405da640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405da640_33 * */
    uint8_t _pad_0x58[568];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da640_32) == 664, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405da640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405da640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da640_33) == 136, "");

struct s_1405da640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405da640_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da640_34) == 136, "");

struct s_1405da640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405da640_35) == 212, "");

struct s_1409a0d10_0; /* likely: accessed elsewhere (types.h) */

// 0x1405da640 class_141c30fc0__vf78 (925 bytes)
// likely: the result (heuristic)
struct s_1405da640_16 *class_141c30fc0__vf78(struct class_141c30fc0 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405da640_16 *v1, *v9, *v29;
    struct s_1405da640_32 *v2;
    uint64_t v3, v12, v14, v20, v21, v26;
    void *v4, *v8, *v18, *v27, *v28;
    uint32_t v5, v24, v25;
    struct s_1405da640_33 *v6;
    int32_t v7, v15, v16, v17, v19, v22;
    struct s_1405da640_34 *v10, *v30;
    struct s_1405da640_35 *v11, *v13;
    struct s_1409a0d10_0 *v23;
    uint8_t local_38[16];

    v1 = (struct s_1405da640_16 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    if (this->f0xb0_64 == 0) {
        return v1;
    }
    VCALL(v1, 146)(v1, 0) /* likely */;
    VCALL(v1, 188)(v1) /* likely */;
    if ((int32_t)v1->f0x78_32 < 1) {
        v2 = NULL;
    } else {
        v2 = NULL;
        v3 = 0;
        v4 = *(ptr_u *)&g_14250a920;
        v5 = 0;
        while (v2 == NULL) {
            v2 = *(ptr_u *)(v3 + v1->f0x70_64);
            if (v2 != NULL) {
                if (v4 == NULL) {
                    *(uint64_u *)&g_14250a920 = sub_140bbc2d0(u"Engine");
                    sub_140bbcc20();
                    v4 = *(ptr_u *)&g_14250a920;
                    if (v4 == NULL) goto continue_b14;
                }
                v6 = (struct s_1405da640_33 *)v2->f0x50_64;
                if (v6 == NULL) {
                    v2 = NULL;
                } else {
                    while (v6 != v4) {
                        v6 = (struct s_1405da640_33 *)v6->f0x80_64;
                        if (v6 == NULL) {
                            v2 = NULL;
                            break;
                        }
                    }
                }
            }
        continue_b14:
            v7 = v5 + 1;
            if (v7 >= (int32_t)v1->f0x78_32) break;
            v3 = v3 + 8;
            v5 = v7;
        }
    }
    v2->f0x290_64 = this->f0xb0_64;
    v8 = *(ptr_u *)&g_14250a8f0;
    if (v8 == NULL) {
        *(uint64_u *)&g_14250a8f0 = sub_140bbbd30(u"Engine");
        sub_140bbc820();
        v8 = *(ptr_u *)&g_14250a8f0;
        if (v8 == NULL) {
            v9 = v1;
            goto L_b22;
        }
    }
    v10 = (struct s_1405da640_34 *)v1->f0x50_64;
    while (v10 != NULL) {
        if (v10 == v8) {
            v9 = v1;
            goto L_b22;
        }
        v10 = (struct s_1405da640_34 *)v10->f0x80_64;
    }
    v9 = NULL;
L_b22:
    AK__TempAlloc__DumpTempAllocsToFile();
    v11 = (struct s_1405da640_35 *)this->f0xb0_64;
    if (v11 != NULL) {
        if (v11->f0xd0_32 != v9->f0x280_32) {
            v9->f0x280_32 = 0;
            if (v9->f0x284_32 != 0) {
                v9->f0x284_32 = 0;
                v12 = v9->f0x278_64;
                if (v12 != 0) {
                    v9->f0x278_64 = sub_140324c10(v12, 0, 8) /* likely */;
                }
            }
            v13 = (struct s_1405da640_35 *)this->f0xb0_64;
            if ((int32_t)v13->f0xd0_32 >= 1) {
                v14 = 0;
                v15 = 0;
                do {
                    v16 = v9->f0x280_32;
                    v17 = v9->f0x284_32;
                    v18 = (void *)v13->f0xc8_64;
                    v19 = v16 + 1;
                    v9->f0x280_32 = v19;
                    if (v19 <= v17) goto continue_b33;
                    v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v17, 8);
                    v9->f0x284_32 = v20;
                    v21 = v9->f0x278_64;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        v9->f0x278_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                    }
                continue_b33:
                    v22 = v15 + 1;
                    *(uint64_u *)(v9->f0x278_64 + ((int64_t)v16 << 3)) = *(uint64_u *)(v18 + v14);
                    v13 = (struct s_1405da640_35 *)this->f0xb0_64;
                    v14 = v14 + 8;
                    v15 = v22;
                } while (v15 < (int32_t)v13->f0xd0_32);
            }
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v23 = (struct s_1409a0d10_0 *)v1->f0x208_64;
    if (v23 != NULL) {
        sub_1409a0d50(v23, this->f0xa8_32);
        sub_1409a0d10(v1->f0x208_64, this->f0xa4_8);
    }
    VCALL(v1, 187)(v1) /* likely */;
    v24 = v1->f0x104_32;
    if (((uint8_t)v24 & 1) != 0) {
        v25 = v24 & 0xfffffffe;
        v1->f0x104_32 = v25;
        if ((v1->f0x78_32 != 0 || ((uint8_t)v25 & 2) != 0) && (v1->f0xf8_8 & 0x10) == 0) {
            v26 = v1->f0x10_64;
            if (!((v26 >> 61) & 1) && (v26 & 0x600) == 0) {
                VCALL(v1, 191)(v1, 0) /* likely */;
            }
        }
    }
    VCALL(v1, 144)(v1) /* likely */;
    if ((this->f0xa0_8 & 1) == 0) {
        v27 = *(ptr_u *)&g_1422b14f0;
        VCALL(v27, 13)(v27, v1) /* likely */;
        return v1;
    }
    v28 = *(ptr_u *)&g_14250a8f0;
    if (v28 == NULL) {
        *(uint64_u *)&g_14250a8f0 = sub_140bbbd30(u"Engine");
        sub_140bbc820();
        v28 = *(ptr_u *)&g_14250a8f0;
        if (v28 == NULL) {
            v29 = v1;
            goto L_b53;
        }
    }
    v30 = (struct s_1405da640_34 *)v1->f0x50_64;
    if (v30 == NULL) {
        v29 = NULL;
    } else {
        while (v30 != v28) {
            v30 = (struct s_1405da640_34 *)v30->f0x80_64;
            if (v30 == NULL) {
                v29 = NULL;
                goto L_b53;
            }
        }
        v29 = v1;
    }
L_b53:
    VCALL(v29, 120)(v29, 9, 0, local_38, 0, 0) /* likely */;
    v27 = *(ptr_u *)&g_1422b14f0;
    VCALL(v27, 13)(v27, v1) /* likely */;
    return v1;
}
