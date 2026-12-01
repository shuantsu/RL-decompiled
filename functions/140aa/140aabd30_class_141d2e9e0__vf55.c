/* class_141d2e9e0::vf55 @ 0x140aabd30
 * name: class_141d2e9e0::vf55 (vtable); C name class_141d2e9e0__vf55
 * 2188 bytes, 58 blocks, 462 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aabd59 class_141d30380::vf55
 *   0x140aabd76 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aabdd4 (indirect)
 *   0x140aabe0c sub_140aa9af0
 *   0x140aabe33 sub_1402eb630
 *   0x140aabe46 sub_14037bae0
 *   0x140aabf07 (indirect)
 *   0x140aabf9e sub_140520bc0
 *   0x140aabfc9 sub_140520bc0
 *   0x140aac0c6 (indirect)
 *   0x140aac0fd sub_140b03440
 *   0x140aac15f sub_140b039a0
 *   0x140aac2a7 sub_1402f0540
 *   0x140aac2d3 sub_1402f0540
 *   0x140aac309 sub_1402f0880
 *   0x140aac451 (indirect)
 *   0x140aac500 memcpy (import)
 * structure: 32 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d2e9e0 (slot 55, overrides class_141d30380::vf55) [likely]
 * vtable slots:
 *   slot 55 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: i32@rax class_141d2e9e0__vf55(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf42 at 0x140aae6b2, through class_141d2e9e0::vf55
 * virtual caller (likely): class_141d2e9e0::vf44 at 0x140aae751, through class_141d2e9e0::vf55
 * virtual caller (likely): class_141d2e9e0::vf43 at 0x140ab867a, through class_141d2e9e0::vf55
 */
struct s_140aabd30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[84];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[8];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[52];
            uint64_t f0xb8_64; /* pointer */
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64; /* pointer */
            uint8_t _pad_0xd8[8];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[32];
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint64_t f0x130_64;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t f0x150_8;
            uint8_t _pad_0x151[3];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[260];
            uint64_t f0x104_64;
            uint8_t _pad1_0x10c[20];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_1) == 360, "");

struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x134_32, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x340_32, f0x348_64, f0x350_32 */

struct s_140aabd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_32) == 101, "");

struct s_140aabd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_33) == 448, "");

struct s_140aabd30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[105];
    uint8_t f0x71_8;
    uint8_t _pad_0x72[2];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_34) == 148, "");

struct s_140aabd30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[452];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_35) == 724, "");

struct s_140aabd30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_36) == 97, "");

struct s_140aabd30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_37) == 97, "");

struct s_140b03440_2; /* likely: accessed elsewhere (types.h) */

struct s_140aabd30_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_38) == 12, "");

struct s_140b039a0_2; /* likely: accessed elsewhere (types.h) */

struct s_140aabd30_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
            uint32_t f0x74_32;
            uint8_t _pad_0x78[128];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[44];
            uint32_t f0x130_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_39) == 308, "");

struct s_140aabd30_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_40) == 12, "");

struct s_140aabd30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aabd30_41) == 92, "");

// 0x140aabd30 class_141d2e9e0__vf55 (2188 bytes)
// likely: the result (heuristic)
int32_t class_141d2e9e0__vf55(struct class_141d2e9e0 *this, struct s_140aabd30_1 *a2)
{
    struct s_140aabd30_32 *v1;
    void *v2, *v18, *v19;
    uint64_t v3, v10, v13, v16, v40, v41, v46, v47;
    int32_t v4, v5, v14, v17, v28, v32, v34, v35, v38, v45, v48, v49, v50;
    struct s_140aabd30_34 *v6, *v21, *v39;
    struct s_140aabd30_36 *v7, *v22;
    bool v8;
    struct s_140aabd30_37 *v9, *v11, *v27;
    uint32_t v12, v15, v20, v25, v26, v30, v31, v42, v43, v44;
    struct s_140aabd30_35 *v23;
    struct s_140aabd30_38 *v24;
    struct s_140aabd30_39 *v29, *v33;
    struct s_140aabd30_40 *v36;
    int64_t v37;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    if ((uint32_t)class_141d30380__vf55((struct class_141d30380 *)this, a2) == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140aabd30_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x64_8 & 1) == 0) {
        return 0;
    }
    v2 = (void *)this->f0x1a8_64;
    if (v2 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    } else if ((uint32_t)VCALL(v2, 102)(v2, 3, 0) /* likely */ == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    a2->f0x8_32 = 5;
    a2->f0x74_32 = 0;
    a2->f0x80_32 = 0;
    a2->f0xb8_64 = (uint64_t)v2;
    sub_140aa9af0(this);
    a2->f0xe0_32 = *(uint32_u *)(this->f0x1b0_64 + 144);
    sub_1402eb630((void *)a2 + 208, this->f0x350_32);
    sub_14037bae0((void *)a2 + 208, this->f0x350_32);
    if ((int32_t)this->f0x350_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v3 = v3 + 4;
            v5 = v4 + 1;
            *(uint32_u *)(v3 + a2->f0xd0_64 - 4) = *(uint32_u *)(v3 + this->f0x348_64 - 4);
            v4 = v5;
        } while (v4 < (int32_t)this->f0x350_32);
    }
    v6 = (struct s_140aabd30_34 *)this->f0x1b0_64;
    shadow_2 = 0;
    VCALL(v6, 115)(v6, this, 0, (void *)this + 40, (void *)a2 + 228, (void *)a2 + 232, (void *)a2 + 236, (void *)a2 + 240, (void *)a2 + 244, (void *)a2 + 248, &shadow_2, (void *)a2 + 252, (void *)a2 + 256) /* likely */;
    a2->f0xc0_32 = this->f0x340_32;
    a2->f0x110_32 = this->f0x1b8_64 != 0;
    a2->f0x114_32 = this->f0x1c0_64 != 0;
    if ((*(uint32_u *)(this->f0x10_64 + 720) & 0x8000) != 0) {
        v7 = (struct s_140aabd30_36 *)this->f0x1b8_64;
        v8 = v7 == NULL;
        if (v8 || (v7->f0x60_8 & 0x40) == 0) {
            v9 = (struct s_140aabd30_37 *)this->f0x1c0_64;
            if (v9 == NULL) goto L_b37;
            if ((v9->f0x60_8 & 0x40) == 0) goto L_b37;
            shadow_0 = 0;
            if (v8 || (v7->f0x60_8 & 0x40) == 0) goto L_140aabfb3;
        }
        v10 = sub_140520bc0((void *)this + 104, v7);
        if (v10 == 0) {
            shadow_0 = 0;
        } else {
            shadow_0 = *(uint32_u *)v10;
        }
    L_140aabfb3:
        v11 = (struct s_140aabd30_37 *)this->f0x1c0_64;
        if (v11 == NULL || (v11->f0x60_8 & 0x40) == 0) {
            v12 = 0;
        } else {
            v13 = sub_140520bc0((void *)this + 104, v11);
            if (v13 == 0) {
                v12 = 0;
            } else {
                v12 = *(uint32_u *)v13;
            }
        }
        v14 = this->f0x124_32 - 1;
        if (v14 >= 0) {
            v15 = shadow_0;
            v16 = (int64_t)v14 << 1;
            v17 = v14;
            do {
                v18 = (void *)this->f0x60_64;
                local_98 = v15;
                local_94 = v12;
                v19 = (void *)((int32_t)(*(uint16_u *)(v18 + v16) * this->f0x120_32) + this->f0x58_64);
                if ((*(uint8_t *)(v19 + 92) & 1) != 0) goto continue_b35;
                v20 = this->f0x28_32;
                v21 = (struct s_140aabd30_34 *)this->f0x1b0_64;
                local_a0 = 0;
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                local_88 = 0;
                local_a8 = 0;
                local_90 = 0;
                *(uint32_u *)shadow_3 = v20;
                VCALL(v21, 114)(v21, this, v19, shadow_3, &local_a0, &local_58, &local_60, &local_68, &local_70, &local_78, &local_80, &local_88, &local_a8, &local_90) /* likely */;
                v22 = (struct s_140aabd30_36 *)this->f0x1b8_64;
                if (v22 == NULL) {
                    v23 = (struct s_140aabd30_35 *)this->f0x10_64;
                    v24 = (struct s_140aabd30_38 *)local_a0;
                    v25 = v23->f0x104_32;
                    v26 = v23->f0x108_32;
                    v24->f0x0_32 = v23->f0x100_32;
                    v24->f0x4_32 = v25;
                    v24->f0x8_32 = v26;
                } else {
                    sub_140b03440(v22, this, local_a0, v19, &local_98, v17, 0, local_a8) /* likely */;
                }
                v27 = (struct s_140aabd30_37 *)this->f0x1c0_64;
                if (v27 != NULL) {
                    sub_140b039a0(v27, this, local_a0, v19, &local_94, v17, 0, local_a8) /* likely */;
                }
            continue_b35:
                v28 = v17 - 1;
                v16 = v16 - 2;
                v17 = v28;
            } while (v17 > -1);
            a2 = (struct s_140aabd30_1 *)shadow_1;
        }
    }
L_b37:
    v29 = (struct s_140aabd30_39 *)this->f0x1c8_64;
    if (v29 == NULL) {
        a2->f0x104_64 = 0;
        v30 = 0;
    } else {
        v31 = v29->f0x70_32 & 1;
        a2->f0x108_32 = 0;
        a2->f0x104_32 = v31;
        v30 = (*(uint32_u *)(this->f0x1c8_64 + 112) >> 2) & 1;
    }
    a2->f0x10c_32 = v30;
    v32 = *(uint32_u *)(this->f0x1b0_64 + 124);
    a2->f0x11c_32 = v32 > 0 ? v32 : 1;
    a2->f0x148_32 = *(uint32_u *)(this->f0x1b0_64 + 116);
    a2->f0x14c_32 = *(uint32_u *)(this->f0x1b0_64 + 120);
    a2->f0x150_8 = *(uint8_t *)(this->f0x1b0_64 + 113);
    a2->f0x154_32 = *(uint32_u *)(this->f0x1b0_64 + 136);
    a2->f0x120_64 = 1;
    a2->f0x128_32 = 0x3f800000;
    a2->f0x12c_32 = 0x3f800000;
    v33 = (struct s_140aabd30_39 *)this->f0x1c8_64;
    if (v33 != NULL) {
        if ((v33->f0x70_8 & 1) != 0) {
            v34 = v33->f0x74_32;
            a2->f0x120_32 = v34 > 0 ? v34 : 1;
            v35 = *(uint32_u *)(this->f0x1c8_64 + 304);
            a2->f0x124_32 = v35 > 0 ? v35 : 1;
            a2->f0x12c_32 = (uint32_t)sub_1402f0540(this->f0x1c8_64 + 264, this->f0x134_32, 0, 0);
            a2->f0x128_32 = (uint32_t)sub_1402f0540(this->f0x1c8_64 + 168, this->f0x134_32, this->f0x10_64, 0);
            v36 = (struct s_140aabd30_40 *)sub_1402f0880(this->f0x1c8_64 + 208, &local_58, this->f0x134_32, 0, 0, 0) /* likely */;
            a2->f0x130_64 = v36->f0x0_64;
            a2->f0x138_32 = v36->f0x8_32;
            a2->f0x13c_32 = *(uint32_u *)(this->f0x1c8_64 + 252);
            a2->f0x140_32 = *(uint32_u *)(this->f0x1c8_64 + 248);
            a2->f0x118_32 = (*(uint32_u *)(this->f0x1c8_64 + 112) >> 6) & 1;
            a2->f0x144_32 = *(uint32_u *)(this->f0x1c8_64 + 256);
        }
    }
    a2->f0xc4_32 = 0;
    if ((int32_t)this->f0x124_32 >= 1) {
        v37 = 0;
        v38 = 0;
        do {
            v39 = (struct s_140aabd30_34 *)this->f0x1b0_64;
            v40 = (int32_t)(*(uint16_u *)(this->f0x60_64 + (v37 << 1)) * this->f0x120_32) + this->f0x58_64;
            shadow_0 = this->f0x28_32;
            *(uint64_u *)shadow_3 = 0;
            local_a8 = 0;
            local_90 = 0;
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            VCALL(v39, 114)(v39, this, v40, &shadow_0, shadow_3, &local_a8, &local_90, &local_88, &local_80, &local_78, &local_70, &local_68, &local_60, &local_58, 0) /* likely */;
            v41 = *(uint64_u *)shadow_3 + 88;
            if (*(int32_u *)v41 < 1) goto continue_140aac497;
            v42 = a2->f0xc4_32;
            if (v42 != 0) {
                v43 = v42;
            } else {
                a2->f0xc4_32 = 2;
                v43 = 2;
            }
            v44 = (*(uint32_u *)v41 + 4) * a2->f0x11c_32 + v43;
            a2->f0xc4_32 = v44 - 4;
            if (v37 >= 1) {
                a2->f0xc4_32 = v44;
            }
        continue_140aac497:
            v45 = v38 + 1;
            v37 = v37 + 1;
            v38 = v45;
        } while (v38 < (int32_t)this->f0x124_32);
    }
    a2->f0xc8_32 = (int32_t)a2->f0xc4_32 < 15001 ? (uint32_t)2 : 4;
    v46 = a2->f0x18_64;
    if ((int32_t)a2->f0xc_32 >= 1) {
        v47 = 0;
        v48 = 0;
        do {
            v49 = this->f0x120_32;
            memcpy(v46, (int32_t)(*(uint16_u *)(this->f0x60_64 + v47) * (uint32_t)v49) + this->f0x58_64, (int64_t)v49) /* likely */;
            v50 = v48 + 1;
            v47 = v47 + 2;
            v46 = v46 + (int32_t)this->f0x120_32;
            v48 = v50;
        } while (v48 < (int32_t)a2->f0xc_32);
    }
    a2->f0x158_32 = (*(uint32_u *)(this->f0x1b0_64 + 140) >> 1) & 1;
    a2->f0x15c_32 = (*(uint32_u *)(this->f0x1b0_64 + 140) >> 2) & 1;
    a2->f0x160_32 = (*(uint32_u *)(this->f0x1b0_64 + 140) >> 3) & 1;
    a2->f0x164_32 = (*(uint32_u *)(this->f0x1b0_64 + 140) >> 4) & 1;
    return 1;
}
