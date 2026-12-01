/* class_141c86080::vf85 @ 0x14071fc20
 * name: class_141c86080::vf85 (vtable); C name class_141c86080__vf85
 * 2117 bytes, 62 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071fcb9 (indirect)
 *   0x14071fd37 sub_140381900
 *   0x14071fd53 (indirect)
 *   0x14071fdd7 sub_140396190
 *   0x14071fdf1 sub_1403e43f0
 *   0x14071fe08 sub_140324820
 *   0x14071fe35 sub_140708860
 *   0x14071ff5f sub_140708860
 *   0x14071ff83 sub_140375a70
 *   0x14071ffac sub_140385260
 *   0x14071ffcf (indirect)
 *   0x140720014 sub_14036c520
 *   0x14072011d sub_140381900
 *   0x1407201fe sub_1407089a0
 *   0x14072020d sub_140381900
 *   0x14072040d sub_14036d810
 * structure: 28 ifs, 1 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141c7d520 u"UnrealEd"
 *   0x141c7d538 "Error_UnknownInterpolationType"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c86080 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf85(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c86080::vf83 at 0x140700f5a, through class_141c86080::vf85 (vf85_DumpTempAllocsToFile)
 */
struct s_14071fc20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_3) == 72, "");

struct s_14071fc20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_1) == 233, "");

struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x118_8, f0x11c_8 */

struct s_14071fc20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[68];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_32) == 232, "");

struct s_14071fc20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_33) == 12, "");

struct s_14071fc20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_14071fc20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_34) == 1096, "");

struct s_14071fc20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_35) == 604, "");

struct s_14071fc20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_36) == 12, "");

struct s_14040a3c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071fc20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_14071fc20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_37) == 1096, "");

struct s_14071fc20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_38) == 604, "");

struct s_14071fc20_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071fc20_39) == 12, "");

// 0x14071fc20 class_141c86080__vf85 (2117 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf85(struct class_141c86080 *this, struct s_14071fc20_1 *a2, int32_t a3, struct s_14071fc20_3 *a4)
{
    uint64_t v1, v6, v19, v20;
    uint8_t v2, v5;
    void *v3;
    struct s_14071fc20_32 *v4;
    struct s_14040a3c0_0 *v7;
    uint128_t v8, v9, v10, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v41;
    struct s_14071fc20_33 *v11;
    struct s_14071fc20_34 *v12;
    struct s_14071fc20_35 *v13;
    float v14, v15, v16, v17, v38, v39, v40, v42, v43, v44, v46, v47, v48, v49, v50, v51;
    struct s_14071fc20_36 *v18;
    struct s_14040a3c0_0 *v21;
    struct s_14071fc20_37 *v30;
    struct s_14071fc20_38 *v31;
    struct s_14071fc20_39 *v37;
    int32_t v45;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a3 < 0) {
        return;
    }
    v1 = a3;
    v2 = a2->f0xe8_8;
    if (a3 >= (int32_t)a2->f0xd0_32) {
        return;
    }
    v3 = (void *)a4->f0x40_64;
    v4 = (struct s_14071fc20_32 *)VCALL(v3, 78)(v3) /* likely */;
    if (v4 == NULL) {
        return;
    }
    v5 = this->f0x11c_8;
    if (v5 == 1 && a3 == 0) {
        return;
    }
    if ((this->f0x118_8 & 4) != 0) {
        return;
    }
    v6 = v4->f0xe0_64;
    if (v6 != 0) {
        if (v5 == 0) {
            v7 = (struct s_14040a3c0_0 *)sub_140708860(&local_158, v4);
            v8 = *(uint128_u *)((void *)v7 + 16);
            v9 = *(uint128_u *)((void *)v7 + 32);
            v10 = *(uint128_u *)((void *)v7 + 48);
            goto L_b24;
        }
    } else if (v5 == 0) {
        *(uint64_u *)local_1c8 = v4->f0x90_64;
        local_1c0 = v4->f0x98_32;
        v11 = (struct s_14071fc20_33 *)sub_140381900((void *)v4 + 156, local_198);
        *(uint64_u *)local_1b8 = v11->f0x0_64;
        local_1b0 = v11->f0x8_32;
        v12 = (struct s_14071fc20_34 *)VCALL(v4, 182)(v4, local_198) /* likely */;
        if (v12 != NULL) {
            v13 = (struct s_14071fc20_35 *)v12->f0x440_64;
            if (v13 != NULL) {
                v14 = as_f32(local_1b0);
                v15 = *(float_u *)&local_1b8[4];
                v16 = *(float_u *)local_1b8;
                v17 = as_f32(local_1c0) - v13->f0x258_f32;
                goto L_b51;
            }
        }
        v14 = as_f32(local_1b0);
        v15 = *(float_u *)&local_1b8[4];
        v16 = *(float_u *)local_1b8;
        v17 = as_f32(local_1c0);
        goto L_b51;
    }
    if (v5 != 1) {
        v18 = (struct s_14071fc20_36 *)sub_140396190(&local_1a8, "Error_UnknownInterpolationType", u"UnrealEd", 0);
        if (v18->f0x8_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = v18->f0x0_64;
        }
        sub_1403e43f0(0, v19) /* likely */;
        local_1a0 = 0;
        v20 = local_1a8;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        *(uint32_u *)(v1 * 28 + a2->f0xc8_64 + 4) = 0;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = as_f32(local_1c0);
        goto L_b51;
    }
    if (v6 == 0) {
        v8 = *(uint128_u *)((void *)a4 + 144);
        v9 = *(uint128_u *)((void *)a4 + 160);
        v10 = *(uint128_u *)((void *)a4 + 176);
    } else {
        v21 = (struct s_14040a3c0_0 *)sub_140708860(&local_158, v4);
        v22 = *(uint128_u *)((void *)v21 + 16);
        v23 = *(uint128_u *)v21;
        v24 = *(uint128_u *)((void *)v21 + 32);
        v25 = *(uint128_u *)((void *)v21 + 48);
        v26 = *(uint128_u *)((void *)a4 + 144);
        v27 = *(uint128_u *)((void *)a4 + 160);
        v28 = *(uint128_u *)((void *)a4 + 176);
        v8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v23), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v22)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v24)), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v25));
        v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v23), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v22)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v24)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v25));
        v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v23), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v22)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v24)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v25));
    }
L_b24:
    v29 = sub_140375a70(0, v8, v9, v10);
    local_168 = __clobbered_xmm2;
    sub_140385260((void *)v4 + 156, local_178, local_188);
    *(uint64_u *)local_1c8 = v4->f0x90_64;
    local_1c0 = v4->f0x98_32;
    v30 = (struct s_14071fc20_37 *)VCALL(v4, 182)(v4, local_178, local_188) /* likely */;
    if (v30 == NULL) {
        v17 = as_f32(local_1c0);
    } else {
        v31 = (struct s_14071fc20_38 *)v30->f0x440_64;
        if (v31 == NULL) {
            v17 = as_f32(local_1c0);
        } else {
            v17 = as_f32(local_1c0) - v31->f0x258_f32;
            local_1c0 = as_u32(v17);
        }
    }
    sub_14036c520(&local_118, local_188, local_1c8);
    v32 = local_118;
    local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v29)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), __clobbered_xmm3));
    v33 = local_108;
    local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v29)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), __clobbered_xmm3));
    v34 = local_f8;
    local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v29)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), __clobbered_xmm3));
    v35 = local_e8;
    v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v29)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), __clobbered_xmm3));
    local_128 = v36;
    if (v2 < 3) {
        *(uint32_u *)local_1c8 = v36;
        *(uint32_u *)&local_1c8[4] = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = as_f32((uint32_t)v_shuffle32x4(v36, v36, 2, 2, 6, 6));
    } else if ((uint8_t)(v2 - 3) > 2) {
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
    } else {
        v37 = (struct s_14071fc20_39 *)sub_140381900(local_178, &local_1a8);
        v38 = v37->f0x0_f32 * 0.0027777778f;
        v39 = v37->f0x4_f32 * 0.0027777778f;
        v40 = v37->f0x8_f32 * 0.0027777778f;
        v41 = local_168;
        v42 = v39 * as_f32((uint32_t)__clobbered_xmm1) + v38 * as_f32((uint32_t)v29) + v40 * as_f32((uint32_t)v41) + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
        v43 = v39 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v38 * as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 5, 5)) + v40 * as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
        v44 = v39 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v38 * as_f32((uint32_t)v_shuffle32x4(v29, v29, 2, 2, 6, 6)) + v40 * as_f32((uint32_t)v_shuffle32x4(v41, v41, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
        sub_1407089a0(local_198, &local_158, local_1c8) /* likely */;
        sub_140381900(local_198, local_1b8);
        v16 = (float)((int32_t)f32_to_i32_nearest(v42 + v42 + 0.5f) >> 1) * 360.0f + *(float_u *)local_1b8;
        v15 = (float)((int32_t)f32_to_i32_nearest(v43 + v43 + 0.5f) >> 1) * 360.0f + *(float_u *)&local_1b8[4];
        v14 = (float)((int32_t)f32_to_i32_nearest(v44 + v44 + 0.5f) >> 1) * 360.0f + as_f32(local_1b0);
        if ((int32_t)a2->f0xd0_32 >= 2) {
            v45 = (a3 < 1 ? (uint32_t)1 : 0xffffffff) + a3;
            if (v2 == 3) {
                v46 = *(float_u *)((int64_t)v45 * 28 + a2->f0xc8_64 + 4);
                v47 = 0.0f;
                v48 = 0.0f;
            } else if (v2 == 4) {
                v46 = 0.0f;
                v48 = *(float_u *)((int64_t)v45 * 28 + a2->f0xc8_64 + 4);
                v47 = 0.0f;
            } else {
                v46 = 0.0f;
                v47 = *(float_u *)((int64_t)v45 * 28 + a2->f0xc8_64 + 4);
                v48 = 0.0f;
            }
            v49 = v16 - v46;
            v50 = v15 - v48;
            v51 = v14 - v47;
            if (!(v49 > 180.0f)) {
                if (-180.0f > v49) {
                    v16 = v16 + 360.0f;
                }
            } else {
                v16 = v16 - 360.0f;
            }
            if (!(v50 > 180.0f)) {
                if (-180.0f > v50) {
                    v15 = v15 + 360.0f;
                }
            } else {
                v15 = v15 + -360.0f;
            }
            if (!(v51 > 180.0f)) {
                if (-180.0f > v51) {
                    v14 = v14 + 360.0f;
                }
            } else {
                v14 = v14 + -360.0f;
            }
        }
    }
L_b51:
    if (v2 > 5) {
        sub_14036d810((void *)a2 + 200, a2->f0xe0_32);
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        *(uint32_u *)(v1 * 28 + a2->f0xc8_64 + 4) = *(uint32_u *)local_1c8;
        break;
    case 1:
        *(uint32_u *)(v1 * 28 + a2->f0xc8_64 + 4) = *(uint32_u *)&local_1c8[4];
        break;
    case 2:
        *(float_u *)(v1 * 28 + a2->f0xc8_64 + 4) = v17;
        break;
    case 3:
        *(float_u *)(v1 * 28 + a2->f0xc8_64 + 4) = v16;
        break;
    case 4:
        *(float_u *)(v1 * 28 + a2->f0xc8_64 + 4) = v15;
        break;
    case 5:
        *(float_u *)(v1 * 28 + a2->f0xc8_64 + 4) = v14;
        break;
    default:
        __unreachable();
    }
    sub_14036d810((void *)a2 + 200, a2->f0xe0_32);
    return;
}
