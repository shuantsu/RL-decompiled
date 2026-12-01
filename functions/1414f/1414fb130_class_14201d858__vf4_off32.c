/* class_14201d858::vf4_off32 @ 0x1414fb130
 * name: class_14201d858::vf4_off32 (vtable); C name class_14201d858__vf4_off32
 * 1266 bytes, 57 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fb171 strcmp (import)
 *   0x1414fb192 sub_1413cda30
 *   0x1414fb1c2 (indirect)
 *   0x1414fb1cf (indirect)
 *   0x1414fb2bf sub_14152c090
 *   0x1414fb2cb sub_141522040
 *   0x1414fb2d3 sub_14135f720
 *   0x1414fb2f5 sub_1414e77a0
 *   0x1414fb310 strcmp (import)
 *   0x1414fb328 sub_1413cda30
 *   0x1414fb33b sub_1413cb900
 *   0x1414fb36e sub_141522040
 *   0x1414fb376 sub_14135f720
 *   0x1414fb388 sub_1414e77a0
 *   0x1414fb3c5 sub_1413cda30
 *   0x1414fb3db (indirect)
 *   0x1414fb3fc sub_141524af0
 *   0x1414fb414 strcmp (import)
 *   0x1414fb425 sub_1413617f0
 *   0x1414fb437 sub_1413cda30
 *   0x1414fb453 sub_1413cb900
 *   0x1414fb45f sub_1413619b0
 *   0x1414fb470 sub_14135f720
 *   0x1414fb48b (indirect)
 *   0x1414fb499 class_14201d3c0::class_14201d3c0
 *   0x1414fb4cc sub_1414d6820
 *   0x1414fb4d7 sub_1414d8df0
 *   0x1414fb4e6 sub_1414e77a0
 *   0x1414fb4fd sub_14151f780
 *   0x1414fb513 strcmp (import)
 *   0x1414fb543 sub_1413cda30
 *   0x1414fb55c (indirect)
 *   0x1414fb566 class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x1414fb577 sub_14135f720
 *   0x1414fb591 (indirect)
 *   0x1414fb59f class_14201a758::class_14201a758 (3)
 *   0x1414fb5b5 sub_141524af0
 *   0x1414fb5c1 sub_1414d6820
 *   0x1414fb5cc sub_1414d8df0
 *   0x1414fb5db sub_1414e77a0
 *   0x1414fb601 (indirect)
 *   0x1414fb60b __security_check_cookie
 * structure: 28 ifs, 0 switches, 3 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x142021f20 "matrix"
 *   0x142023028 "pixelBounds"
 *   0x142023038 "colorTransform"
 *   0x142023048 "concatenatedColorTransform"
 *   0x142023068 "concatenatedMatrix"
 * class: class_14201d858 (slot 4 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14201d8a0 vtable_14201d8a0 [code]
 * interface:
 *   signature: i64@rax class_14201d858__vf4_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1414fbf60 at 0x1414fbfb2, through class_14201a6b0::vf4 (vf4__purecall)
 */
struct s_1414fb130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fb130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb130_1) == 240, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fb130_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb130_3) == 1, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fb130_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb130_32) == 12, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_1414fb130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb130_33) == 12, "");

struct s_1414fb130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* struct s_1414fb130_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb130_34) == 64, "");

struct s_1414fb130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb130_35) == 56, "");

struct class_14201d3c0; /* likely: a class, its layout is in types.h */

struct s_1414fb130_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb130_36) == 28, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fb130_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* struct s_1414fb130_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb130_37) == 64, "");

struct s_140cd4c40_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a758; /* likely: a class, its layout is in types.h */

// 0x1414fb130 class_14201d858__vf4_off32 (1266 bytes)
// likely: the result (heuristic)
uint64_t class_14201d858__vf4_off32(struct class_14201a6b0 *this, struct s_1414fb130_1 *a2, void *a3, struct s_1414fb130_3 *a4)
{
    void *v1, *v7, *v14, *v17, *v22, *v28, *v31, *v34, *v50;
    uint64_t v2, v3, v10, v21, v27, v35;
    struct s_1413cda30_1 *v4, *v11, *v19, *v26, *v32;
    struct s_1414fb130_37 *v5, *v6;
    struct class_14201a758 *v8;
    struct s_1414fb130_36 *v9;
    struct s_1414fb130_34 *v12, *v13;
    struct class_14201d3c0 *v15;
    uint128_t v16, v30, v38, v42, v45, v48;
    uint32_t v18;
    struct s_1414fb130_33 *v20;
    struct s_141522040_1 *v23, *v24, *v29;
    uint8_t v25;
    struct s_1414fb130_32 *v33;
    float v36, v37, v40, v41, v44, v47;
    double v39, v43, v46, v49, v52, v53;
    struct s_141522040_1 *v51;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = *(ptr_u *)*(uint64_u *)a3;
    if ((uint32_t)strcmp(v1, "pixelBounds") /* likely */ != 0) {
        if ((uint32_t)strcmp(v1, "colorTransform") /* likely */ != 0) {
            v2 = 0;
            do {
                if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("matrix" + v2)) goto continue_1414fb3b4;
                if ((uint32_t)strcmp(v1, "concatenatedColorTransform") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v1, "concatenatedMatrix") /* likely */ != 0) {
                        v3 = this->vt->vf11__purecall(this, (void *)a2 + 232) /* likely */;
                        return v3;
                    }
                    v4 = *(ptr_u *)((void *)this + 72);
                    *(uint64_u *)local_98 = 0x3f800000;
                    *(uint64_u *)&local_98[8] = 0;
                    *(uint64_u *)local_88 = 0x3f80000000000000;
                    *(uint64_u *)&local_88[8] = 0;
                    if (v4 != NULL) {
                        v5 = (struct s_1414fb130_37 *)sub_1413cda30(*(uint64_u *)((void *)this + 80), v4);
                        if (v5 != NULL) {
                            v5->f0x8_32 = v5->f0x8_32 + 1;
                            v6 = v5;
                            do {
                                Scaleform__Render__Matrix2x4_float__Prepend(local_98, VCALL(v6, 2)(v6) /* likely */);
                                v6 = (struct s_1414fb130_37 *)v6->f0x38_64;
                            } while (v6 != NULL);
                            sub_14135f720(v5);
                        }
                    }
                    v7 = *(ptr_u *)(a2->f0xe8_64 + 48);
                    v8 = (struct class_14201a758 *)VCALL(v7, 10)(v7, 104, 0) /* likely */;
                    if (v8 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = (struct s_1414fb130_36 *)class_14201a758__ctor_3(v8, a2);
                    }
                    sub_141524af0(v9, (void *)a2 + 232, local_98);
                    sub_1414d8df0(a4, sub_1414d6820(local_98, v9), /*out rax*/ &v10);
                    if (*(uint8_t *)local_98 >= 5) {
                        v10 = sub_1414e77a0(local_98);
                    }
                    if (v9 == NULL) {
                        return (v10 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    sub_1413617f0(local_98);
                    v11 = *(ptr_u *)((void *)this + 72);
                    if (v11 != NULL) {
                        v12 = (struct s_1414fb130_34 *)sub_1413cda30(*(uint64_u *)((void *)this + 80), v11);
                        if (v12 != NULL) {
                            v12->f0x8_32 = v12->f0x8_32 + 1;
                            v13 = v12;
                            do {
                                sub_1413619b0(local_98, sub_1413cb900(v13));
                                v13 = (struct s_1414fb130_34 *)v13->f0x38_64;
                            } while (v13 != NULL);
                            sub_14135f720(v12);
                        }
                    }
                    v14 = *(ptr_u *)(a2->f0xe8_64 + 48);
                    v15 = (struct class_14201d3c0 *)VCALL(v14, 10)(v14, 144, 0) /* likely */;
                    if (v15 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = (struct s_1414fb130_36 *)class_14201d3c0__ctor(v15, a2);
                    }
                    *(uint128_u *)((void *)v9 + 112) = *(uint128_u *)local_98;
                    v16 = *(uint128_u *)local_88;
                    v17 = (void *)v9 + 128;
                    *(uint128_u *)v17 = v16;
                    *(uint128_u *)v17 = v_fmul32x4(v16, u128(0x437f0000437f0000, 0x437f0000437f0000));
                    sub_1414d8df0(a4, sub_1414d6820(local_b8, v9));
                    if (*(uint8_t *)local_b8 >= 5) {
                        sub_1414e77a0(local_b8);
                    }
                }
                v18 = v9->f0x18_32;
                if ((v18 & 0x3ffffff) == 0) {
                    v10 = v18;
                    return (v10 & 0xffffffffffffff00) | 1;
                }
                v9->f0x18_32 = v18 - 1;
                v10 = sub_14151f780(v9);
                return (v10 & 0xffffffffffffff00) | 1;
            continue_1414fb3b4:
                v2 = v2 + 1;
            } while (v2 != 7);
            v19 = *(ptr_u *)((void *)this + 72);
            if (v19 == NULL) goto L_b22;
            v20 = (struct s_1414fb130_33 *)sub_1413cda30(*(uint64_u *)((void *)this + 80), v19);
            if (v20 == NULL) goto L_b22;
            v20->f0x8_32 = v20->f0x8_32 + 1;
            v21 = VCALL(v20, 2)(v20) /* likely */;
            v22 = (void *)this + 88;
            v23 = *(ptr_u *)v22;
            *(uint128_u *)local_b8 = *(uint128_u *)v21;
            local_a8 = *(uint128_u *)(v21 + 16);
            sub_141524af0(v23, (void *)a2 + 232, local_b8);
            v24 = *(ptr_u *)v22;
            v25 = 1;
        } else {
            v26 = *(ptr_u *)((void *)this + 72);
            if (v26 == NULL) goto L_b22;
            v20 = (struct s_1414fb130_33 *)sub_1413cda30(*(uint64_u *)((void *)this + 80), v26);
            if (v20 == NULL) goto L_b22;
            v20->f0x8_32 = v20->f0x8_32 + 1;
            v27 = sub_1413cb900(v20);
            v28 = (void *)this + 96;
            v29 = *(ptr_u *)v28;
            *(uint128_u *)((void *)v29 + 112) = *(uint128_u *)v27;
            v30 = *(uint128_u *)(v27 + 16);
            v31 = (void *)v29 + 128;
            *(uint128_u *)v31 = v30;
            *(uint128_u *)v31 = v_fmul32x4(v30, u128(0x437f0000437f0000, 0x437f0000437f0000));
            v24 = *(ptr_u *)v28;
            v25 = 1;
        }
        sub_141522040(a4, v24);
        sub_14135f720(v20);
        v3 = v25;
    } else {
        v32 = *(ptr_u *)((void *)this + 72);
        if (v32 != NULL) {
            v33 = (struct s_1414fb130_32 *)sub_1413cda30(*(uint64_u *)((void *)this + 80), v32);
            if (v33 != NULL) {
                v33->f0x8_32 = v33->f0x8_32 + 1;
                v34 = (void *)v33->f0x0_64;
                v35 = VTCALL(v34, 2)(v33) /* likely */;
                VTCALL(v34, 62)(v33, local_b8, v35) /* likely */;
                v36 = *(float_u *)&local_b8[4];
                v37 = (*(float_u *)&local_b8[12] - v36) * 0.05f;
                v38 = v_fconvert32to64x2((uint64_t)as_u32(v37));
                if (!(v37 > 0.0f)) {
                    v39 = as_f64((uint64_t)v38) - 0.5;
                } else {
                    v39 = as_f64((uint64_t)v38) + 0.5;
                }
                v40 = *(float_u *)local_b8;
                v41 = (*(float_u *)&local_b8[8] - v40) * 0.05f;
                v42 = v_fconvert32to64x2((uint64_t)as_u32(v41));
                if (!(v41 > 0.0f)) {
                    v43 = as_f64((uint64_t)v42) - 0.5;
                } else {
                    v43 = as_f64((uint64_t)v42) + 0.5;
                }
                v44 = v36 * 0.05f;
                v45 = v_fconvert32to64x2((uint64_t)as_u32(v44));
                if (!(v44 > 0.0f)) {
                    v46 = as_f64((uint64_t)v45) - 0.5;
                } else {
                    v46 = as_f64((uint64_t)v45) + 0.5;
                }
                v47 = v40 * 0.05f;
                v48 = v_fconvert32to64x2((uint64_t)as_u32(v47));
                if (!(v47 > 0.0f)) {
                    v49 = as_f64((uint64_t)v48) - 0.5;
                } else {
                    v49 = as_f64((uint64_t)v48) + 0.5;
                }
                v50 = (void *)this + 104;
                v51 = *(ptr_u *)v50;
                v52 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v46)));
                *(double_u *)&local_98[8] = v52;
                *(double_u *)&local_88[8] = as_f64((uint64_t)v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v39))) + v52;
                v53 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v49)));
                *(double_u *)local_98 = v53;
                *(double_u *)local_88 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v43))) + v53;
                sub_14152c090(v51, a2, local_98);
                sub_141522040(a4, *(uint64_u *)v50);
                sub_14135f720(v33);
                return 1;
            }
        }
        sub_1414e77a0(a4);
        a4->f0x0_8 = 0;
        v3 = 0;
    }
    return v3;
L_b22:
    sub_1414e77a0(a4);
    a4->f0x0_8 = 0;
    return 0;
}
