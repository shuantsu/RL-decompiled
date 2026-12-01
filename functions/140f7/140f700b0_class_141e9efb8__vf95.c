/* class_141e9efb8::vf95 @ 0x140f700b0
 * name: class_141e9efb8::vf95 (vtable); C name class_141e9efb8__vf95
 * 1405 bytes, 30 blocks, 309 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f70182 (indirect)
 *   0x140f701ad sub_1405d5570
 *   0x140f701dc sub_1403a6150
 *   0x140f701fa (indirect)
 *   0x140f70222 sub_1403a6150
 *   0x140f70230 sub_140b05530
 *   0x140f7032a sub_1403a6150
 *   0x140f7034d (indirect)
 *   0x140f70379 sub_1403a6150
 *   0x140f7039a sqrt (import)
 *   0x140f703b8 (indirect)
 *   0x140f703f7 sub_1403a6150
 *   0x140f70412 (indirect)
 *   0x140f7043e sub_1403a6150
 *   0x140f70450 (indirect)
 *   0x140f70531 sub_1403a6150
 *   0x140f70552 (indirect)
 *   0x140f7057e sub_1403a6150
 *   0x140f7059c sqrt (import)
 *   0x140f705ba (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141e93960 u"EndTarget"
 *   0x141e93978 u"BeamColor"
 *   0x141e93aa0 u"EndTangent"
 *   0x141e93b88 u"EndTangentStrength"
 *   0x141e93bb0 u"EndTangent"
 *   0x141e93bc8 u"EndTangentStrength"
 *   0x141e93bf0 u"StartTangent"
 *   0x141e93c10 u"StartTangentStrength"
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141e9efb8 (slot 95, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 95 of 0x141e9efb8 vtable_141e9efb8 [code]
 * interface:
 *   signature: void class_141e9efb8__vf95(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e9ecb8::vf84 at 0x140f5a6fc, through class_141e9ecb8::vf95 (vf95_DumpTempAllocsToFile)
 */
struct class_141e9efb8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xb0_64, f0xb8_32, f0x11c_32, f0x120_64 */

struct s_140f700b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_32) == 12, "");

struct s_140f700b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_33) == 556, "");

struct s_1405d5570_0; /* likely: accessed elsewhere (types.h) */

struct s_140f700b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_34) == 608, "");

struct s_140f700b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_35) == 8, "");

struct s_140b05530_0; /* likely: accessed elsewhere (types.h) */

struct s_140f700b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_36) == 8, "");

struct s_140f700b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_37) == 608, "");

struct s_140f700b0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_38) == 8, "");

struct s_140f700b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_39) == 608, "");

struct s_140f700b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_40) == 8, "");

struct s_140f700b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_41) == 608, "");

struct s_140f700b0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_42) == 8, "");

struct s_140f700b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_43) == 608, "");

struct s_140f700b0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_44) == 8, "");

struct s_140f700b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_45) == 608, "");

struct s_140f700b0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_46) == 8, "");

struct s_140f700b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_47) == 608, "");

struct s_140f700b0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f700b0_48) == 8, "");

// 0x140f700b0 class_141e9efb8__vf95 (1405 bytes)
// likely: that there is no result (heuristic)
void class_141e9efb8__vf95(struct class_141e9efb8 *this, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2, v5, v7, v8, v9, v13, v17, v20, v23, v24, v26, v32, v39, v44, v45, v51, v58;
    void *v3, *v10, *v12, *v19, *v22, *v25, *v31, *v38, *v47, *v50, *v57;
    struct s_140f700b0_32 *v4;
    float v6, v27, v28, v29, v30, v33, v34, v43, v46, v48, v49, v52, v53;
    struct s_140f700b0_33 *v11;
    struct s_140f700b0_35 *v14;
    uint32_t v15, v18;
    struct s_140b05530_0 *v16;
    struct s_140f700b0_42 *v21;
    uint128_t v35, v36, v42, v54, v55, v60, v61;
    struct s_140f700b0_38 *v37;
    struct s_140f700b0_40 *v40;
    double v41;
    struct s_140f700b0_46 *v56;
    struct s_140f700b0_48 *v59;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3;
    v2 = v1 << 3;
    v3 = *(ptr_u *)(this->f0x120_64 + v2);
    if (v3 == NULL) {
        return;
    }
    if (a3 >= (int32_t)this->f0xb8_32) {
        VCALL(v3, 155)(v3, 1) /* likely */; return;
    }
    if (a3 != 0) {
        v4 = (struct s_140f700b0_32 *)(this->f0xb0_64 + (int64_t)(a3 - 1) * 12);
    } else {
        v4 = (struct s_140f700b0_32 *)(this->f0x40_64 + 144);
    }
    v5 = v4->f0x0_64;
    v6 = v4->f0x8_f32;
    v7 = v1 * 12;
    v8 = this->f0xb0_64 + v7;
    v9 = *(uint64_u *)v8;
    shadow_2 = *(uint32_u *)(v8 + 8);
    v10 = *(ptr_u *)v3;
    *(uint64_u *)local_c8 = v5;
    *(uint64_u *)local_b8 = v9;
    VTCALL(v10, 155)(v3, 0) /* likely */;
    v11 = *(ptr_u *)(this->f0x120_64 + v2);
    v11->f0x220_64 = v5;
    v11->f0x228_f32 = v6;
    sub_1405d5570(*(uint64_u *)(this->f0x120_64 + v2));
    v12 = (void *)(*(uint64_u *)(this->f0x120_64 + v2) + 600);
    v13 = *(uint64_u *)(*(uint64_u *)v12 + 32);
    v14 = (struct s_140f700b0_35 *)sub_1403a6150(shadow_0, u"EndTarget", 1);
    local_d0 = shadow_2;
    local_d8 = v9;
    ((fn_t)v13)(v12, v14->f0x0_64, &local_d8) /* likely */;
    v15 = this->f0x11c_32;
    v16 = *(ptr_u *)(this->f0x120_64 + v2);
    sub_140b05530(v16, *(uint64_u *)sub_1403a6150(shadow_0, u"BeamColor", 1), v15);
    if (a3 + 1 >= (int32_t)this->f0xb8_32) {
        v17 = *(uint64_u *)&g_1423e7980;
        v18 = *(uint32_u *)&g_1423e7988;
        v19 = (void *)(*(uint64_u *)(this->f0x120_64 + v2) + 600);
        v20 = *(uint64_u *)(*(uint64_u *)v19 + 32);
        v21 = (struct s_140f700b0_42 *)sub_1403a6150(shadow_0, u"EndTangent", 1);
        *(uint64_u *)local_c8 = v17;
        local_c0 = v18;
        ((fn_t)v20)(v19, v21->f0x0_64, local_c8) /* likely */;
        v22 = (void *)(*(uint64_u *)(this->f0x120_64 + v2) + 600);
        v23 = *(uint64_u *)(*(uint64_u *)v22 + 24);
        ((fn_t)v23)(v22, *(uint64_u *)sub_1403a6150(shadow_0, u"EndTangentStrength", 1), 0.0) /* likely */;
    } else {
        v24 = this->f0xb0_64 + v7;
        v25 = (void *)(v24 + 12);
        v26 = *(uint64_u *)v25;
        v27 = as_f32((uint32_t)v26) - *(float_u *)local_c8;
        v28 = *(float_u *)(v24 + 20) - v6;
        v29 = as_f32((uint32_t)(*(uint64_u *)v25 >> 32));
        v30 = v29 - *(float_u *)&local_c8[4];
        v31 = (void *)(*(uint64_u *)(this->f0x120_64 + v2) + 600);
        v32 = *(uint64_u *)(*(uint64_u *)v31 + 32);
        v33 = v30 * v30 + v27 * v27 + v28 * v28;
        if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
            if (!(1e-8f > v33)) {
                v34 = 1.0f / f32_sqrt(v33);
                v35 = insert128(0x3f800000, as_u32(v34 * v27), 0, 32);
                v36 = insert128(0x3f800000, as_u32(v34 * v30), 0, 32);
                v28 = v34 * v28;
            } else {
                v35 = 0;
                v36 = 0;
                v28 = 0.0f;
            }
        } else {
            v35 = insert128((uint128_t)v26, as_u32(v27), 0, 32);
            v36 = insert128(((uint128_t)as_u32(v29) << 96) | (((uint128_t)as_u32(v29) << 64) | (((uint64_t)as_u32(v29) << 32) | as_u32(v29))), as_u32(v30), 0, 32);
        }
        v37 = (struct s_140f700b0_38 *)sub_1403a6150(shadow_0, u"EndTangent", 1);
        local_c0 = as_u32(v28);
        *(uint64_u *)local_c8 = v_shuffle32x4(v35, v36, 0, 4, 1, 5);
        ((fn_t)v32)(v31, v37->f0x0_64, local_c8) /* likely */;
        v38 = (void *)(*(uint64_u *)(this->f0x120_64 + v2) + 600);
        v39 = *(uint64_u *)(*(uint64_u *)v38 + 24);
        v40 = (struct s_140f700b0_40 *)sub_1403a6150(shadow_0, u"EndTangentStrength", 1);
        v41 = (double)v33;
        if (0.0 > v41) {
            sqrt(v41, /*out xmm0*/ &v42) /* likely */;
        } else {
            v42 = v_fsqrt64x2((uint128_t)as_u64(v41));
        }
        ((fn_t)v39)(v38, v40->f0x0_64, (float)as_f64((uint64_t)v42) * 0.5f) /* likely */;
    }
    if (a3 - 2 < 0) {
        return;
    }
    v43 = *(float_u *)&local_b8[4];
    v44 = this->f0xb0_64 + v7;
    v45 = *(uint64_u *)(v44 - 24);
    v46 = as_f32(shadow_2) - *(float_u *)(v44 - 16);
    v47 = (void *)this->f0x120_64;
    v48 = *(float_u *)local_b8 - as_f32((uint32_t)v45);
    *(uint64_u *)local_b8 = v45;
    v49 = v43 - as_f32((uint32_t)(v45 >> 32));
    v50 = (void *)(*(uint64_u *)(v47 + v2) + 600);
    v51 = *(uint64_u *)(*(uint64_u *)v50 + 32);
    v52 = v49 * v49 + v48 * v48 + v46 * v46;
    if (f32_unordered(v52, 1.0f) || f32_lessgreater(v52, 1.0f)) {
        if (!(1e-8f > v52)) {
            v53 = 1.0f / f32_sqrt(v52);
            v54 = (uint128_t)as_u32(v48 * v53);
            v55 = (uint128_t)as_u32(v49 * v53);
            v46 = v46 * v53;
        } else {
            v54 = 0;
            v55 = 0;
            v46 = 0.0f;
        }
    } else {
        v54 = (uint128_t)as_u32(v48);
        v55 = (uint128_t)as_u32(v49);
    }
    v56 = (struct s_140f700b0_46 *)sub_1403a6150(shadow_0, u"StartTangent", 1);
    local_b0 = as_u32(v46);
    *(uint64_u *)local_b8 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
    ((fn_t)v51)(v50, v56->f0x0_64, local_b8) /* likely */;
    v57 = (void *)(*(uint64_u *)(this->f0x120_64 + v2) + 600);
    v58 = *(uint64_u *)(*(uint64_u *)v57 + 24);
    v59 = (struct s_140f700b0_48 *)sub_1403a6150(shadow_0, u"StartTangentStrength", 1);
    v60 = v_fconvert32to64x2((uint64_t)as_u32(v52));
    if (0.0 > as_f64((uint64_t)v60)) {
        sqrt(v60, /*out xmm0*/ &v61) /* likely */;
    } else {
        v61 = v_fsqrt64x2(v60);
    }
    ((fn_t)v58)(v57, v59->f0x0_64, (float)as_f64((uint64_t)v61) * 0.5f) /* likely */;
    return;
}
