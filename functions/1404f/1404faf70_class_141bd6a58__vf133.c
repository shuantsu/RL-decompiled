/* class_141bd6a58::vf133 @ 0x1404faf70
 * name: class_141bd6a58::vf133 (vtable); C name class_141bd6a58__vf133
 * 1350 bytes, 76 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fafb6 sub_140324820
 *   0x1404faff5 sub_140324c10
 *   0x1404fb026 sub_140324820
 *   0x1404fb065 sub_140324c10
 *   0x1404fb096 sub_140324820
 *   0x1404fb0d5 sub_140324c10
 *   0x1404fb10c sub_140324c10
 *   0x1404fb143 sub_140324c10
 *   0x1404fb174 sub_140300220
 *   0x1404fb197 sub_1403029c0
 *   0x1404fb1ad sub_140300220
 *   0x1404fb1cd sub_140300650
 *   0x1404fb1eb sub_140300650
 *   0x1404fb210 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fb225 sub_1404fb9b0
 *   0x1404fb23f sub_1404fb9b0
 *   0x1404fb259 sub_1404fb9b0
 *   0x1404fb25e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fb282 sub_140300220
 *   0x1404fb2a5 sub_1403029c0
 *   0x1404fb2bb sub_140300220
 *   0x1404fb2db sub_140300650
 *   0x1404fb2f9 sub_140300650
 *   0x1404fb31e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fb333 sub_1404fb9b0
 *   0x1404fb34d sub_1404fb9b0
 *   0x1404fb367 sub_1404fb9b0
 *   0x1404fb36c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fb390 sub_140300220
 *   0x1404fb3b3 sub_1403029c0
 *   0x1404fb3c9 sub_140300220
 *   0x1404fb3e9 sub_140300650
 *   0x1404fb407 sub_140300650
 *   0x1404fb42c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fb441 sub_1404fba50
 *   0x1404fb45b sub_1404fba50
 *   0x1404fb475 sub_1404fba50
 *   0x1404fb47a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fb483 sub_1404fd070
 *   0x1404fb48b sub_1404fd070
 * tail calls:
 *   (through a pointer)
 * structure: 40 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd7158 g_141bd7158 arg|stored
 *   0x141bd7188 g_141bd7188 arg|stored
 *   0x141bd71b8 g_141bd71b8 arg|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141bd6a58 (slot 133, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 133 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf133(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x320_64, f0x328_32, f0x32c_32, f0x330_64, f0x338_32, f0x33c_32, f0x340_64, f0x348_32, f0x34c_32, f0x350_64, f0x358_32, f0x35c_32, f0x360_64, … (18 in all) */

struct s_1404faf70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_639 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404faf70_32) == 16, "");

struct s_1404faf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_653 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404faf70_33) == 16, "");

struct class_141bd7188; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1404faf70_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_639 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404faf70_34) == 16, "");

struct s_1404faf70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_655 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404faf70_35) == 16, "");

struct class_141bd71b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1404faf70_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_639 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404faf70_36) == 16, "");

struct s_1404faf70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_651 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404faf70_37) == 16, "");

struct class_141bd7158; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1404faf70 class_141bd6a58__vf133 (1350 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf133(struct class_141bd6a58 *this)
{
    int32_t v1, v8, v15;
    uint64_t v2, v3, v4, v6, v7, v9, v10, v11, v13, v14, v16, v17, v18, v20, v21, v22, v23;
    void *v5, *v12, *v19, *v24, *v25, *v29, *v30, *v34, *v35;
    struct s_1404faf70_32 *v26;
    uint32_t v27, v32, v37;
    struct class_141bd7188 *v28;
    struct s_1404faf70_34 *v31;
    struct class_141bd71b8 *v33;
    struct s_1404faf70_36 *v36;
    struct class_141bd7158 *v38;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint8_t local_30[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x358_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = this->f0x350_64 + v2;
            *(uint64_u *)(v4 + 72) = 0;
            v5 = (void *)(v4 + 64);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v2 = v2 + 88;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    this->f0x358_32 = 0;
    if (this->f0x35c_32 != 0) {
        this->f0x35c_32 = 0;
        v7 = this->f0x350_64;
        if (v7 != 0) {
            this->f0x350_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = this->f0x368_32;
    if (v8 >= 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = this->f0x360_64 + v9;
            *(uint64_u *)(v11 + 72) = 0;
            v12 = (void *)(v11 + 64);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v9 = v9 + 88;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    this->f0x368_32 = 0;
    if (this->f0x36c_32 != 0) {
        this->f0x36c_32 = 0;
        v14 = this->f0x360_64;
        if (v14 != 0) {
            this->f0x360_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    v15 = this->f0x338_32;
    if (v15 >= 1) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = this->f0x330_64 + v16;
            *(uint64_u *)(v18 + 64) = 0;
            v19 = (void *)(v18 + 56);
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)v19 = 0;
            }
            v16 = v16 + 80;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    this->f0x338_32 = 0;
    if (this->f0x33c_32 != 0) {
        this->f0x33c_32 = 0;
        v21 = this->f0x330_64;
        if (v21 != 0) {
            this->f0x330_64 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    this->f0x348_32 = 0;
    if (this->f0x34c_32 != 0) {
        this->f0x34c_32 = 0;
        v22 = this->f0x340_64;
        if (v22 != 0) {
            this->f0x340_64 = sub_140324c10(v22, 0, 8) /* likely */;
        }
    }
    this->f0x328_32 = 0;
    if (this->f0x32c_32 != 0) {
        this->f0x32c_32 = 0;
        v23 = this->f0x320_64;
        if (v23 != 0) {
            this->f0x320_64 = sub_140324c10(v23, 0, 8) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141bd7188;
        local_40 = (uint64_t)this;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1404fb9b0(this->f0x2d0_64 + 320, 0);
        v24 = (void *)this->f0x2d8_64;
        if (v24 != NULL) {
            sub_1404fb9b0(v24 + 320, 0);
        }
        v25 = (void *)this->f0x2e0_64;
        if (v25 != NULL) {
            sub_1404fb9b0(v25 + 320, 0);
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 16);
        v26 = (struct s_1404faf70_32 *)local_40;
        v27 = local_38 - (uint32_t)(uint64_t)v26;
        if (v27 > 15) {
            if (v26 != NULL) {
                v26->f0x0_64 = (uint64_t)&g_141bd7188;
                v26->f0x8_64 = (uint64_t)this;
            }
        } else {
            if (v26 != NULL) {
                v26->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v26->f0x8_32 = v27;
            }
            sub_1403029c0(&local_48);
            v28 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
            if (v28 != NULL) {
                v28->vt = (void *)&g_141bd7188;
                v28->f0x8_64 = (uint64_t)this;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141bd71b8;
        local_40 = (uint64_t)this;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1404fb9b0(this->f0x2d0_64 + 336, 0);
        v29 = (void *)this->f0x2d8_64;
        if (v29 != NULL) {
            sub_1404fb9b0(v29 + 336, 0);
        }
        v30 = (void *)this->f0x2e0_64;
        if (v30 != NULL) {
            sub_1404fb9b0(v30 + 336, 0);
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 16);
        v31 = (struct s_1404faf70_34 *)local_40;
        v32 = local_38 - (uint32_t)(uint64_t)v31;
        if (v32 > 15) {
            if (v31 != NULL) {
                v31->f0x0_64 = (uint64_t)&g_141bd71b8;
                v31->f0x8_64 = (uint64_t)this;
            }
        } else {
            if (v31 != NULL) {
                v31->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v31->f0x8_32 = v32;
            }
            sub_1403029c0(&local_48);
            v33 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
            if (v33 != NULL) {
                v33->vt = (void *)&g_141bd71b8;
                v33->f0x8_64 = (uint64_t)this;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141bd7158;
        local_40 = (uint64_t)this;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1404fba50(this->f0x2d0_64 + 304, 0);
        v34 = (void *)this->f0x2d8_64;
        if (v34 != NULL) {
            sub_1404fba50(v34 + 304, 0);
        }
        v35 = (void *)this->f0x2e0_64;
        if (v35 != NULL) {
            sub_1404fba50(v35 + 304, 0);
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 16);
        v36 = (struct s_1404faf70_36 *)local_40;
        v37 = local_38 - (uint32_t)(uint64_t)v36;
        if (v37 > 15) {
            if (v36 != NULL) {
                v36->f0x0_64 = (uint64_t)&g_141bd7158;
                v36->f0x8_64 = (uint64_t)this;
            }
        } else {
            if (v36 != NULL) {
                v36->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v36->f0x8_32 = v37;
            }
            sub_1403029c0(&local_48);
            v38 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 16) + 8);
            if (v38 != NULL) {
                v38->vt = (void *)&g_141bd7158;
                v38->f0x8_64 = (uint64_t)this;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    sub_1404fd070(this);
    sub_1404fd070(this);
    this->vt->vf134(this) /* likely */; return;
}
