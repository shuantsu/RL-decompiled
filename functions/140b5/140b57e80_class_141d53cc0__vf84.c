/* class_141d53cc0::vf84 @ 0x140b57e80
 * name: class_141d53cc0::vf84 (vtable); C name class_141d53cc0__vf84
 * 1793 bytes, 56 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b57ec3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b57f62 (indirect)
 *   0x140b5801d sqrt (import)
 *   0x140b580d0 sub_140b55100
 *   0x140b5810c sub_140b56240
 *   0x140b5814b sub_140434480
 *   0x140b58156 sub_140b4e090
 *   0x140b58160 sub_140438e40
 *   0x140b58249 sub_140434480
 *   0x140b58254 sub_140b4e090
 *   0x140b5825e sub_140438e40
 *   0x140b58296 cosf (import)
 *   0x140b582a7 sinf (import)
 *   0x140b58435 sub_140b45fe0
 *   0x140b58472 sub_140300220
 *   0x140b584a0 sub_1403029c0
 *   0x140b584b6 sub_140300220
 *   0x140b584dc sub_140300650
 *   0x140b58500 sub_140300650
 *   0x140b5852e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b5853a sub_140b53d00
 *   0x140b5853f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 27 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141d55670 u"TickSimulation"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d55658 g_141d55658 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509230 g_142509230 read 4
 * class: class_141d53cc0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x280_8, f0x280_32, f0x298_64, … (33 in all) */

struct s_140b57e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57e80_32) == 156, "");

struct s_140b57e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57e80_33) == 956, "");

struct s_140b57e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57e80_34) == 952, "");

struct s_140b57e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[132];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[56];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[4492];
    uint32_t f0x12d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57e80_35) == 4824, "");

struct s_140b57e80_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140b57e80_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57e80_36) == 20, "");

struct s_140b57e80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2222 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57e80_37) == 16, "");

struct class_141d55658; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x140b57e80 class_141d53cc0__vf84 (1793 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf84(struct class_141d53cc0 *this, uint128_t a2)
{
    struct s_140b57e80_32 *v1, *v19;
    int32_t v2;
    int64_t v3;
    void *v4, *v20, *v23;
    struct s_140b57e80_35 *v5, *v25, *v26, *v48;
    float v6, v7, v8, v10, v12, v13, v17, v29, v30, v31, v33, v34, v36, v38, v41, v42, v43, v44, v45;
    uint128_t v9, v11, v14, v15, v35, v37, v39, v40;
    double v16;
    uint64_t v18, v21, v22, v24;
    uint32_t v27, v28, v47, v50;
    bool v32, v46;
    struct s_140b57e80_36 *v49;
    struct class_141d55658 *v51;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint32_t local_88;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x30c_32 = 0;
    v1 = (struct s_140b57e80_32 *)this->f0x90_64;
    local_b8 = v1->f0x90_64;
    local_b0 = v1->f0x98_32;
    if (this->f0x350_64 != 0) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 952);
        this->f0x30c_32 = 0x49800000;
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 944) + (v3 << 3));
                if (v4 == NULL) goto continue_b9;
                VCALL(v4, 1)(v4, local_98) /* likely */;
                v5 = (struct s_140b57e80_35 *)this->f0x350_64;
                v6 = *(float_u *)&local_98[4];
                v7 = *(float_u *)local_98;
                v8 = *(float_u *)local_90;
                v9 = (uint128_t)as_u32(v6 * v5->f0x50_f32 + v7 * v5->f0x40_f32 + v8 * v5->f0x60_f32 + v5->f0x70_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v10 = f32_max_x86(as_f32((uint32_t)v9) - this->f0x2f8_f32 * 0.5f, 0.0f);
                v11 = (uint128_t)as_u32(v7 * v5->f0x44_f32 + v6 * v5->f0x54_f32 + v8 * v5->f0x64_f32 + v5->f0x74_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v12 = f32_max_x86(as_f32((uint32_t)v11) - this->f0x2fc_f32 * 0.5f, 0.0f);
                v13 = v10 * v10;
                v14 = insert128(v11, as_u32(v12 * v12 + v13), 0, 32);
                v15 = v_fconvert32to64x2((uint64_t)v14);
                if (0.0 > as_f64((uint64_t)v15)) {
                    v16 = as_f64((uint64_t)sqrt(v15, v15, v14, insert128(v9, as_u32(v13), 0, 32)) /* likely */);
                } else {
                    v16 = as_f64((uint64_t)v_fsqrt64x2(v15));
                }
                v17 = (float)v16;
                if (this->f0x30c_f32 > v17) {
                    v18 = ((uint64_t)as_u32(v6) << 32) | as_u32(v7);
                    *(uint64_u *)local_98 = v18;
                    local_b8 = v18;
                    local_b0 = as_u32(v8);
                    this->f0x30c_f32 = v17;
                }
            continue_b9:
                v3 = v3 + 1;
            } while (v3 < v2);
        }
    }
    v19 = (struct s_140b57e80_32 *)this->f0x90_64;
    this->f0x31c_64 = v19->f0x90_64;
    this->f0x324_32 = v19->f0x98_32;
    if ((this->f0x280_8 & 2) != 0) {
        v20 = (void *)this->f0x2c0_64;
        if (v20 == NULL) {
            v21 = (uint64_t)&local_b8;
        } else {
            v21 = (uint64_t)v20 + 144;
        }
        this->f0x31c_64 = *(uint64_u *)v21;
        v22 = v21 + 8;
        this->f0x324_32 = *(uint32_u *)v22;
        *(uint64_u *)local_98 = *(uint64_u *)v21;
        *(uint32_u *)local_90 = *(uint32_u *)v22;
        sub_140b55100(this, local_98);
    }
    if ((this->f0x280_8 & 1) != 0) {
        v23 = (void *)this->f0x298_64;
        if (v23 == NULL) {
            v24 = (uint64_t)&local_b8;
        } else {
            v24 = (uint64_t)v23 + 144;
        }
        *(uint64_u *)local_98 = *(uint64_u *)v24;
        *(uint32_u *)local_90 = *(uint32_u *)(v24 + 8);
        sub_140b56240(this, local_98);
    }
    v25 = (struct s_140b57e80_35 *)this->f0x350_64;
    if (v25 == NULL) {
        return;
    }
    if (v25->f0x140_32 != 0 || v25->f0x144_32 != 0) {
        if (*(uint32_u *)&g_142509230 == 0) {
            v26 = v25;
        } else {
            sub_140434480(local_98, this);
            sub_140b4e090(this, 0);
            sub_140438e40(local_98);
            v25 = (struct s_140b57e80_35 *)this->f0x350_64;
            v26 = v25;
        }
    } else {
        v26 = v25;
    }
    v27 = this->f0x280_32;
    if (((uint8_t)v27 & 1) != 0 || ((uint8_t)v27 & 2) != 0) {
        if (v25->f0x140_32 == 0) {
            if (v25->f0x144_32 == 0) {
                v25 = v26;
                this->f0x308_32 = 0x40400000;
                v28 = v27;
                goto L_b32;
            }
            v25 = v26;
        }
        if (!(this->f0x30c_f32 > this->f0x2c8_f32)) {
            this->f0x308_32 = 0x40400000;
            v28 = v27;
        } else {
            v29 = this->f0x308_f32 - as_f32((uint32_t)a2);
            this->f0x308_f32 = v29;
            if (!(0.0f > v29)) {
                v28 = v27;
            } else {
                sub_140434480(local_98, this);
                sub_140b4e090(this, 0);
                sub_140438e40(local_98);
                v26 = (struct s_140b57e80_35 *)this->f0x350_64;
                v28 = this->f0x280_32;
                v25 = v26;
            }
        }
    } else {
        this->f0x308_32 = 0x40400000;
        v28 = v27;
    }
L_b32:
    if ((v28 & 0x408) == 1024) {
        v30 = as_f32((uint32_t)a2) * this->f0x2ec_f32 + this->f0x304_f32;
        this->f0x304_f32 = v30;
        v31 = this->f0x300_f32 - as_f32((uint32_t)a2);
        this->f0x300_f32 = v31;
        if (0.0f > v31) {
            v32 = (v28 & 0x800) == 0;
            if (v32) {
                v33 = f32_min_x86(v26->f0x100_f32, v26->f0x104_f32);
                v25 = v26;
            } else {
                v33 = this->f0x2d0_f32;
            }
            v34 = v33 * 0.3f;
            v35 = cosf(v26) /* likely */;
            v36 = as_f32((uint32_t)v35) * v34;
            v37 = sinf(insert128(a2, as_u32(v30), 0, 32)) /* likely */;
            v38 = as_f32((uint32_t)v37) * v34;
            if (v32) {
                v39 = insert128(v35, as_u32(v36), 0, 32);
                v40 = insert128(v37, as_u32(v38), 0, 32);
                v41 = 0.0f;
            } else {
                v42 = this->f0x324_f32;
                v43 = this->f0x320_f32;
                v44 = this->f0x31c_f32;
                v39 = (uint128_t)as_u32(v44 * v25->f0x44_f32 + v43 * v25->f0x54_f32 + v42 * v25->f0x64_f32 + v25->f0x74_f32 + v36);
                v40 = (uint128_t)as_u32(v43 * v25->f0x50_f32 + v44 * v25->f0x40_f32 + v42 * v25->f0x60_f32 + v25->f0x70_f32 + v38);
                v41 = v44 * v25->f0x48_f32 + v43 * v25->f0x58_f32 + v42 * v25->f0x68_f32 + v25->f0x78_f32 + 0.0f;
            }
            v45 = as_f32((uint32_t)v40) * this->f0xd8_f32 + as_f32((uint32_t)v39) * this->f0xe8_f32 + v41 * this->f0xf8_f32 + this->f0x108_f32;
            v46 = !(0.01f > as_f32(this->f0x2f0_32 & 0x7fffffff));
            v47 = *(uint32_u *)((void *)this + (v46 ? (uint32_t)692 : 696));
            *(uint64_u *)local_98 = v_shuffle32x4(insert128(v39, as_u32(as_f32((uint32_t)v39) * this->f0xe0_f32 + as_f32((uint32_t)v40) * this->f0xd0_f32 + v41 * this->f0xf0_f32 + this->f0x100_f32), 0, 32), insert128(v40, as_u32(as_f32((uint32_t)v40) * this->f0xd4_f32 + as_f32((uint32_t)v39) * this->f0xe4_f32 + v41 * this->f0xf4_f32 + this->f0x104_f32), 0, 32), 0, 4, 1, 5);
            *(float_u *)local_90 = v45;
            sub_140b45fe0(this, local_98, v47, this->f0x2f4_32, v46);
            this->f0x300_32 = this->f0x2f0_32;
        }
    }
    v48 = (struct s_140b57e80_35 *)this->f0x350_64;
    v48->f0x12d4_32 = v48->f0x12d4_32 + 1;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        *(ptr_u *)local_98 = (void *)&g_141d55658;
        *(ptr_u *)local_90 = v48;
        local_88 = a2;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140b53d00(v48, a2);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_98, &g_1424f6f60, 24);
        v49 = *(ptr_u *)local_90;
        v50 = local_88 - (uint32_t)(uint64_t)v49;
        if (v50 > 23) {
            if (v49 != NULL) {
                v49->f0x0_64 = (uint64_t)&g_141d55658;
                v49->f0x8_64 = (uint64_t)v48;
                v49->f0x10_32 = a2;
            }
        } else {
            if (v49 != NULL) {
                v49->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v49->f0x8_32 = v50;
            }
            sub_1403029c0(local_98);
            v51 = *(ptr_u *)(sub_140300220(&local_b8, &g_1424f6f60, 24) + 8);
            if (v51 != NULL) {
                v51->vt = (void *)&g_141d55658;
                v51->f0x8_64 = (uint64_t)v48;
                v51->f0x10_32 = a2;
            }
            sub_140300650(&local_b8);
        }
        sub_140300650(local_98);
    }
    return;
}
