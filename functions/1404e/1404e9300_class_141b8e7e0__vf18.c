/* class_141b8e7e0::vf18 @ 0x1404e9300
 * name: class_141b8e7e0::vf18 (vtable); C name class_141b8e7e0__vf18
 * 1376 bytes, 84 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e932d class_141b8deb0::vf18
 *   0x1404e9371 sub_140324c10
 *   0x1404e9392 memcpy (import)
 *   0x1404e93a1 sub_1403c4d50
 *   0x1404e93ba _wcsicmp (import)
 *   0x1404e93e0 sub_140324820
 *   0x1404e941a sub_140396190
 *   0x1404e9432 sub_140398300
 *   0x1404e9445 sub_140324820
 *   0x1404e945c sub_1403e43f0
 *   0x1404e9478 sub_140324820
 *   0x1404e94b6 sub_140324c10
 *   0x1404e94d7 memcpy (import)
 *   0x1404e94e6 sub_1403c4d50
 *   0x1404e94ff _wcsicmp (import)
 *   0x1404e9531 sub_140324820
 *   0x1404e9556 sub_140506bf0
 *   0x1404e964f sub_140324c10
 *   0x1404e9670 memcpy (import)
 *   0x1404e967f sub_1403c4d50
 *   0x1404e9698 _wcsicmp (import)
 *   0x1404e96ad sub_140324820
 *   0x1404e96ce (indirect)
 *   0x1404e96e0 sub_1404c9770
 *   0x1404e96f4 (indirect)
 *   0x1404e970a sub_1405cf4f0
 *   0x1404e9713 sub_1405d0900
 *   0x1404e9742 (indirect)
 *   0x1404e9769 sub_140300220
 *   0x1404e9795 sub_1403029c0
 *   0x1404e97ab sub_140300220
 *   0x1404e97d0 sub_140300650
 *   0x1404e97f3 sub_140300650
 *   0x1404e981d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404e9826 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 43 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141bb1e20 u"bUsedWithFogVolumes"
 *   0x141bb1e48 u"UnrealEd"
 *   0x141bb1e60 "Error_MaterialEditorFogVolumeMaterialNotSetup"
 *   0x141bb1eb0 u"bUsedWithDecals"
 *   0x141bb1ed0 u"PhysMaterial"
 *   0x141bd2bc0 u"UpdateDistanceFieldPenumbraScaleCommand"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd2ba0 g_141bd2ba0 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141b8e7e0 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e9300_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404e9300_32 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9300_1) == 16, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x3f0_64, f0x428_8, f0x430_64, f0x468_8, f0x46c_32, f0x470_64, f0x4a8_8, f0x4ac_32, f0x4b8_64, f0x4f0_8, f0x4f4_32, f0x4f8_32, f0x500_8, f0x500_16, f0x7e0_32, f0x7e4_8, … (17 in all) */

struct s_1404e9300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9300_32) == 60, "");

struct s_1404e9300_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9300_33) == 12, "");

struct s_1404e9300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9300_34) == 252, "");

struct s_1404e9300_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9300_35) == 20, "");

struct s_1404e9300_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_632 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e9300_36) == 16, "");

struct class_141bd2ba0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x1404e9300 class_141b8e7e0__vf18 (1376 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf18(struct class_141b8e7e0 *this, struct s_1404e9300_1 *a2)
{
    struct s_1404e9300_32 *v1;
    bool v2, v18, v20;
    uint32_t v3, v8, v19, v26, v30, v32;
    uint64_t v4, v7, v9, v12, v14, v15, v16, v21, v23, v24;
    int32_t v5, v10, v22;
    uint8_t v6, v11, v17;
    struct s_1404e9300_33 *v13;
    void *v25;
    struct s_1404e9300_34 *v27;
    uint128_t v28;
    struct s_1404e9300_35 *v29;
    struct class_141bd2ba0 *v31;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    class_141b8deb0__vf18((struct class_141b8deb0 *)this);
    v1 = (struct s_1404e9300_32 *)a2->f0x0_64;
    v2 = v1 == NULL;
    if (!v2) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_68);
            v3 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v4;
            v5 = *(uint32_u *)local_60;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_60;
            }
        }
        if ((uint32_t)_wcsicmp(v3 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"bUsedWithFogVolumes") /* likely */ != 0 || (this->f0x7e0_32 & 0x40000) == 0) {
            v6 = 0;
        } else {
            v6 = 1;
        }
        *(uint64_u *)local_60 = 0;
        v7 = local_68;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        if (v6 == 0) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_68);
                v8 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v9 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v9;
                v10 = *(uint32_u *)local_60;
                if (v10 == 0) {
                    v8 = v10;
                } else {
                    memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                    v8 = *(uint32_u *)local_60;
                }
            }
            if ((uint32_t)_wcsicmp(v8 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"bUsedWithDecals") /* likely */ != 0 || (this->f0x7e4_8 & 8) == 0 || (this->f0x7e0_32 & 0x40000000) != 0) {
                v11 = 0;
            } else {
                v11 = 1;
            }
            *(uint64_u *)local_60 = 0;
            v12 = local_68;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            if (v11 != 0) {
                this->f0x7e0_32 = this->f0x7e0_32 | 0x40000000;
            }
        } else {
            if ((this->f0x428_8 & 1) == 0 && this->f0x3f0_64 == 0) {
                v13 = (struct s_1404e9300_33 *)sub_140396190(&local_50, "Error_MaterialEditorFogVolumeMaterialNotSetup", u"UnrealEd", 0);
                if (v13->f0x8_32 == 0) {
                    v14 = (uint64_t)&g_141a682c0;
                } else {
                    v14 = v13->f0x0_64;
                }
                sub_140398300(&local_68, v14) /* likely */;
                local_48 = 0;
                v15 = local_50;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    local_50 = 0;
                }
                sub_1403e43f0(0, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
                this->f0x7e0_32 = this->f0x7e0_32 & 0xfffbffff;
                *(uint64_u *)local_60 = 0;
                v16 = local_68;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                }
                return;
            }
            this->f0x500_16 = 515;
        }
    }
    this->f0x7e4_32 = this->f0x7e4_32 & 0xfffdffff;
    if ((uint32_t)sub_140506bf0(this->f0x500_8) != 0) {
        if (this->f0x4b8_64 != 0) {
            this->f0x7e4_32 = this->f0x7e4_32 | 0x20000;
        } else if ((this->f0x4f0_8 & 1) != 0) {
            if (!(0.0001f > as_f32((uint32_t)((uint128_t)this->f0x4f4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                this->f0x7e4_32 = this->f0x7e4_32 | 0x20000;
            } else if (!(0.0001f > as_f32((uint32_t)((uint128_t)this->f0x4f8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                this->f0x7e4_32 = this->f0x7e4_32 | 0x20000;
            }
        }
    }
    v17 = this->f0x500_8;
    if (v17 != 8) {
        if (v17 != 1) {
            if (v17 != 6) {
                v18 = 1;
                goto L_b53;
            }
        }
        if (this->f0x470_64 != 0) {
            v19 = 0x40000;
            goto L_b55;
        }
        if ((this->f0x4a8_8 & 1) == 0) {
            v18 = 1;
        } else {
            v18 = !(0.999f > this->f0x4ac_f32);
        }
    } else {
        if (this->f0x430_64 != 0) {
            v19 = 0x40000;
            goto L_b55;
        }
        if ((this->f0x468_8 & 1) == 0) {
            v18 = 1;
        } else {
            v18 = !(0.999f > this->f0x46c_f32);
        }
    }
L_b53:
    if (v18) {
        v19 = 0;
    } else {
        v19 = 0x40000;
    }
L_b55:
    this->f0x7e4_32 = this->f0x7e4_32 & 0xfffbffff;
    this->f0x7e4_32 = this->f0x7e4_32 | v19;
    if (!v2) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_68);
            v20 = *(uint32_u *)local_60 == 0;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v21 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v21;
            v22 = *(uint32_u *)local_60;
            v20 = v22 == 0;
            if (!v20) {
                memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                v20 = *(uint32_u *)local_60 == 0;
            }
        }
        v23 = _wcsicmp(v20 ? (uint64_t)&g_141a682c0 : local_68, u"PhysMaterial") /* likely */;
        *(uint64_u *)local_60 = 0;
        v24 = local_68;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        if ((uint32_t)v23 == 0) goto L_b69;
    }
    if (a2->f0xc_32 != 8) {
        this->vt->vf132(this) /* likely */;
        sub_1404c9770(this, *(uint32_u *)&g_1422c2a40, 1);
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            this->vt->vf115_Bytes(this) /* likely */;
        }
        if ((this->f0x7e4_32 & 0x80000) == 0) {
            sub_1405cf4f0(&local_50);
            sub_1405d0900(&local_50);
        }
    }
L_b69:
    v25 = (void *)this + 2048;
    v26 = 0;
    for (;;) {
        v27 = *(ptr_u *)v25;
        if (v27 == NULL) goto continue_b82;
        v28 = this->vt->vf121(this) /* likely */;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_50 = (uint64_t)&g_141bd2ba0;
            local_48 = (uint64_t)&v27->f0xf8_32;
            local_40 = v28;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v27->f0xf8_32 = v28;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_50, &g_1424f6f60, 24);
            v29 = (struct s_1404e9300_35 *)local_48;
            v30 = local_40 - (uint32_t)(uint64_t)v29;
            if (v30 > 23) {
                if (v29 != NULL) {
                    v29->f0x0_64 = (uint64_t)&g_141bd2ba0;
                    v29->f0x8_64 = (uint64_t)&v27->f0xf8_32;
                    v29->f0x10_32 = v28;
                }
            } else {
                if (v29 != NULL) {
                    v29->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v29->f0x8_32 = v30;
                }
                sub_1403029c0(&local_50);
                v31 = *(ptr_u *)(sub_140300220(&local_68, &g_1424f6f60, 24) + 8);
                if (v31 != NULL) {
                    v31->vt = (void *)&g_141bd2ba0;
                    v31->f0x8_64 = (uint64_t)&v27->f0xf8_32;
                    v31->f0x10_32 = v28;
                }
                sub_140300650(&local_68);
            }
            sub_140300650(&local_50);
        }
    continue_b82:
        v32 = v26 + 1;
        if (v32 >= 3) {
            return;
        }
        v25 = v25 + 8;
        v26 = v32;
    }
}
