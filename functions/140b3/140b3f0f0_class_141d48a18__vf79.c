/* class_141d48a18::vf79 @ 0x140b3f0f0
 * name: class_141d48a18::vf79 (vtable); C name class_141d48a18__vf79
 * 1585 bytes, 50 blocks, 320 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3f197 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3f1b2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3f2ca (indirect)
 *   0x140b3f3af sub_1402f0540
 *   0x140b3f5fb sqrt (import)
 *   0x140b3f63f sub_1402f0540
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d48a18 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d48a18 vtable_141d48a18 [code]
 * interface:
 *   signature: void class_141d48a18__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d48a18; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0xa0_8 */

struct s_140b3f0f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b3f0f0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b3f0f0_35 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_1) == 296, "");

struct s_140b3f0f0_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x10c[372];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_32) == 652, "");

struct s_140b3f0f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140b3f0f0_34 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140b3f0f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_33) == 40, "");

struct s_140b3f0f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_34) == 104, "");

struct s_140b3f0f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3f0f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_35) == 112, "");

struct s_140b3f0f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_36) == 132, "");

struct s_140b3f0f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3f0f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_37) == 112, "");

struct s_140b3f0f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_38) == 132, "");

struct s_140b3f0f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0f0_39) == 60, "");

// 0x140b3f0f0 class_141d48a18__vf79 (1585 bytes)
// likely: that there is no result (heuristic)
void class_141d48a18__vf79(struct class_141d48a18 *this, struct s_140b3f0f0_1 *a2, uint32_t a3, float a4)
{
    uint64_t v1, v16, v17, v23, v26, v45;
    struct s_140b3f0f0_32 *v2, *v33, *v34;
    void *v3, *v9, *v12, *v20, *v25, *v27, *v52, *v53, *v54, *v55, *v56, *v58, *v60, *v61, *v62;
    uint32_t v4, v6, v7, v10, v11, v13, v18, v21;
    struct s_140b3f0f0_33 *v5;
    struct s_140b3f0f0_35 *v8;
    int32_t v14, v63;
    int64_t v15;
    struct s_140b3f0f0_39 *v19;
    uint128_t v22, v29, v42, v43, v46, v47;
    float v24, v28, v30, v31, v32, v35, v36, v37, v38, v39, v40, v41, v44, v48, v49, v50, v51, v57, v59;

    v1 = this->f0x70_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140b3f0f0_32 *)a2->f0x10_64;
    if ((int32_t)v2->f0x288_32 < 1) {
        return;
    }
    v3 = (void *)v2->f0x280_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b5;
        if (*(uint64_u *)(v5->f0x8_64 + 96) != v1) goto continue_b5;
        v6 = *(uint32_u *)&g_1423c1728;
        if (v6 == 1) {
            v7 = v6;
        } else {
            AK__TempAlloc__DumpTempAllocsToFile();
            v7 = *(uint32_u *)&g_1423c1728;
        }
        v8 = (struct s_140b3f0f0_35 *)a2->f0x20_64;
        if (v7 != 1) {
            AK__TempAlloc__DumpTempAllocsToFile();
        }
        v9 = (void *)a2->f0x60_64;
        v10 = (*(uint32_u *)(v8->f0x68_64 + 128) >> 2) & 1;
        v11 = a2->f0x120_32;
        v12 = (void *)a2->f0x58_64;
        v13 = (*(uint32_u *)(*(uint64_u *)(v5->f0x20_64 + 104) + 128) >> 2) & 1;
        v14 = a2->f0x124_32 - 1;
        if (v14 < 0) {
            return;
        }
        v15 = v14;
        do {
            v16 = *(uint16_u *)(v9 + (v15 << 1)) * v11 + (uint64_t)v12;
            if ((*(uint8_t *)(v16 + 92) & 1) != 0) goto continue_b24;
            v17 = a3 + v16;
            v18 = *(uint32_u *)v17;
            if (v18 != -1) {
                v19 = (struct s_140b3f0f0_39 *)VCALL(v5, 39)(v5, v18, v9) /* likely */;
                if (v19 != NULL) {
                    v20 = (void *)(v17 + 4);
                    v21 = *(uint32_u *)v20;
                    if (v21 == 0 || (uint64_t)v19 == v21 || (this->f0xa0_8 & 4) != 0) {
                        v22 = sub_1402f0540((void *)this + 120, v19->f0xc_32, a2->f0x10_64, 0);
                        v23 = v19->f0x10_64;
                        v24 = v19->f0x18_f32;
                        v25 = (void *)(v16 + 16);
                        v26 = *(uint64_u *)v25;
                        v27 = (void *)(v16 + 24);
                        v28 = *(float_u *)v27;
                        if (v10 == v13) {
                            v29 = (uint32_t)(v23 >> 32);
                            v30 = as_f32((uint32_t)v23);
                            v31 = as_f32((uint32_t)(v26 >> 32));
                            v32 = as_f32((uint32_t)v26);
                        } else {
                            if (v13 == 0) {
                                v29 = (uint32_t)(v23 >> 32);
                                v30 = as_f32((uint32_t)v23);
                            } else {
                                v33 = (struct s_140b3f0f0_32 *)a2->f0x10_64;
                                v29 = (uint128_t)as_u32(as_f32((uint32_t)v23) * v33->f0xd4_f32 + as_f32((uint32_t)(v23 >> 32)) * v33->f0xe4_f32 + v24 * v33->f0xf4_f32 + v33->f0x104_f32 * 0.0f);
                                v30 = as_f32((uint32_t)(v23 >> 32)) * v33->f0xe0_f32 + as_f32((uint32_t)v23) * v33->f0xd0_f32 + v24 * v33->f0xf0_f32 + v33->f0x100_f32 * 0.0f;
                                v24 = as_f32((uint32_t)v23) * v33->f0xd8_f32 + as_f32((uint32_t)(v23 >> 32)) * v33->f0xe8_f32 + v24 * v33->f0xf8_f32 + v33->f0x108_f32 * 0.0f;
                            }
                            if (v10 == 0) {
                                v31 = as_f32((uint32_t)(v26 >> 32));
                                v32 = as_f32((uint32_t)v26);
                            } else {
                                v34 = (struct s_140b3f0f0_32 *)a2->f0x10_64;
                                v35 = *(float_u *)v25;
                                v36 = *(float_u *)(v16 + 20);
                                v37 = *(float_u *)v27;
                                v31 = v36 * v34->f0xe4_f32 + v35 * v34->f0xd4_f32 + v37 * v34->f0xf4_f32 + v34->f0x104_f32 * 0.0f;
                                v32 = v36 * v34->f0xe0_f32 + v35 * v34->f0xd0_f32 + v37 * v34->f0xf0_f32 + v34->f0x100_f32 * 0.0f;
                                v28 = v36 * v34->f0xe8_f32 + v35 * v34->f0xd8_f32 + v37 * v34->f0xf8_f32 + v34->f0x108_f32 * 0.0f;
                            }
                        }
                        v38 = as_f32((uint32_t)v29) - v31;
                        v39 = v30 - v32;
                        v40 = v24 - v28;
                        v41 = v38 * v38 + v39 * v39 + v40 * v40;
                        v42 = v_fconvert32to64x2((uint64_t)insert128(v29, as_u32(v41), 0, 32));
                        if (0.0 > as_f64((uint64_t)v42)) {
                            v43 = sqrt(v42, v10) /* likely */;
                        } else {
                            v43 = v_fsqrt64x2(v42);
                        }
                        v44 = (float)as_f64((uint64_t)v43);
                        if (as_f32((uint32_t)v22) >= v44) {
                            if ((this->f0xa0_8 & 1) == 0) {
                                v45 = a2->f0x10_64;
                                v46 = v19->f0xc_32;
                            } else {
                                v45 = 0;
                                v46 = insert128(v22, as_u32((as_f32((uint32_t)v22) - v44) / as_f32((uint32_t)v22)), 0, 32);
                            }
                            v47 = sub_1402f0540((void *)this + 168, v46, v45, 0);
                            if (v41 > 1e-8f) {
                                v48 = 1.0f / f32_sqrt(v41);
                                v39 = v48 * v39;
                                v38 = v48 * v38;
                                v40 = v48 * v40;
                            }
                            v49 = as_f32((uint32_t)v47) * v39 * a4;
                            v50 = as_f32((uint32_t)v47) * v38 * a4;
                            v51 = as_f32((uint32_t)v47) * v40 * a4;
                            v52 = (void *)(v16 + 48);
                            *(float_u *)v52 = v49 + *(float_u *)v52;
                            v53 = (void *)(v16 + 52);
                            *(float_u *)v53 = v50 + *(float_u *)v53;
                            v54 = (void *)(v16 + 56);
                            *(float_u *)v54 = v51 + *(float_u *)v54;
                            *(uint64_u *)(v17 + 8) = v19->f0x30_64;
                            *(uint32_u *)(v17 + 16) = v19->f0x38_32;
                            if ((this->f0xa0_8 & 2) == 0) goto continue_b24;
                            v55 = (void *)(v16 + 32);
                            v56 = (void *)(v16 + 36);
                            v57 = v50 + *(float_u *)v56;
                            v58 = (void *)(v16 + 40);
                            v59 = v51 + *(float_u *)v58;
                            *(float_u *)v55 = v49 + *(float_u *)v55;
                            *(float_u *)v56 = v57;
                            *(float_u *)v58 = v59;
                            goto continue_b24;
                        }
                    } else {
                        *(uint32_u *)v17 = 0xffffffff;
                        *(uint32_u *)v20 = 0;
                    }
                }
            } else if ((this->f0xa0_8 & 8) != 0) {
                v60 = (void *)(v16 + 48);
                *(float_u *)v60 = *(float_u *)(v17 + 8) + *(float_u *)v60;
                v61 = (void *)(v16 + 52);
                *(float_u *)v61 = *(float_u *)(v17 + 12) + *(float_u *)v61;
                v62 = (void *)(v16 + 56);
                *(float_u *)v62 = *(float_u *)(v17 + 16) + *(float_u *)v62;
            }
        continue_b24:
            v15 = v15 - 1;
        } while (v15 > -1);
        return;
    continue_b5:
        v63 = v4 + 1;
        if (v63 >= (int32_t)v2->f0x288_32) break;
        v3 = v3 + 8;
        v4 = v63;
    }
    return;
}
