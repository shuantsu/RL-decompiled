/* class_141b8e7e0::vf13 @ 0x1404ebcb0
 * name: class_141b8e7e0::vf13 (vtable); C name class_141b8e7e0__vf13
 * 2012 bytes, 110 blocks, 462 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3250
 * calls:
 *   0x1404ebcca class_141b8deb0::vf13
 *   0x1404ebd1f (indirect)
 *   0x1404ebd40 (indirect)
 *   0x1404ebd8b (indirect)
 *   0x1404ebda6 (indirect)
 *   0x1404ebdc3 sub_1404f9c20
 *   0x1404ebde3 sub_140324c10
 *   0x1404ebe3a (indirect)
 *   0x1404ebe55 (indirect)
 *   0x1404ebe72 sub_1404f9c20
 *   0x1404ebe92 sub_140324c10
 *   0x1404ebecb (indirect)
 *   0x1404ebee6 (indirect)
 *   0x1404ebef7 (indirect)
 *   0x1404ebf00 (indirect)
 *   0x1404ebf1b sub_1403b2ec0
 *   0x1404ebfa7 sub_14038f5c0
 *   0x1404ebff5 class_141b5e8a8::class_141b5e8a8
 *   0x1404ec01c sub_1403ad9a0
 *   0x1404ec028 sub_1403ae6f0
 *   0x1404ec03b sub_1404eef80
 *   0x1404ec049 sub_14033a060
 *   0x1404ec0a9 sub_14038f5c0
 *   0x1404ec0fb class_141b5e8a8::class_141b5e8a8
 *   0x1404ec127 sub_1403ad9a0
 *   0x1404ec133 sub_1403ae6f0
 *   0x1404ec146 sub_1404f06a0
 *   0x1404ec154 sub_14033a060
 *   0x1404ec1a6 sub_14038f5c0
 *   0x1404ec210 class_141b5e8a8::class_141b5e8a8
 *   0x1404ec23f sub_1403ad9a0
 *   0x1404ec24b sub_1403ae6f0
 *   0x1404ec25e sub_1404eef80
 *   0x1404ec26c sub_14033a060
 *   0x1404ec2c4 sub_14038f5c0
 *   0x1404ec335 class_141b5e8a8::class_141b5e8a8
 *   0x1404ec364 sub_1403ad9a0
 *   0x1404ec370 sub_1403ae6f0
 *   0x1404ec383 sub_1404eef80
 *   0x1404ec391 sub_14033a060
 * structure: 66 ifs, 0 switches, 9 loops, 17 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141bb4a42 u"MaterialExpressionDepthBiasBlend"
 *   0x141bb4af2 u"MaterialExpressionDepthBiasedBlend"
 *   0x141bb6c9a u"MaterialExpressionDestColor"
 *   0x141bb6e52 u"MaterialExpressionSceneTexture"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f58b8 g_1424f58b8 read|write 8
 *   0x1424f59a8 g_1424f59a8 read|write 8
 *   0x1424f5a80 g_1424f5a80 read|write 8
 *   0x1424f5ac0 g_1424f5ac0 read|write 8
 * class: class_141b8e7e0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 * interface:
 *   signature: i64@rax class_141b8e7e0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ebcb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ebcb0_1) == 84, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x10_64, f0x40_64, f0x7f0_64, f0x7f8_64, f0x838_64, f0x840_32, f0x8b8_64, f0x8c0_32, f0x8c4_32 */

struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

struct s_1404ebcb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404ebcb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ebcb0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404ebcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404ebcb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ebcb0_33) == 136, "");

// 0x1404ebcb0 class_141b8e7e0__vf13 (2012 bytes)
// likely: the result (heuristic)
uint64_t class_141b8e7e0__vf13(struct class_141b8e7e0 *this, struct s_1404ebcb0_1 *a2)
{
    uint64_t v1, v6, v9, v14, v19, v24, v29, v34;
    int32_t v2, v3, v36;
    struct class_141b8ba20 *v4, *v37;
    struct class_141b8e7e0 *v5, *v8, *v10;
    struct class_141b8ba20 *v7, *v39;
    struct class_141b8ba20 *v11;
    struct s_1404ebcb0_33 *v12;
    uint32_t v13, v38, v40;
    struct s_1404ebcb0_32 *v15, *v21, *v26, *v31;
    bool v16;
    struct class_141b5e8a8 *v17;
    struct class_141b5e8a8 *v18;
    void *v20, *v25, *v30, *v35;
    struct class_141b5e8a8 *v22;
    struct class_141b5e8a8 *v23;
    struct class_141b5e8a8 *v27;
    struct class_141b5e8a8 *v28;
    struct class_141b5e8a8 *v32;
    struct class_141b5e8a8 *v33;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    class_141b8deb0__vf13((struct class_141b8deb0 *)this, a2);
    *(uint32_u *)shadow_0 = 1;
    if ((int32_t)a2->f0x8_32 >= 858) {
        if (a2->f0x1c_32 != 0 && this->f0x7f8_64 != 0) {
            *(uint32_u *)shadow_0 = 3;
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_0[3];
            v2 = 3;
            do {
                VCALL(a2, 1)(a2, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
    }
    if ((*(uint8_t *)shadow_0 & 1) != 0) {
        v4 = (struct class_141b8ba20 *)this->f0x7f0_64;
        if (v4 == NULL) {
            if ((this->f0x10_32 >> 25) & 1) goto L_b20;
            v5 = this;
            for (;;) {
                if (((uint64_t)v5->f0x10_32 & 0x600) != 0) goto L_b20;
                v5 = (struct class_141b8e7e0 *)v5->f0x40_64;
                if (v5 == NULL) {
                    v4 = (struct class_141b8ba20 *)this->vt->vf103(this) /* likely */;
                    this->f0x7f0_64 = (uint64_t)v4;
                    if (v4 == NULL) goto L_b20;
                    break;
                }
            }
        }
        v4->vt->vf5(v4, a2) /* likely */;
        if ((int32_t)a2->f0x8_32 <= 655) {
            sub_1404f9c20(this->f0x7f0_64, (void *)this + 2232);
            this->f0x8c0_32 = 0;
            if (this->f0x8c4_32 != 0) {
                this->f0x8c4_32 = 0;
                v6 = this->f0x8b8_64;
                if (v6 != 0) {
                    this->f0x8b8_64 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            }
        }
    }
L_b20:
    if ((*(uint8_t *)shadow_0 & 2) != 0) {
        v7 = (struct class_141b8ba20 *)this->f0x7f8_64;
        if (v7 == NULL) {
            if ((this->f0x10_32 >> 25) & 1) goto L_b31;
            v8 = this;
            for (;;) {
                if (((uint64_t)v8->f0x10_32 & 0x600) != 0) goto L_b31;
                v8 = (struct class_141b8e7e0 *)v8->f0x40_64;
                if (v8 == NULL) {
                    v7 = (struct class_141b8ba20 *)this->vt->vf103(this) /* likely */;
                    this->f0x7f8_64 = (uint64_t)v7;
                    if (v7 == NULL) goto L_b31;
                    break;
                }
            }
        }
        v7->vt->vf5(v7, a2) /* likely */;
        if ((int32_t)a2->f0x8_32 <= 655) {
            sub_1404f9c20(this->f0x7f8_64, (void *)this + 2232);
            this->f0x8c0_32 = 0;
            if (this->f0x8c4_32 != 0) {
                this->f0x8c4_32 = 0;
                v9 = this->f0x8b8_64;
                if (v9 != 0) {
                    this->f0x8b8_64 = sub_140324c10(v9, 0, 8) /* likely */;
                }
            }
        }
    }
L_b31:
    if ((int32_t)a2->f0x8_32 <= 710) {
        if (!((this->f0x10_32 >> 25) & 1)) {
            v10 = this;
            while (((uint64_t)v10->f0x10_32 & 0x600) == 0) {
                v10 = (struct class_141b8e7e0 *)v10->f0x40_64;
                if (v10 == NULL) {
                    v11 = (struct class_141b8ba20 *)this->vt->vf103(this) /* likely */;
                    if (v11 == NULL) break;
                    v11->vt->vf5(v11, a2) /* likely */;
                    v11->vt->vf0_deleting_dtor(v11, 1) /* likely */;
                    break;
                }
            }
        }
    }
    v12 = (struct s_1404ebcb0_33 *)this->vt->vf111(this) /* likely */;
    if ((uint32_t)(uint64_t)v12 != 0) {
        this->f0x10_64 = this->f0x10_64 & 0xfff7ffffffffffff;
        sub_1403b2ec0(this);
        v12 = (struct s_1404ebcb0_33 *)0xfff7ffffffffffff;
    }
    if (a2->f0x18_32 == 0 || (int32_t)a2->f0x8_32 > 567) {
        return (uint64_t)v12;
    }
    shadow_1 = 0;
    if ((int32_t)this->f0x840_32 < 1) {
        v13 = 0;
    } else {
        shadow_2 = 0;
        v14 = 0;
        do {
            v12 = (struct s_1404ebcb0_33 *)this->f0x838_64;
            v15 = *(ptr_u *)((void *)v12 + v14);
            v16 = v15 == NULL;
            if (!v16) {
                if (*(uint64_u *)&g_1424f5a80 == 0) {
                    v17 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    shadow_3 = (uint64_t)v17;
                    if (v17 == NULL) {
                        v18 = NULL;
                    } else {
                        v18 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v17, 0, 368, 0, 0, u"MaterialExpressionDepthBiasedBlend", u"Engine", u"Engine", 0x408408400004000, class_141bbd900__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424f5a80 = v18;
                    v19 = *(uint64_u *)&g_142471e78;
                    if (v19 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v19 = *(uint64_u *)&g_142471e78;
                        v18 = *(ptr_u *)&g_1424f5a80;
                    }
                    v12 = (struct s_1404ebcb0_33 *)sub_14033a060(sub_1404eef80(), v18, v19);
                }
                v20 = *(ptr_u *)&g_1424f5a80;
                if (v20 != NULL) {
                    v12 = (struct s_1404ebcb0_33 *)v15->f0x50_64;
                    if (v12 == NULL) goto L_b56;
                    while (v12 != v20) {
                        v12 = (struct s_1404ebcb0_33 *)v12->f0x80_64;
                        if (v12 == NULL) goto L_b56;
                    }
                }
                v21 = v15;
                goto L_b57;
            }
        L_b56:
            if (!v16) {
                v21 = NULL;
            L_b57:
                if (*(uint64_u *)&g_1424f59a8 == 0) {
                    v22 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_60 = (uint64_t)v22;
                    if (v22 == NULL) {
                        v23 = NULL;
                    } else {
                        v23 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v22, 0, 376, 0, 0, u"MaterialExpressionDepthBiasBlend", u"Engine", u"Engine", 0x408408400004000, class_141bcd990__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424f59a8 = v23;
                    v24 = *(uint64_u *)&g_142471e78;
                    if (v24 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v24 = *(uint64_u *)&g_142471e78;
                        v23 = *(ptr_u *)&g_1424f59a8;
                    }
                    v12 = (struct s_1404ebcb0_33 *)sub_14033a060(sub_1404f06a0(), v23, v24);
                }
                v25 = *(ptr_u *)&g_1424f59a8;
                if (v25 != NULL) {
                    v12 = (struct s_1404ebcb0_33 *)v15->f0x50_64;
                    if (v12 == NULL) goto L_b69;
                    while (v12 != v25) {
                        v12 = (struct s_1404ebcb0_33 *)v12->f0x80_64;
                        if (v12 == NULL) goto L_b69;
                    }
                }
                v26 = v15;
                goto L_b70;
            }
            v21 = NULL;
        L_b69:
            if (!v16) {
                v26 = NULL;
            L_b70:
                if (*(uint64_u *)&g_1424f58b8 == 0) {
                    v27 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_58 = (uint64_t)v27;
                    if (v27 == NULL) {
                        v28 = NULL;
                    } else {
                        v28 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v27, 0, 256, 0, 0, u"MaterialExpressionSceneTexture", u"Engine", u"Engine", 0x408408400004000, class_141bca790__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424f58b8 = v28;
                    v29 = *(uint64_u *)&g_142471e78;
                    if (v29 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v29 = *(uint64_u *)&g_142471e78;
                        v28 = *(ptr_u *)&g_1424f58b8;
                    }
                    v12 = (struct s_1404ebcb0_33 *)sub_14033a060(sub_1404eef80(), v28, v29);
                }
                v30 = *(ptr_u *)&g_1424f58b8;
                if (v30 != NULL) {
                    v12 = (struct s_1404ebcb0_33 *)v15->f0x50_64;
                    if (v12 == NULL) goto L_b83;
                    while (v12 != v30) {
                        v12 = (struct s_1404ebcb0_33 *)v12->f0x80_64;
                        if (v12 == NULL) goto L_b83;
                    }
                }
                v31 = v15;
                goto L_b84;
            }
            v26 = NULL;
        L_b83:
            if (v16) {
                v31 = NULL;
                v15 = NULL;
                goto L_b98;
            }
            v31 = NULL;
        L_b84:
            if (*(uint64_u *)&g_1424f5ac0 == 0) {
                v32 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                local_50 = (uint64_t)v32;
                if (v32 == NULL) {
                    v33 = NULL;
                } else {
                    v33 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v32, 0, 192, 0, 0, u"MaterialExpressionDestColor", u"Engine", u"Engine", 0x408408400004000, class_141bbe5a0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                }
                *(ptr_u *)&g_1424f5ac0 = v33;
                v34 = *(uint64_u *)&g_142471e78;
                if (v34 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v34 = *(uint64_u *)&g_142471e78;
                    v33 = *(ptr_u *)&g_1424f5ac0;
                }
                v12 = (struct s_1404ebcb0_33 *)sub_14033a060(sub_1404eef80(), v33, v34);
            }
            v35 = *(ptr_u *)&g_1424f5ac0;
            if (v35 != NULL) {
                v12 = (struct s_1404ebcb0_33 *)v15->f0x50_64;
                if (v12 == NULL) {
                    v15 = NULL;
                } else {
                    while (v12 != v35) {
                        v12 = (struct s_1404ebcb0_33 *)v12->f0x80_64;
                        if (v12 == NULL) {
                            v15 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b98:
            if (v21 != NULL || v26 != NULL || v31 != NULL || v15 != NULL) {
                v13 = 1;
                goto L_b105;
            }
            v36 = shadow_1 + 1;
            shadow_1 = v36;
            v14 = shadow_2 + 8;
            shadow_2 = v14;
        } while (v36 < (int32_t)this->f0x840_32);
        v13 = 0;
    }
L_b105:
    v37 = (struct class_141b8ba20 *)this->f0x7f0_64;
    if (v37 != NULL) {
        v38 = v37->f0xd0_32;
        v37->f0xd0_32 = ((v38 ^ v13) & 1) ^ v38;
        v12 = (struct s_1404ebcb0_33 *)(uint64_t)v38;
    }
    v39 = (struct class_141b8ba20 *)this->f0x7f8_64;
    if (v39 != NULL) {
        v40 = v39->f0xd0_32;
        v39->f0xd0_32 = ((v40 ^ v13) & 1) ^ v40;
        v12 = (struct s_1404ebcb0_33 *)(uint64_t)v40;
    }
    return (uint64_t)v12;
}
