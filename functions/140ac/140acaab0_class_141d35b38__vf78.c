/* class_141d35b38::vf78 @ 0x140acaab0
 * name: class_141d35b38::vf78 (vtable); C name class_141d35b38__vf78
 * 1271 bytes, 42 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acaba5 (indirect)
 *   0x140acac21 (indirect)
 *   0x140acaddf sub_140375a70
 * structure: 20 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141d35b38 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d35b38 vtable_141d35b38 [code]
 * interface:
 *   signature: void class_141d35b38__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d35b38; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_8, f0x7c_8, f0x80_32, f0x84_32 */

struct s_140acaab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140acaab0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acaab0_37 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_1) == 296, "");

struct s_140acaab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_32) == 652, "");

struct s_140acaab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140acaab0_34 * */
    uint64_t f0x10_64; /* struct s_140acaab0_40 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acaab0_35 * */
    uint8_t _pad_0x28[252];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_33) == 296, "");

struct s_140acaab0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_34) == 104, "");

struct s_140acaab0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acaab0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_35) == 112, "");

struct s_140acaab0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_36) == 132, "");

struct s_140acaab0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acaab0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_37) == 112, "");

struct s_140acaab0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_38) == 132, "");

struct s_140acaab0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[16];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_39) == 60, "");

struct s_140acaab0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acaab0_40) == 268, "");

// 0x140acaab0 class_141d35b38__vf78 (1271 bytes)
// likely: that there is no result (heuristic)
void class_141d35b38__vf78(struct class_141d35b38 *this, struct s_140acaab0_1 *a2)
{
    uint64_t v1, v9, v15;
    struct s_140acaab0_32 *v2;
    void *v3, *v36, *v37, *v39, *v42, *v43, *v45, *v47;
    int32_t v4, v11, v13, v16, v48;
    struct s_140acaab0_33 *v5;
    uint32_t v6, v7, v10, v14, v23, v24;
    uint8_t v8;
    float v12, v18, v19, v20, v21, v27, v28, v29, v31, v32, v33, v34, v35, v38, v40, v41, v44, v46;
    struct s_140acaab0_39 *v17;
    struct s_140acaab0_40 *v22, *v25, *v30;
    uint128_t v26;
    uint32_t local_98;

    v1 = this->f0x70_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140acaab0_32 *)a2->f0x10_64;
    if ((int32_t)v2->f0x288_32 < 1) {
        return;
    }
    v3 = (void *)v2->f0x280_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b5;
        if (*(uint64_u *)(v5->f0x8_64 + 96) != v1) goto continue_b5;
        v6 = (*(uint32_u *)(*(uint64_u *)(v5->f0x20_64 + 104) + 128) >> 2) & 1;
        v7 = (*(uint32_u *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) >> 2) & 1;
        v8 = this->f0x78_8;
        v9 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
        if (v8 == 0) {
            v10 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v10;
            v11 = v5->f0x124_32;
            v12 = as_f32((v10 & 0x7fffff) | 0x3f800000);
            local_98 = as_u32(v12);
            v13 = f32_to_i32_trunc((v12 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v12)))) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)));
            if (v13 < v11) {
                v14 = v13;
            } else {
                v14 = v11 - 1;
            }
        } else if (v8 != 1) {
            v14 = 0;
        } else {
            v15 = VCALL(a2, 19)(a2, this, a2, v2) /* likely */;
            if (v15 == 0) {
                v14 = 0;
            } else {
                *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                v16 = *(uint32_u *)v15;
                if (v16 < (int32_t)v5->f0x124_32) {
                    v14 = v16;
                } else {
                    *(uint32_u *)v15 = 0;
                    v14 = 0;
                }
            }
        }
        v17 = (struct s_140acaab0_39 *)VCALL(v5, 39)(v5, v14) /* likely */;
        if (v17 == NULL) {
            return;
        }
        v18 = v17->f0xc_f32;
        if (!f32_unordered(v18, 0.0f) && !f32_lessgreater(v18, 0.0f)) {
            v19 = v17->f0x10_f32;
            if (!f32_unordered(v19, 0.0f) && !f32_lessgreater(v19, 0.0f)) {
                v20 = v17->f0x14_f32;
                if (!f32_unordered(v20, 0.0f) && !f32_lessgreater(v20, 0.0f)) {
                    v21 = v17->f0x18_f32;
                    if (!f32_unordered(v21, 0.0f) && !f32_lessgreater(v21, 0.0f)) {
                        if (v7 != 0) {
                            *(uint32_u *)(v9 + 16) = 0;
                            *(uint32_u *)(v9 + 20) = 0;
                            *(uint32_u *)(v9 + 24) = 0;
                            goto L_b33;
                        }
                        v22 = (struct s_140acaab0_40 *)v5->f0x10_64;
                        v23 = v22->f0x108_32;
                        v24 = v22->f0x104_32;
                        *(uint32_u *)(v9 + 16) = v22->f0x100_32;
                        *(uint32_u *)(v9 + 20) = v24;
                        *(uint32_u *)(v9 + 24) = v23;
                        goto L_b33;
                    }
                }
            }
        }
        if (v6 != v7) {
            if (v6 == 0 || v7 != 0) {
                v25 = (struct s_140acaab0_40 *)v5->f0x10_64;
                v26 = sub_140375a70(0, *(uint128_u *)&v25->f0xe0_32, *(uint128_u *)&v25->f0xf0_32, *(uint128_u *)&v25->f0x100_32);
                v27 = v17->f0x14_f32;
                v28 = v17->f0x18_f32;
                v29 = v17->f0x10_f32;
                *(float_u *)(v9 + 16) = v27 * as_f32((uint32_t)__clobbered_xmm1) + v29 * as_f32((uint32_t)v26) + v28 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3);
                *(float_u *)((void *)(v9 + 16) + 4) = v27 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v29 * as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 5, 5)) + v28 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
                *(float_u *)(v9 + 24) = v27 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v29 * as_f32((uint32_t)v_shuffle32x4(v26, v26, 2, 2, 6, 6)) + v28 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
            } else {
                v30 = (struct s_140acaab0_40 *)v5->f0x10_64;
                v31 = v17->f0x10_f32;
                v32 = v17->f0x14_f32;
                v33 = v17->f0x18_f32;
                v34 = v32 * v30->f0xe8_f32 + v31 * v30->f0xd8_f32 + v33 * v30->f0xf8_f32 + v30->f0x108_f32;
                *(float_u *)(v9 + 16) = v32 * v30->f0xe0_f32 + v31 * v30->f0xd0_f32 + v33 * v30->f0xf0_f32 + v30->f0x100_f32;
                *(float_u *)((void *)(v9 + 16) + 4) = v32 * v30->f0xe4_f32 + v31 * v30->f0xd4_f32 + v33 * v30->f0xf4_f32 + v30->f0x104_f32;
                *(float_u *)(v9 + 24) = v34;
            }
        } else {
            *(uint64_u *)(v9 + 16) = v17->f0x10_64;
            *(uint32_u *)(v9 + 24) = v17->f0x18_32;
        }
    L_b33:
        if ((this->f0x7c_8 & 1) != 0) {
            v35 = this->f0x80_f32;
            v36 = (void *)(v9 + 36);
            v37 = (void *)(v9 + 40);
            v38 = v35 * v17->f0x38_f32 + *(float_u *)v37;
            v39 = (void *)(v9 + 32);
            v40 = v35 * v17->f0x30_f32 + *(float_u *)v39;
            *(float_u *)v36 = v35 * v17->f0x34_f32 + *(float_u *)v36;
            *(float_u *)v37 = v38;
            *(float_u *)v39 = v40;
            v41 = this->f0x80_f32;
            v42 = (void *)(v9 + 52);
            v43 = (void *)(v9 + 56);
            v44 = v41 * v17->f0x38_f32 + *(float_u *)v43;
            v45 = (void *)(v9 + 48);
            v46 = v41 * v17->f0x30_f32 + *(float_u *)v45;
            *(float_u *)v42 = v41 * v17->f0x34_f32 + *(float_u *)v42;
            *(float_u *)v43 = v44;
            *(float_u *)v45 = v46;
        }
        if ((this->f0x7c_8 & 2) != 0) {
            v47 = (void *)(v9 + 44);
            *(float_u *)v47 = this->f0x84_f32 * v17->f0x2c_f32 + *(float_u *)v47;
        }
        return;
    continue_b5:
        v48 = v4 + 1;
        v3 = v3 + 8;
        v4 = v48;
    } while (v4 < (int32_t)v2->f0x288_32);
    return;
}
