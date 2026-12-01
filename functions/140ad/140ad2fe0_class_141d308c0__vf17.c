/* class_141d308c0::vf17 @ 0x140ad2fe0
 * name: class_141d308c0::vf17 (vtable); C name class_141d308c0__vf17
 * 1559 bytes, 44 blocks, 301 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140ad33be fmodf (import)
 *   0x140ad3578 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ad35a1 sub_14038bc00
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140ad2fe0: likely: the text leaves out a computation its likely facts hide: fadd at 0x140ad3358 from fmul at 0x140ad3352 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140ad33be
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d308c0 (slot 17, overrides class_141d30380::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141d308c0 vtable_141d308c0 [code]
 * interface:
 *   signature: i64@rax class_141d308c0__vf17(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5d5, through class_141d30380::vf17
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd9d0, through class_141d308c0::vf17
 */
struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x144_64, f0x14c_32, f0x150_64, f0x154_64, f0x158_32, f0x15c_8, f0x15c_32, f0x1b8_64, f0x1cc_32 */

struct s_140ad2fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ad2fe0_34 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[24];
    uint64_t f0x260_64; /* struct s_140ad2fe0_33 * */
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2fe0_32) == 724, "");

struct s_140ad2fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2fe0_33) == 165, "");

struct s_140ad2fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2fe0_34) == 184, "");

struct s_140ad2fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2fe0_35) == 284, "");

struct s_140ad2fe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ad2fe0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2fe0_36) == 112, "");

struct s_140ad2fe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2fe0_37) == 129, "");

struct s_140ad2fe0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2fe0_38) == 28, "");

// 0x140ad2fe0 class_141d308c0__vf17 (1559 bytes)
// likely: the result (heuristic)
uint64_t class_141d308c0__vf17(struct class_141d308c0 *this, uint128_t a2)
{
    struct s_140ad2fe0_32 *v1;
    uint32_t v2, v3, v30, v34, v38, v40, v44, v62, v65;
    struct s_140ad2fe0_33 *v4;
    float v5, v6, v7, v8, v10, v11, v13, v14, v17, v22, v23, v24, v25, v26, v27, v28, v41, v42, v43, v45,
        v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59;
    struct s_140ad2fe0_34 *v9;
    uint128_t v12, v18, v19, v20, v21, v39, v50, v61, v63;
    uint64_t v15, v29, v32, v36;
    bool v16;
    int32_t v31, v60;
    void *v33, *v35;
    uint8_t v37;
    struct s_140ad2fe0_38 *v64;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[24];
    uint8_t local_100[4];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140ad2fe0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)this->f0x124_32 < 1) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x2d0_32;
    if ((v2 & 0x2200) != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140ad2fe0_33 *)v1->f0x260_64;
        if (v4 == NULL) {
            v3 = 0;
        } else if ((v4->f0xa4_8 & 8) == 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    local_11c = 0x3f800000;
    if (this->f0x1cc_32 != 0) {
        v5 = 1.0f;
        v6 = 1.0f;
        v7 = 1.0f;
    } else {
        v8 = v1->f0x238_f32;
        v5 = v8 * v1->f0x240_f32;
        v6 = v8 * v1->f0x23c_f32;
        v7 = v8 * v1->f0x244_f32;
        local_11c = as_u32(v5);
    }
    v9 = (struct s_140ad2fe0_34 *)v1->f0x90_64;
    if (v9 != NULL && (v1->f0x190_32 & 0x1000000) == 0) {
        v10 = v9->f0xa8_f32;
        v11 = v10 * v9->f0xb4_f32;
        v5 = v5 * (v10 * v9->f0xb0_f32);
        v6 = v6 * (v10 * v9->f0xac_f32);
        local_11c = as_u32(v5);
        v7 = v7 * v11;
    }
    if ((v2 >> 9) & 1) {
        *(uint64_u *)&local_118[16] = 0;
        v1 = NULL;
        v12 = 0;
        v13 = 0.0f;
        v14 = *(float_u *)&local_118[20];
        *(uint32_u *)local_100 = (uint32_t)(uint64_t)v1;
    } else {
        v1 = (struct s_140ad2fe0_32 *)this->f0x1b8_64;
        if (v1 == NULL) {
            v12 = 0;
            v13 = 0.0f;
            v14 = 0.0f;
        } else {
            v15 = *(uint64_u *)((void *)v1 + 272);
            v12 = *(uint128_u *)((void *)v1 + 256);
            v1 = (struct s_140ad2fe0_32 *)(uint64_t)*(uint32_u *)((void *)v1 + 280);
            *(uint64_u *)&local_118[16] = v15;
            v13 = *(float_u *)&local_118[16];
            v14 = as_f32((uint32_t)(v15 >> 32));
            *(uint32_u *)local_100 = (uint32_t)(uint64_t)v1;
        }
    }
    v16 = v3 == 0;
    if (!v16) {
        this->f0x150_64 = 0;
        this->f0x158_32 = 0;
        this->f0x144_64 = this->f0x150_64;
        this->f0x14c_32 = 0;
        this->f0x15c_8 = 0;
    }
    shadow_0 = 0x49000000;
    shadow_3 = 0x49000000;
    local_128 = 0x49000000;
    shadow_2 = 0xc9000000;
    local_124 = 0xc9000000;
    local_120 = 0xc9000000;
    if ((int32_t)this->f0x124_32 < 1) {
        v17 = 524288.0f;
        v18 = 0xc9000000;
        v19 = 0xc9000000;
        v20 = 0x49000000;
        v21 = 0x49000000;
        v22 = -524288.0f;
    } else {
        v23 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7));
        v24 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5));
        v25 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6));
        v26 = (as_f32((uint32_t)v12) + v23 - (as_f32((uint32_t)v12) - v23)) * 0.5f;
        local_f8 = as_u32(v26);
        v27 = (v24 + v13 - (v24 - v13)) * 0.5f;
        v28 = (v25 + v14 - (v25 - v14)) * 0.5f;
        local_f4 = as_u32(v27);
        local_f0 = as_u32(v28);
        v29 = 0;
        v30 = 0;
        for (;;) {
            v31 = *(uint16_u *)(v29 + this->f0x60_64) * this->f0x120_32;
            v32 = v31 + this->f0x58_64;
            v33 = (void *)(v32 + 24);
            v34 = *(uint32_u *)v33;
            v35 = (void *)(v32 + 16);
            v36 = *(uint64_u *)v35;
            *(uint64_u *)v32 = v36;
            *(uint32_u *)(v32 + 8) = v34;
            v37 = *(uint32_u *)(v32 + 92);
            if ((v37 & 1) != 0) {
                v38 = *(uint32_u *)v33;
                v39 = *(uint32_u *)(v32 + 44);
                *(uint64_u *)local_e8 = v36;
                v40 = v38;
                v41 = *(float_u *)local_e8;
                v42 = as_f32((uint32_t)(v36 >> 32));
                v43 = as_f32(v38);
            } else {
                if ((v37 & 4) != 0) {
                    v44 = *(uint32_u *)v33;
                    *(uint64_u *)local_e8 = v36;
                    v40 = v44;
                    v41 = *(float_u *)local_e8;
                    v42 = as_f32((uint32_t)(v36 >> 32));
                    v43 = as_f32(v44);
                } else {
                    v41 = as_f32((uint32_t)a2) * *(float_u *)(v32 + 48) + *(float_u *)v35;
                    v42 = as_f32((uint32_t)a2) * *(float_u *)(v32 + 52) + *(float_u *)(v32 + 20);
                    v45 = as_f32((uint32_t)a2) * *(float_u *)(v32 + 56) + *(float_u *)v33;
                    v36 = v_shuffle32x4(insert128(a2, as_u32(v41), 0, 32), insert128(a2, as_u32(v42), 0, 32), 0, 4, 1, 5);
                    v40 = as_u32(v45);
                    v43 = v45;
                }
                v46 = *(float_u *)(v32 + 44);
                if ((v37 & 8) != 0) {
                    v39 = (uint128_t)as_u32(v46);
                } else {
                    v39 = insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)(v32 + 76) + v46), 0, 32);
                }
            }
            v47 = v28 * *(float_u *)(v32 + 88) * v7;
            v48 = v26 * *(float_u *)(v32 + 80) * v6;
            v49 = v27 * *(float_u *)(v32 + 84) * v5;
            v1 = (struct s_140ad2fe0_32 *)fmodf((uint32_t)v31, 6.2831855f, v39, /*out xmm0*/ &v50);
            v51 = as_f32(shadow_0);
            *(uint64_u *)v35 = v36;
            v52 = as_f32(shadow_3);
            *(uint32_u *)(v32 + 44) = v50;
            *(uint32_u *)v33 = v40;
            if (v16) {
                v17 = as_f32(local_128);
                v18 = shadow_2;
                v19 = local_124;
                v20 = (uint128_t)as_u32(v51);
                v21 = (uint128_t)as_u32(v52);
                v22 = as_f32(local_120);
            } else {
                v53 = f32_min_x86(v51, v41 - v48);
                v54 = as_f32(local_128);
                v55 = f32_max_x86(as_f32(shadow_2), v48 + v41);
                v56 = as_f32(local_124);
                shadow_0 = as_u32(v53);
                v57 = f32_min_x86(v52, v42 - v49);
                shadow_2 = as_u32(v55);
                v58 = as_f32(local_120);
                v59 = f32_max_x86(v56, v49 + v42);
                shadow_3 = as_u32(v57);
                v17 = f32_min_x86(v54, v43 - v47);
                v22 = f32_max_x86(v58, v47 + v43);
                local_124 = as_u32(v59);
                local_128 = as_u32(v17);
                local_120 = as_u32(v22);
                v18 = (uint128_t)as_u32(v55);
                v19 = (uint128_t)as_u32(v59);
                v20 = (uint128_t)as_u32(v53);
                v21 = (uint128_t)as_u32(v57);
            }
            v5 = as_f32(local_11c);
            v60 = v30 + 1;
            v27 = as_f32(local_f4);
            v28 = as_f32(local_f0);
            if (v60 >= (int32_t)this->f0x124_32) break;
            v29 = v29 + 2;
            v26 = as_f32(local_f8);
            v30 = v60;
        }
    }
    if (v16) {
        return (uint64_t)v1;
    }
    *(float_u *)&local_118[8] = v17;
    *(uint64_u *)&local_118[12] = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
    v61 = *(uint128_u *)local_118;
    *(uint8_t *)local_100 = 1;
    v62 = *(uint32_u *)local_100;
    v63 = insert128(v61, (uint64_t)v_shuffle32x4(v20, v21, 0, 4, 1, 5), 0, 64);
    *(float_u *)&local_118[20] = v22;
    *(uint128_u *)&this->f0x144_64 = v63;
    *(uint128_u *)local_118 = v63;
    this->f0x154_64 = *(uint64_u *)&local_118[16];
    this->f0x15c_32 = v62;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = *(ptr_u *)(this->f0x20_64 + 104);
    if ((*(uint8_t *)((void *)v1 + 128) & 4) != 0) {
        v64 = (struct s_140ad2fe0_38 *)sub_14038bc00((void *)this + 324, local_118, this->f0x10_64 + 208);
        *(uint128_u *)&this->f0x144_64 = *(uint128_u *)v64;
        this->f0x154_64 = v64->f0x10_64;
        v65 = v64->f0x18_32;
        this->f0x15c_32 = v65;
        v1 = (struct s_140ad2fe0_32 *)(uint64_t)v65;
    }
    return (uint64_t)v1;
}
