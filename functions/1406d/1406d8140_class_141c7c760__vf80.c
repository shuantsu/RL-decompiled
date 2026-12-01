/* class_141c7c760::vf80 @ 0x1406d8140
 * name: class_141c7c760::vf80 (vtable); C name class_141c7c760__vf80
 * 1564 bytes, 83 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d8179 sub_1406018a0
 *   0x1406d81d7 sub_140324c10
 *   0x1406d81e4 sub_1403ee220
 *   0x1406d8243 sub_1406ef5c0
 *   0x1406d831f sub_14038f5c0
 *   0x1406d8388 class_141b5e8a8::class_141b5e8a8
 *   0x1406d83af sub_1403ad9a0
 *   0x1406d83bb sub_1403ae6f0
 *   0x1406d83ce sub_1406c4540
 *   0x1406d83dc sub_14033a060
 *   0x1406d848b sub_140484a40
 *   0x1406d84dd sub_140324c10
 *   0x1406d8518 (indirect)
 *   0x1406d8541 sub_1402d7bd0
 *   0x1406d8569 sub_140324c10
 *   0x1406d85ad class_141c7a738::vf80
 *   0x1406d85e0 sub_140300220
 *   0x1406d860e sub_1403029c0
 *   0x1406d8624 sub_140300220
 *   0x1406d8641 class_141c7d1c8::class_141c7d1c8
 *   0x1406d864b sub_140300650
 *   0x1406d866c class_141c7d1c8::class_141c7d1c8
 *   0x1406d8676 sub_140300650
 *   0x1406d86d2 sub_140324c10
 *   0x1406d86e9 memcpy (import)
 *   0x1406d8702 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406d870f sub_1406f77b0
 *   0x1406d8714 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406d872b sub_140324820
 * structure: 44 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141c7691a u"FracturedStaticMeshComponent"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c7d1c8 g_141c7d1c8 stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fd668 g_1424fd668 read|write 8
 * class: class_141c7c760 (slot 80, overrides class_141c7a738::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: void class_141c7c760__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7c760; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x158_64, f0x174_32, f0x17c_32, f0x260_64, f0x268_32, f0x26c_32, f0x288_64, f0x310_64, f0x318_32, f0x330_64, f0x338_64, f0x340_32, f0x344_32, f0x348_64, f0x350_32, … (18 in all) */

struct s_1406d8140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406d8140_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[624];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_32) == 732, "");

struct s_1406d8140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d8140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_33) == 136, "");

struct s_1406d8140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_34) == 796, "");

struct s_1406d8140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_35) == 124, "");

struct s_1406d8140_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1406d8140_37 * */
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[27];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[456];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_36) == 656, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1406d8140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406d8140_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_37) == 136, "");

struct s_1406d8140_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[36];
    uint8_t f0x13c_8;
    uint8_t _pad_0x13d[19];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_38) == 348, "");

struct s_1406d8140_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_39) == 420, "");

struct class_141b8b8f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_1406d8140_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1210 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d8140_40) == 16, "");

struct class_141c7d1c8; /* likely: a class, its layout is in types.h */

struct s_1406f77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406d8140 class_141c7c760__vf80 (1564 bytes)
// likely: that there is no result (heuristic)
void class_141c7c760__vf80(struct class_141c7c760 *this)
{
    struct s_1406d8140_32 *v1;
    uint64_t v2, v5, v6, v11, v23, v28, v32, v34, v38, v39, v42, v43;
    struct s_1406d8140_33 *v3;
    uint32_t v4, v33, v45;
    int32_t v7, v12, v14, v17, v19, v20, v25, v30, v35, v36, v37, v40, v41;
    uint128_t v8, v9, v10;
    int64_t v13;
    uint8_t v15;
    void *v16, *v24;
    struct s_1406d8140_34 *v18;
    struct s_1406d8140_35 *v21;
    struct s_1406d8140_36 *v22;
    struct class_141b5e8a8 *v26;
    struct class_141b5e8a8 *v27;
    struct s_1406d8140_37 *v29;
    struct s_1406d8140_38 *v31;
    struct class_141b8b8f0 *v44;
    struct class_141c7d1c8 *v46;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[24];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1406d8140_32 *)this->f0x288_64;
    if (v1 != NULL) {
        v2 = sub_1406018a0();
        if (v2 != 0) {
            v3 = (struct s_1406d8140_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_1406d8140_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
        v4 = v1->f0x2d8_32;
        if (this->f0x340_32 != v4) {
            this->f0x340_32 = 0;
            if (this->f0x344_32 != 0) {
                this->f0x344_32 = 0;
                v5 = this->f0x338_64;
                if (v5 != 0) {
                    this->f0x338_64 = sub_140324c10(v5, 0, 8) /* likely */;
                }
            }
            sub_1403ee220((void *)this + 824, v4);
            if ((int32_t)this->f0x340_32 >= 1) {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = *(uint128_u *)&g_1422b4c00;
                    v9 = *(uint128_u *)&g_1422b4c10;
                    v10 = *(uint128_u *)&g_1422b4c20;
                    v11 = v6 + this->f0x338_64;
                    *(uint128_u *)v11 = *(uint128_u *)&g_1422b4bf0;
                    *(uint128_u *)(v11 + 16) = v8;
                    *(uint128_u *)(v11 + 32) = v9;
                    *(uint128_u *)(v11 + 48) = v10;
                    v12 = v7 + 1;
                    v6 = v6 + 64;
                    v7 = v12;
                } while (v7 < (int32_t)this->f0x340_32);
            }
            sub_1406ef5c0(this);
            this->f0x358_32 = this->f0x358_32 | 2;
        }
        if ((int32_t)this->f0x318_32 >= 1) {
            v13 = 0;
            v14 = 0;
            do {
                if ((int32_t)this->f0x350_32 < 1) {
                    v15 = 0;
                    goto continue_b27;
                }
                v16 = (void *)this->f0x348_64;
                v17 = 0;
                do {
                    v18 = *(ptr_u *)v16;
                    if (v18 != NULL && v13 >= 0 && v14 < (int32_t)v18->f0x318_32 && *(uint8_t *)(v13 + v18->f0x310_64) != 0) {
                        v15 = 1;
                        goto continue_b27;
                    }
                    v19 = v17 + 1;
                    v16 = v16 + 8;
                    v17 = v19;
                } while (v17 < (int32_t)this->f0x350_32);
                v15 = 0;
            continue_b27:
                *(uint8_t *)(v13 + this->f0x310_64) = v15;
                v20 = v14 + 1;
                v13 = v13 + 1;
                v14 = v20;
            } while (v14 < (int32_t)this->f0x318_32);
        }
        v21 = (struct s_1406d8140_35 *)this->f0x90_64;
        if (v21 == NULL) {
            v22 = NULL;
        } else if ((int32_t)v21->f0x78_32 < 1) {
            v22 = NULL;
        } else {
            v23 = 0;
            v24 = *(ptr_u *)&g_1424fd668;
            v25 = 0;
            do {
                v22 = *(ptr_u *)(v21->f0x70_64 + v23);
                if (v22 == NULL) goto continue_b43;
                if (v24 == NULL) {
                    v26 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    *(ptr_u *)shadow_0 = v26;
                    if (v26 == NULL) {
                        v27 = NULL;
                    } else {
                        v27 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v26, 0, 896, 0, 0, u"FracturedStaticMeshComponent", u"Engine", u"Engine", 0x408408400004000, class_141c7ad58__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424fd668 = v27;
                    v28 = *(uint64_u *)&g_142471e78;
                    if (v28 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v28 = *(uint64_u *)&g_142471e78;
                        v27 = *(ptr_u *)&g_1424fd668;
                    }
                    sub_14033a060(sub_1406c4540(), v27, v28);
                    v24 = *(ptr_u *)&g_1424fd668;
                    if (v24 == NULL) goto L_b46;
                }
                v29 = (struct s_1406d8140_37 *)v22->f0x50_64;
                if (v29 == NULL) goto continue_b43;
                do {
                    if (v29 == v24) goto L_b46;
                    v29 = (struct s_1406d8140_37 *)v29->f0x80_64;
                } while (v29 != NULL);
            continue_b43:
                v30 = v25 + 1;
                v21 = (struct s_1406d8140_35 *)this->f0x90_64;
                v23 = v23 + 8;
                v25 = v30;
            } while (v25 < (int32_t)v21->f0x78_32);
            v22 = NULL;
        }
    L_b46:
        if ((this->f0x358_8 & 1) != 0) {
            v31 = (struct s_1406d8140_38 *)this->f0x158_64;
            if (v22 != NULL && (v22->f0x98_8 & 1) != 0) {
                v31->f0x13c_8 = 1;
                *(uint128_u *)((void *)v31 + 320) = *(uint128_u *)((void *)v22 + 164);
                v31->f0x150_64 = v22->f0xb4_64;
                v31->f0x158_32 = v22->f0xbc_32;
                v31->f0x114_32 = v31->f0x114_32 | 0x400;
                sub_140484a40(v31);
            }
            this->f0x358_32 = this->f0x358_32 & 0xfffffffe;
        }
        if (v22 != NULL && v22->f0x288_64 == this->f0x288_64) {
            this->f0x268_32 = 0;
            if (this->f0x26c_32 != 0) {
                this->f0x26c_32 = 0;
                v32 = this->f0x260_64;
                if (v32 != 0) {
                    this->f0x260_64 = sub_140324c10(v32, 0, 8) /* likely */;
                }
            }
            if (*(int32_u *)(*(uint64_u *)*(uint64_u *)(this->f0x288_64 + 96) + 416) >= 1) {
                v33 = 0;
                do {
                    v34 = VCALL(v22, 168)(v22, v33) /* likely */;
                    v35 = this->f0x268_32;
                    v36 = v35 + 1;
                    this->f0x268_32 = v36;
                    v37 = this->f0x26c_32;
                    if (v36 <= v37) goto continue_b62;
                    v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 8);
                    this->f0x26c_32 = v38;
                    v39 = this->f0x260_64;
                    if (v39 != 0 || (int32_t)v38 >= 1) {
                        this->f0x260_64 = sub_140324c10(v39, (uint32_t)(v38 << 3), 8) /* likely */;
                    }
                continue_b62:
                    *(uint64_u *)(this->f0x260_64 + ((int64_t)v35 << 3)) = v34;
                    v40 = v33 + 1;
                    v33 = v40;
                } while ((int32_t)v33 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(this->f0x288_64 + 96) + 416));
            }
        }
    }
    this->f0x174_32 = this->f0x17c_32;
    class_141c7a738__vf80((struct class_141c7a738 *)this);
    if ((this->f0x358_8 & 2) == 0) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141c7d1c8;
        local_40 = this->f0x330_64;
        *(ptr_u *)shadow_0 = &local_38;
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        if ((void *)&local_38 != &this->f0x338_64) {
            v41 = this->f0x340_32;
            *(uint32_u *)local_30 = 0;
            if (v41 >= 1) {
                *(uint32_u *)&local_30[4] = v41;
                v42 = sub_140324c10(0, (uint32_t)(v41 << 6), 8) /* likely */;
                local_38 = v42;
                memcpy(v42, this->f0x338_64, (int64_t)(int32_t)this->f0x340_32 << 6) /* likely */;
                *(uint32_u *)local_30 = this->f0x340_32;
            }
        }
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1406f77b0(local_40, &local_38);
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint64_u *)local_30 = 0;
        v43 = local_38;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
        }
    } else {
        sub_140300220(local_78, &g_1424f6f60, 32);
        v44 = (struct class_141b8b8f0 *)local_70;
        v45 = local_68 - (uint32_t)(uint64_t)v44;
        if (v45 > 31) {
            if (v44 != NULL) {
                class_141c7d1c8__ctor((struct class_141c7d1c8 *)v44, (void *)this + 816, (void *)this + 824);
            }
        } else {
            if (v44 != NULL) {
                v44->vt = (void *)&g_141b8b8f0;
                v44->f0x8_32 = v45;
            }
            sub_1403029c0(local_78);
            v46 = *(ptr_u *)(sub_140300220(local_60, &g_1424f6f60, 32) + 8);
            if (v46 != NULL) {
                class_141c7d1c8__ctor(v46, (void *)this + 816, (void *)this + 824);
            }
            sub_140300650(local_60);
        }
        sub_140300650(local_78);
    }
    this->f0x358_32 = this->f0x358_32 & 0xfffffffd;
    return;
}
