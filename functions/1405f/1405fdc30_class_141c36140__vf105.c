/* class_141c36140::vf105 @ 0x1405fdc30
 * name: class_141c36140::vf105 (vtable); C name class_141c36140__vf105
 * 1413 bytes, 76 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fdca3 sub_140324c10
 *   0x1405fdcc4 memcpy (import)
 *   0x1405fdcf0 sub_140324c10
 *   0x1405fdd11 memcpy (import)
 *   0x1405fdd20 sub_1403c4d50
 *   0x1405fdd41 sub_1403c4d50
 *   0x1405fdd64 sub_1403963c0
 *   0x1405fdd77 sub_140324820
 *   0x1405fdd8d sub_140324820
 *   0x1405fdddc sub_1408d95d0
 *   0x1405fddec sub_1405b0510
 *   0x1405fde02 sub_1408bf2c0
 *   0x1405fde5c sub_140324c10
 *   0x1405fde7d memcpy (import)
 *   0x1405fde8b sub_1403ad960
 *   0x1405fded8 sub_140324c10
 *   0x1405fdef9 memcpy (import)
 *   0x1405fdf25 sub_140324c10
 *   0x1405fdf46 memcpy (import)
 *   0x1405fdf55 sub_1403c4d50
 *   0x1405fdf90 sub_140324c10
 *   0x1405fdfb1 memcpy (import)
 *   0x1405fdfdd sub_140324c10
 *   0x1405fdffe memcpy (import)
 *   0x1405fe00d sub_1403c4d50
 *   0x1405fe027 sub_1403c4d50
 *   0x1405fe042 sub_1402ee560
 *   0x1405fe07f sub_140396550
 *   0x1405fe092 sub_140324820
 *   0x1405fe0a8 sub_140324820
 *   0x1405fe0be sub_140324820
 *   0x1405fe0d4 sub_140324820
 *   0x1405fe0ea sub_140324820
 *   0x1405fe103 sub_1405d8020
 *   0x1405fe133 (indirect)
 *   0x1405fe183 (indirect)
 * structure: 40 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c2e7c0 u"UAnimNodeSequence::SetAnim : Not safe to call SetAnim from i..."
 *   0x141c2e890 u"%s - Failed to find animsequence '%s' on SkeletalMeshCompone..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c36140 (slot 105, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 105 of 0x141c36140 vtable_141c36140 [code]
 *   slot 105 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 105 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 105 of 0x141e79150 vtable_141e79150 [code]
 *   slot 105 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf105(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c36140::vf89 at 0x1405d4263, through class_141c36140::vf105 (vf105_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c3a550::vf89 at 0x1405d42b3, through class_141c3a550::vf105 (vf105_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c3a550::vf122 at 0x1405d7df3, through class_141c3a550::vf105 (vf105_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c3a938::vf122 at 0x1405d7f52, through class_141c3a938::vf105 (vf105_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c36140::vf87 at 0x1405dc58a, through class_141c36140::vf105 (vf105_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c3a550::vf87 at 0x1405dc5b3, through class_141c3a550::vf105 (vf105_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c36140::vf86 at 0x1405f3962, through class_141c36140::vf105 (vf105_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c3a550::vf86 at 0x1405f3a2c, through class_141c3a550::vf105 (vf105_DumpTempAllocsToFile)
 * virtual callers: 2 more (xrefs --function)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x13c_8, f0x13c_32, f0x150_64, f0x158_32 */

struct s_1405fdc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_1405fdc30_33 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_1403ad810_0 * */
    uint8_t _pad_0x288[612];
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fdc30_32) == 1261, "");

struct s_1405fdc30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fdc30_33) == 60, "");

struct s_1405fdc30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fdc30_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fdc30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fdc30_35) == 132, "");

struct s_1408bf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1405fdc30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fdc30_36) == 12, "");

struct s_1405fdc30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fdc30_37) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1405fdc30 class_141c36140__vf105 (1413 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf105(struct class_141c36140 *this, uint64_t a2)
{
    struct s_1405fdc30_35 *v1, *v3, *v37;
    struct s_1405fdc30_32 *v2, *v4, *v16;
    struct s_1403ad810_0 *v5;
    uint32_t v6, v10, v17, v43;
    uint64_t v7, v11, v13, v15, v18, v20, v22, v24, v26, v27, v28, v29, v30, v31, v33, v38, v44, v46,
        v48, v50, v51, v52;
    int32_t v8, v12, v14, v19, v21, v34, v36, v39, v41, v45, v47;
    struct s_1405fdc30_33 *v9, *v42;
    struct s_1405fdc30_36 *v23;
    struct s_1405fdc30_37 *v25;
    struct s_1408bf2c0_0 *v32;
    void *v35, *v40;
    struct s_1405fdc30_34 *v49;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if ((this->f0x13c_32 & 0x200) == 0 || this->f0x130_64 == a2) {
        v1 = (struct s_1405fdc30_35 *)this->f0x150_64;
        this->f0x130_64 = a2;
        this->f0x150_64 = 0;
        this->f0x158_32 = 0xffffffff;
        if (a2 != 0) {
            v2 = (struct s_1405fdc30_32 *)this->f0x88_64;
            if (v2 != NULL) {
                if (v2->f0x280_64 != 0) {
                    v3 = (struct s_1405fdc30_35 *)sub_1408d95d0(v2, a2);
                    this->f0x150_64 = (uint64_t)v3;
                    if (v3 == NULL) {
                        if ((this->f0x13c_8 & 0x40) == 0) {
                            v4 = (struct s_1405fdc30_32 *)this->f0x88_64;
                            if ((v4->f0x4ec_8 & 1) == 0) {
                                v5 = (struct s_1403ad810_0 *)v4->f0x280_64;
                                if (v5 != NULL) {
                                    sub_1403ad960(v5, &local_68, 0);
                                    v6 = *(uint32_u *)local_60;
                                } else {
                                    local_68 = 0;
                                    *(uint32_u *)local_60 = 5;
                                    *(uint32_u *)&local_60[4] = 5;
                                    v7 = sub_140324c10(v5, 10, 8) /* likely */;
                                    local_68 = v7;
                                    v8 = *(uint32_u *)local_60;
                                    if (v8 == 0) {
                                        v6 = v8;
                                    } else {
                                        memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                                        v6 = *(uint32_u *)local_60;
                                    }
                                }
                                shadow_0 = v6 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                                v9 = *(ptr_u *)(this->f0x88_64 + 144);
                                if (v9 != NULL) {
                                    if (v9->f0x38_32 != -1) {
                                        sub_1403c4d50((void *)v9 + 72, &local_78);
                                        v10 = *(uint32_u *)local_70;
                                    } else {
                                        local_78 = 0;
                                        *(uint32_u *)local_70 = 16;
                                        *(uint32_u *)&local_70[4] = 16;
                                        v11 = sub_140324c10(0, 32, 8) /* likely */;
                                        local_78 = v11;
                                        v12 = *(uint32_u *)local_70;
                                        if (v12 == 0) {
                                            v10 = v12;
                                        } else {
                                            memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                                            v10 = *(uint32_u *)local_70;
                                        }
                                    }
                                } else {
                                    local_78 = 0;
                                    *(uint32_u *)local_70 = 5;
                                    *(uint32_u *)&local_70[4] = 5;
                                    v13 = sub_140324c10(v9, 10, 8) /* likely */;
                                    local_78 = v13;
                                    v14 = *(uint32_u *)local_70;
                                    if (v14 == 0) {
                                        v10 = v14;
                                    } else {
                                        memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
                                        v10 = *(uint32_u *)local_70;
                                    }
                                }
                                v15 = v10 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                                v16 = (struct s_1405fdc30_32 *)this->f0x88_64;
                                if (v16 != NULL) {
                                    if (v16->f0x38_32 != -1) {
                                        sub_1403c4d50((void *)v16 + 72, &local_88);
                                        v17 = *(uint32_u *)local_80;
                                    } else {
                                        local_88 = 0;
                                        *(uint32_u *)local_80 = 16;
                                        *(uint32_u *)&local_80[4] = 16;
                                        v18 = sub_140324c10(0, 32, 8) /* likely */;
                                        local_88 = v18;
                                        v19 = *(uint32_u *)local_80;
                                        if (v19 == 0) {
                                            v17 = v19;
                                        } else {
                                            memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                                            v17 = *(uint32_u *)local_80;
                                        }
                                    }
                                } else {
                                    local_88 = 0;
                                    *(uint32_u *)local_80 = 5;
                                    *(uint32_u *)&local_80[4] = 5;
                                    v20 = sub_140324c10(v16, 10, 8) /* likely */;
                                    local_88 = v20;
                                    v21 = *(uint32_u *)local_80;
                                    if (v21 == 0) {
                                        v17 = v21;
                                    } else {
                                        memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
                                        v17 = *(uint32_u *)local_80;
                                    }
                                }
                                v22 = v17 != 0 ? local_88 : (uint64_t)&g_141a682c0;
                                v23 = (struct s_1405fdc30_36 *)sub_1403c4d50(&shadow_1, &local_48);
                                if (v23->f0x8_32 == 0) {
                                    v24 = (uint64_t)&g_141a682c0;
                                } else {
                                    v24 = v23->f0x0_64;
                                }
                                v25 = (struct s_1405fdc30_37 *)sub_1402ee560(this, &local_58);
                                if (v25->f0x8_32 == 0) {
                                    v26 = (uint64_t)&g_141a682c0;
                                } else {
                                    v26 = v25->f0x0_64;
                                }
                                sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"%s - Failed to find animsequence '%s' on SkeletalMeshComponent: %s whose owner is: %s using mesh: %s", v26, v24, v22, v15, shadow_0) /* likely */;
                                local_50 = 0;
                                v27 = local_58;
                                if (v27 != 0) {
                                    sub_140324820(v27) /* likely */;
                                    local_58 = 0;
                                }
                                local_40 = 0;
                                v28 = local_48;
                                if (v28 != 0) {
                                    sub_140324820(v28) /* likely */;
                                    local_48 = 0;
                                }
                                *(uint64_u *)local_80 = 0;
                                v29 = local_88;
                                if (v29 != 0) {
                                    sub_140324820(v29) /* likely */;
                                    local_88 = 0;
                                }
                                *(uint64_u *)local_70 = 0;
                                v30 = local_78;
                                if (v30 != 0) {
                                    sub_140324820(v30) /* likely */;
                                    local_78 = 0;
                                }
                                *(uint64_u *)local_60 = 0;
                                v31 = local_68;
                                if (v31 != 0) {
                                    sub_140324820(v31) /* likely */;
                                }
                            }
                        }
                    } else {
                        v32 = (struct s_1408bf2c0_0 *)sub_1405b0510(v3);
                        this->f0x158_32 = (uint32_t)sub_1408bf2c0(v32, *(uint64_u *)(this->f0x88_64 + 640));
                    }
                }
            }
        }
        if ((uint64_t)v1 == this->f0x150_64) {
            return;
        }
        sub_1405d8020(this);
        if (v1 != NULL) {
            if ((int32_t)v1->f0x80_32 >= 1) {
                v33 = 0;
                v34 = 0;
                do {
                    v35 = *(ptr_u *)(v33 + v1->f0x78_64);
                    if (v35 != NULL) {
                        VCALL(v35, 79)(v35, this) /* likely */;
                    }
                    v36 = v34 + 1;
                    v33 = v33 + 8;
                    v34 = v36;
                } while (v34 < (int32_t)v1->f0x80_32);
            }
        }
        v37 = (struct s_1405fdc30_35 *)this->f0x150_64;
        if (v37 == NULL) {
            return;
        }
        if ((int32_t)v37->f0x80_32 < 1) {
            return;
        }
        v38 = 0;
        v39 = 0;
        do {
            v40 = *(ptr_u *)(v38 + v37->f0x78_64);
            if (v40 != NULL) {
                VCALL(v40, 78)(v40, this) /* likely */;
            }
            v41 = v39 + 1;
            v37 = (struct s_1405fdc30_35 *)this->f0x150_64;
            v38 = v38 + 8;
            v39 = v41;
        } while (v39 < (int32_t)v37->f0x80_32);
    } else {
        v42 = *(ptr_u *)(this->f0x88_64 + 144);
        if (v42 != NULL) {
            if (v42->f0x38_32 != -1) {
                sub_1403c4d50((void *)v42 + 72, &local_78);
                v43 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v44 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v44;
                v45 = *(uint32_u *)local_70;
                if (v45 == 0) {
                    v43 = v45;
                } else {
                    memcpy(v44, u"<uninitialized>", (int64_t)v45 << 1) /* likely */;
                    v43 = *(uint32_u *)local_70;
                }
            }
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v46 = sub_140324c10(v42, 10, 8) /* likely */;
            local_78 = v46;
            v47 = *(uint32_u *)local_70;
            if (v47 == 0) {
                v43 = v47;
            } else {
                memcpy(v46, u"None", (int64_t)v47 << 1) /* likely */;
                v43 = *(uint32_u *)local_70;
            }
        }
        v48 = v43 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        v49 = (struct s_1405fdc30_34 *)sub_1403c4d50(&shadow_1, &local_68);
        if (v49->f0x8_32 == 0) {
            v50 = (uint64_t)&g_141a682c0;
        } else {
            v50 = v49->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UAnimNodeSequence::SetAnim : Not safe to call SetAnim from inside a Notify. AnimName: %s, Owner: %s", v50, v48) /* likely */;
        *(uint64_u *)local_60 = 0;
        v51 = local_68;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v52 = local_78;
        if (v52 != 0) {
            sub_140324820(v52) /* likely */;
        }
    }
    return;
}
