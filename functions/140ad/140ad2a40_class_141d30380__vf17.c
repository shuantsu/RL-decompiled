/* class_141d30380::vf17 @ 0x140ad2a40
 * name: class_141d30380::vf17 (vtable); C name class_141d30380__vf17
 * 1430 bytes, 39 blocks, 285 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140ad2b56 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ad2bbe sub_140520bc0
 *   0x140ad2dbc fmodf (import)
 *   0x140ad2e6f fmodf (import)
 *   0x140ad2f91 sub_14038bc00
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140ad2a40: likely: the text leaves out a computation its likely facts hide: fadd at 0x140ad2d11 from fmul at 0x140ad2d0c (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140ad2dbc, 0x140ad2e6f
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d30380 (slot 17, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 17 of 0x141d30380 vtable_141d30380 [code]
 *   slot 17 of 0x141d30540 vtable_141d30540 [code]
 *   slot 17 of 0x141d30700 vtable_141d30700 [code]
 * interface:
 *   signature: void class_141d30380__vf17(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5d5, through class_141d30380::vf17
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x144_64, f0x14c_32, f0x150_64, f0x154_64, f0x158_32, f0x15c_8, f0x15c_32 */

struct s_140ad2a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ad2a40_34 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[24];
    uint64_t f0x260_64; /* struct s_140ad2a40_33 * */
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2a40_32) == 724, "");

struct s_140ad2a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2a40_33) == 165, "");

struct s_140ad2a40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2a40_34) == 184, "");

struct s_140ad2a40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ad2a40_38 * */
    uint8_t _pad_0x70[96];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2a40_35) == 212, "");

struct s_140ad2a40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2a40_36) == 128, "");

struct s_140ad2a40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2a40_37) == 208, "");

struct s_140ad2a40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2a40_38) == 129, "");

struct s_140ad2a40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2a40_39) == 28, "");

// 0x140ad2a40 class_141d30380__vf17 (1430 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf17(struct class_141d30380 *this, uint128_t a2)
{
    struct s_140ad2a40_32 *v1;
    uint32_t v2, v27, v29, v32, v50;
    struct s_140ad2a40_33 *v3;
    float v4, v6, v7, v8, v9, v16, v18, v33, v34, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_140ad2a40_34 *v5;
    struct s_140ad2a40_35 *v10;
    bool v11;
    int32_t v12, v13, v23, v49;
    uint64_t v14, v15, v22, v26;
    uint128_t v17, v19, v20, v21, v31, v38, v40, v51;
    void *v24, *v25, *v28, *v30, *v39;
    struct s_140ad2a40_39 *v52;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_108[8];
    uint8_t local_f8[24];
    uint8_t local_e0[4];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140ad2a40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x2d0_32 & 0x2200) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140ad2a40_33 *)v1->f0x260_64;
        if (v3 == NULL) {
            v2 = 0;
        } else if ((v3->f0xa4_8 & 8) == 0) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    v4 = v1->f0x238_f32;
    v5 = (struct s_140ad2a40_34 *)v1->f0x90_64;
    v6 = v4 * v1->f0x23c_f32;
    v7 = v4 * v1->f0x240_f32;
    v8 = v4 * v1->f0x244_f32;
    if (v5 != NULL && (v1->f0x190_32 & 0x1000000) == 0) {
        v9 = v5->f0xa8_f32;
        v6 = v9 * v5->f0xac_f32 * v6;
        v7 = v9 * v5->f0xb0_f32 * v7;
        v8 = v9 * v5->f0xb4_f32 * v8;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v10 = (struct s_140ad2a40_35 *)this->f0x20_64;
    v11 = v2 == 0;
    if (!v11) {
        this->f0x150_64 = 0;
        this->f0x158_32 = 0;
        this->f0x144_64 = this->f0x150_64;
        this->f0x14c_32 = 0;
        this->f0x15c_8 = 0;
    }
    v12 = v10->f0xd0_32;
    if (v12 < 1) {
        v13 = 0xffffffff;
    } else {
        v14 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(this->f0x8_64 + 120) + 200) + ((int64_t)v12 << 3) - 8);
        if (v14 == 0) {
            v13 = 0xffffffff;
        } else {
            v15 = sub_140520bc0((void *)this + 104, v14);
            if (v15 == 0) {
                v13 = 0xffffffff;
            } else {
                v13 = *(uint32_u *)v15;
            }
        }
    }
    shadow_0 = 0x49000000;
    shadow_3 = 0x49000000;
    local_118 = 0x49000000;
    shadow_2 = 0xc9000000;
    local_114 = 0xc9000000;
    local_110 = 0xc9000000;
    if ((int32_t)this->f0x124_32 < 1) {
        v16 = 524288.0f;
        v17 = 0x49000000;
        v18 = -524288.0f;
        v19 = 0x49000000;
        v20 = 0xc9000000;
        v21 = 0xc9000000;
    } else {
        v22 = 0;
        v17 = 0x49000000;
        v23 = 0;
        do {
            v24 = (void *)((int32_t)(*(uint16_u *)(this->f0x60_64 + v22) * this->f0x120_32) + this->f0x58_64);
            v25 = v24 + 16;
            v26 = *(uint64_u *)v25;
            v27 = *(uint32_u *)(v24 + 92);
            v28 = v24 + 24;
            v29 = *(uint32_u *)v28;
            *(uint64_u *)v24 = v26;
            *(uint32_u *)(v24 + 8) = v29;
            if (((uint8_t)v27 & 1) != 0) {
                v30 = v24 + 44;
                v31 = *(uint32_u *)v30;
                *(uint64_u *)local_108 = v26;
                v32 = v29;
                v33 = *(float_u *)local_108;
                v34 = as_f32((uint32_t)(v26 >> 32));
                v35 = as_f32(v29);
            } else {
                if (((uint8_t)v27 & 4) != 0) {
                    *(uint64_u *)local_108 = v26;
                    v32 = v29;
                    v33 = *(float_u *)local_108;
                    v34 = as_f32((uint32_t)(v26 >> 32));
                    v35 = as_f32(v29);
                } else {
                    v33 = as_f32((uint32_t)a2) * *(float_u *)(v24 + 48) + *(float_u *)v25;
                    v34 = as_f32((uint32_t)a2) * *(float_u *)(v24 + 52) + *(float_u *)(v24 + 20);
                    v36 = as_f32((uint32_t)a2) * *(float_u *)(v24 + 56) + *(float_u *)v28;
                    v26 = v_shuffle32x4(insert128(a2, as_u32(v33), 0, 32), insert128(a2, as_u32(v34), 0, 32), 0, 4, 1, 5);
                    v32 = as_u32(v36);
                    v35 = v36;
                }
                v30 = v24 + 44;
                v37 = *(float_u *)v30;
                if (((uint8_t)v27 & 8) != 0) {
                    v31 = (uint128_t)as_u32(v37);
                } else {
                    v31 = insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)(v24 + 76) + v37), 0, 32);
                }
            }
            if (v11) {
                *(uint64_u *)v25 = v26;
                *(uint32_u *)v28 = v32;
                v38 = fmodf(v24, v27, v17, v31);
                v17 = shadow_0;
                v20 = shadow_2;
                v19 = shadow_3;
                v16 = as_f32(local_118);
                v21 = local_114;
                v18 = as_f32(local_110);
                *(uint32_u *)v30 = v38;
            } else {
                if (v13 != -1) {
                    v39 = v24 + v13;
                    v40 = (uint128_t)*(uint32_u *)(v39 + 12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v41 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v40), as_f32(*(uint32_u *)(v39 + 16) & 0x7fffffff)), as_f32(*(uint32_u *)(v39 + 20) & 0x7fffffff));
                    v17 = insert128(v40, as_u32(v41), 0, 32);
                } else {
                    v41 = f32_max_x86(f32_max_x86(as_f32(as_u32(v6 * *(float_u *)(v24 + 80)) & 0x7fffffff), as_f32(as_u32(v7 * *(float_u *)(v24 + 84)) & 0x7fffffff)), as_f32(as_u32(v8 * *(float_u *)(v24 + 88)) & 0x7fffffff));
                }
                *(uint64_u *)v25 = v26;
                *(uint32_u *)v28 = v32;
                *(uint32_u *)v30 = (uint32_t)fmodf(v24, v27, v17, v31);
                v42 = as_f32(local_114);
                v43 = as_f32(local_118);
                v44 = f32_min_x86(as_f32(shadow_0), v33 - v41);
                v45 = f32_max_x86(as_f32(shadow_2), v33 + v41);
                v46 = as_f32(local_110);
                v47 = f32_min_x86(as_f32(shadow_3), v34 - v41);
                shadow_0 = as_u32(v44);
                v48 = f32_max_x86(v42, v34 + v41);
                shadow_2 = as_u32(v45);
                shadow_3 = as_u32(v47);
                v16 = f32_min_x86(v43, v35 - v41);
                v18 = f32_max_x86(v46, v35 + v41);
                local_114 = as_u32(v48);
                local_118 = as_u32(v16);
                local_110 = as_u32(v18);
                v17 = (uint128_t)as_u32(v44);
                v19 = (uint128_t)as_u32(v47);
                v20 = (uint128_t)as_u32(v45);
                v21 = (uint128_t)as_u32(v48);
            }
            v49 = v23 + 1;
            v22 = v22 + 2;
            v23 = v49;
        } while (v23 < (int32_t)this->f0x124_32);
    }
    if (!v11) {
        *(float_u *)&local_f8[8] = v16;
        *(float_u *)&local_f8[20] = v18;
        *(uint8_t *)local_e0 = 1;
        v50 = *(uint32_u *)local_e0;
        *(uint64_u *)&local_f8[12] = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
        v51 = insert128(*(uint128_u *)local_f8, (uint64_t)v_shuffle32x4(v17, v19, 0, 4, 1, 5), 0, 64);
        *(uint128_u *)&this->f0x144_64 = v51;
        *(uint128_u *)local_f8 = v51;
        this->f0x154_64 = *(uint64_u *)&local_f8[16];
        this->f0x15c_32 = v50;
        if ((*(uint8_t *)(v10->f0x68_64 + 128) & 4) != 0) {
            v52 = (struct s_140ad2a40_39 *)sub_14038bc00((void *)this + 324, local_f8, this->f0x10_64 + 208);
            *(uint128_u *)&this->f0x144_64 = *(uint128_u *)v52;
            this->f0x154_64 = v52->f0x10_64;
            this->f0x15c_32 = v52->f0x18_32;
        }
    }
    return;
}
