/* class_141c86080::vf84 @ 0x140722b70
 * name: class_141c86080::vf84 (vtable); C name class_141c86080__vf84
 * 1838 bytes, 44 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140722bc7 (indirect)
 *   0x140722c34 (indirect)
 *   0x140722c7e sub_140381900
 *   0x140722ccc sub_140396190
 *   0x140722ce6 sub_1403e43f0
 *   0x140722cfd sub_140324820
 *   0x140722d40 sub_140708860
 *   0x140722e6b sub_140708860
 *   0x140722e8f sub_140375a70
 *   0x140722eb5 sub_140385260
 *   0x140722ed8 (indirect)
 *   0x140722f11 sub_14036c520
 *   0x140723034 sub_140381900
 *   0x14072310b sub_1407089a0
 *   0x14072311a sub_140381900
 *   0x140723259 sub_14036db10
 *   0x140723269 sub_14036db10
 * structure: 22 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141c7d4e8 u"UnrealEd"
 *   0x141c7d500 "Error_UnknownInterpolationType"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c86080 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c86080::vf82 at 0x140701a01, through class_141c86080::vf84 (vf84_DumpTempAllocsToFile)
 */
struct s_140722b70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_2) == 72, "");

struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xe0_64, f0xe8_32, f0x110_32, f0x114_32, f0x118_8, f0x11c_8 */

struct s_140722b70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_32) == 232, "");

struct s_140722b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_140722b70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_33) == 1096, "");

struct s_140722b70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_34) == 604, "");

struct s_140722b70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_35) == 12, "");

struct s_14036db10_0; /* likely: accessed elsewhere (types.h) */

struct s_140722b70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_36) == 12, "");

struct s_14040a3c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140722b70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_140722b70_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_37) == 1096, "");

struct s_140722b70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_38) == 604, "");

struct s_140722b70_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b70_39) == 12, "");

// 0x140722b70 class_141c86080__vf84 (1838 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf84(struct class_141c86080 *this, int32_t a2, struct s_140722b70_2 *a3)
{
    uint64_t v1, v4, v11, v12, v13, v14, v15, v33, v34, v48, v49, v53, v54, v59, v60, v63;
    void *v2;
    struct s_140722b70_32 *v3;
    uint8_t v5;
    struct s_14040a3c0_0 *v6;
    uint128_t v7, v8, v9, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v32, v45, v46;
    struct s_140722b70_36 *v10;
    struct s_14036db10_0 *v16;
    struct s_14040a3c0_0 *v17;
    struct s_140722b70_37 *v26;
    struct s_140722b70_38 *v27;
    struct s_140722b70_39 *v35;
    float v36, v37, v38, v39, v40, v41, v42, v43, v44, v50, v51, v52, v57;
    int32_t v47;
    uint32_t v55, v62;
    struct s_140722b70_33 *v56;
    struct s_140722b70_34 *v58;
    struct s_140722b70_35 *v61;
    uint8_t local_158[8];
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    if (a2 < 0) {
        return;
    }
    v1 = a2;
    if (a2 >= (int32_t)this->f0xe8_32) {
        return;
    }
    v2 = (void *)a3->f0x40_64;
    v3 = (struct s_140722b70_32 *)VCALL(v2, 78)(v2) /* likely */;
    if (v3 == NULL) {
        return;
    }
    if ((this->f0x118_8 & 4) != 0) {
        return;
    }
    v4 = v3->f0xe0_64;
    if (v4 != 0 || this->f0x11c_8 != (uint8_t)v4) {
        v5 = this->f0x11c_8;
        if (v5 == 0) {
            v6 = (struct s_14040a3c0_0 *)sub_140708860(&local_108, v3);
            v7 = *(uint128_u *)((void *)v6 + 16);
            v8 = *(uint128_u *)((void *)v6 + 32);
            v9 = *(uint128_u *)((void *)v6 + 48);
        } else {
            if (v5 != 1) {
                v10 = (struct s_140722b70_36 *)sub_140396190(&local_148, "Error_UnknownInterpolationType", u"UnrealEd", 0);
                if (v10->f0x8_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = v10->f0x0_64;
                }
                sub_1403e43f0(0, v11) /* likely */;
                local_140 = 0;
                v12 = local_148;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                }
                v13 = v1 * 68;
                v14 = this->f0xc8_64 + v13;
                *(uint64_u *)(v14 + 4) = 0;
                *(uint32_u *)(v14 + 12) = 0;
                v15 = v13 + this->f0xe0_64;
                *(uint64_u *)(v15 + 4) = 0;
                *(uint32_u *)(v15 + 12) = 0;
                v16 = (void *)this + 224;
                goto L_b41;
            }
            if (v4 == 0) {
                v7 = *(uint128_u *)((void *)a3 + 144);
                v8 = *(uint128_u *)((void *)a3 + 160);
                v9 = *(uint128_u *)((void *)a3 + 176);
            } else {
                v17 = (struct s_14040a3c0_0 *)sub_140708860(&local_108, v3);
                v18 = *(uint128_u *)((void *)v17 + 16);
                v19 = *(uint128_u *)v17;
                v20 = *(uint128_u *)((void *)v17 + 32);
                v21 = *(uint128_u *)((void *)v17 + 48);
                v22 = *(uint128_u *)((void *)a3 + 144);
                v23 = *(uint128_u *)((void *)a3 + 160);
                v24 = *(uint128_u *)((void *)a3 + 176);
                v7 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v21));
                v8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v21));
                v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v19), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v18)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v21));
            }
        }
        v25 = sub_140375a70(0, v7, v8, v9);
        sub_140385260((void *)v3 + 156, local_118, local_138);
        *(uint64_u *)local_158 = v3->f0x90_64;
        local_150 = v3->f0x98_32;
        v26 = (struct s_140722b70_37 *)VCALL(v3, 182)(v3, local_118, local_138) /* likely */;
        if (v26 != NULL) {
            v27 = (struct s_140722b70_38 *)v26->f0x440_64;
            if (v27 != NULL) {
                local_150 = as_u32(as_f32(local_150) - v27->f0x258_f32);
            }
        }
        sub_14036c520(&local_c8, local_138, local_158);
        v28 = local_c8;
        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), __clobbered_xmm3));
        v29 = local_b8;
        local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), __clobbered_xmm3));
        v30 = local_a8;
        local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), __clobbered_xmm3));
        v31 = local_98;
        v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v25)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), __clobbered_xmm3));
        local_d8 = v32;
        v33 = v1 * 68;
        v34 = v33 + this->f0xc8_64;
        *(uint32_u *)(v34 + 4) = v32;
        *(uint32_u *)(v34 + 8) = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
        *(uint32_u *)(v34 + 12) = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
        v35 = (struct s_140722b70_39 *)sub_140381900(local_118, &local_148);
        v36 = v35->f0x0_f32 * 0.0027777778f;
        v37 = v35->f0x4_f32 * 0.0027777778f;
        v38 = v35->f0x8_f32 * 0.0027777778f;
        v39 = as_f32((uint32_t)__clobbered_xmm1) * v37 + as_f32((uint32_t)v25) * v36 + as_f32((uint32_t)__clobbered_xmm2) * v38 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
        v40 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v37 + as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 5, 5)) * v36 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v38 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
        v41 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v37 + as_f32((uint32_t)v_shuffle32x4(v25, v25, 2, 2, 6, 6)) * v36 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v38 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
        sub_1407089a0(local_128, &local_108, local_158) /* likely */;
        sub_140381900(local_128, local_158);
        v42 = (float)((int32_t)f32_to_i32_nearest(v39 + v39 + 0.5f) >> 1) * 360.0f + *(float_u *)local_158;
        v43 = (float)((int32_t)f32_to_i32_nearest(v40 + v40 + 0.5f) >> 1) * 360.0f + *(float_u *)&local_158[4];
        v44 = (float)((int32_t)f32_to_i32_nearest(v41 + v41 + 0.5f) >> 1) * 360.0f + as_f32(local_150);
        if ((int32_t)this->f0xe8_32 < 2) {
            v45 = (uint128_t)as_u32(v42);
            v46 = (uint128_t)as_u32(v43);
        } else {
            if (a2 > 0) {
                v47 = a2 - 1;
            } else {
                v47 = a2 + 1;
            }
            v48 = (int64_t)v47 * 68 + this->f0xe0_64;
            v49 = *(uint64_u *)(v48 + 4);
            v50 = v42 - as_f32((uint32_t)v49);
            v51 = v43 - as_f32((uint32_t)(v49 >> 32));
            v52 = v44 - *(float_u *)(v48 + 12);
            if (!(v50 > 180.0f)) {
                if (!(-180.0f > v50)) {
                    v45 = (uint128_t)as_u32(v42);
                } else {
                    v45 = (uint128_t)as_u32(v42 + 360.0f);
                }
            } else {
                v45 = (uint128_t)as_u32(v42 - 360.0f);
            }
            if (!(v51 > 180.0f)) {
                if (!(-180.0f > v51)) {
                    v46 = (uint128_t)as_u32(v43);
                } else {
                    v46 = (uint128_t)as_u32(v43 + 360.0f);
                }
            } else {
                v46 = (uint128_t)as_u32(v43 - 360.0f);
            }
            if (!(v52 > 180.0f)) {
                if (-180.0f > v52) {
                    v44 = v44 + 360.0f;
                }
            } else {
                v44 = v44 + -360.0f;
            }
        }
        v53 = v33 + this->f0xe0_64;
        *(uint64_u *)(v53 + 4) = v_shuffle32x4(v45, v46, 0, 4, 1, 5);
        *(float_u *)(v53 + 12) = v44;
        v16 = (void *)this + 224;
    } else {
        v54 = v3->f0x90_64;
        v55 = v3->f0x98_32;
        local_130 = v55;
        *(uint64_u *)local_158 = v3->f0x9c_64;
        local_150 = v3->f0xa4_32;
        v56 = (struct s_140722b70_33 *)VCALL(v3, 182)(v3) /* likely */;
        if (v56 == NULL) {
            v57 = as_f32(v55);
        } else {
            v58 = (struct s_140722b70_34 *)v56->f0x440_64;
            if (v58 == NULL) {
                v57 = as_f32(v55);
            } else {
                v57 = as_f32(local_130) - v58->f0x258_f32;
            }
        }
        v59 = v1 * 68;
        v60 = this->f0xc8_64 + v59;
        *(uint64_u *)(v60 + 4) = v54;
        *(float_u *)(v60 + 12) = v57;
        v61 = (struct s_140722b70_35 *)sub_140381900(local_158, local_128);
        v62 = v61->f0x8_32;
        v63 = v59 + this->f0xe0_64;
        *(uint64_u *)(v63 + 4) = v61->f0x0_64;
        *(uint32_u *)(v63 + 12) = v62;
        v16 = (void *)this + 224;
    }
L_b41:
    sub_14036db10((void *)this + 200, this->f0x110_32);
    sub_14036db10(v16, this->f0x114_32);
    return;
}
