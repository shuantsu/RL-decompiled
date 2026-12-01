/* sub_1415932b0 @ 0x1415932b0
 * 1686 bytes, 60 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141593469 sub_1416456c0
 *   0x14159347e sub_1415c9660
 *   0x141593520 strcmp (import)
 *   0x14159353a sub_1413c5580
 *   0x141593555 sub_1413cd0a0
 *   0x141593576 sub_1413c5580
 *   0x1415935d2 (indirect)
 *   0x1415935eb class_14200f1e8::class_14200f1e8
 *   0x141593629 sub_14135f700
 *   0x141593678 sub_141560fd0
 *   0x14159368a sub_141626760
 *   0x1415936a0 sub_141560fd0
 *   0x1415936b2 sub_1416257c0
 *   0x1415936cc sub_141560fd0
 *   0x1415936de sub_1416257c0
 *   0x141593745 sub_141592fd0
 *   0x141593861 sub_1413646c0
 *   0x14159386f class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 *   0x14159388e sub_141613380
 *   0x141593899 sub_14165ad20
 *   0x1415938a9 sub_1413c5580
 *   0x14159391e sub_1413c5580
 *   0x141593932 __security_check_cookie
 * structure: 34 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * strings:
 *   0x1420216e0 "linearRGB"
 *   0x1420216ec "radial"
 *   0x142030db8 "linear"
 *   0x142030ee0 "flash.geom.Matrix"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1415932b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415932b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415932b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_0) == 48, "");

struct s_1415932b0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_1415932b0_44 * */
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_3) == 64, "");

struct s_1415932b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415932b0_32 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64; /* struct s_1415932b0_33 * */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64; /* struct s_1415932b0_35 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64; /* struct s_1415932b0_37 * */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64; /* struct s_1415c9660_0 * */
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64; /* struct s_1415932b0_42 * */
    uint8_t _pad_0xb8[24];
    uint64_t f0xd0_64; /* struct s_1415932b0_43 * */
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_2) == 248, "");

struct s_1415932b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_32) == 28, "");

struct s_1415932b0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_1415932b0_34 * */
            uint8_t _pad_0x30[16];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_33) == 72, "");

struct s_1415932b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_34) == 124, "");

struct s_1415932b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415932b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_35) == 48, "");

struct s_1415932b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_36) == 124, "");

struct s_1415932b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415932b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_37) == 48, "");

struct s_1415932b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_38) == 124, "");

struct s_1415932b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415932b0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_39) == 136, "");

struct s_1415932b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_40) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415c9660_0; /* likely: accessed elsewhere (types.h) */

struct s_1415932b0_41 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[8];
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint8_t _pad_0x30[8];
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_41) == 64, "");

struct s_1415932b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_42) == 28, "");

struct s_1415932b0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_43) == 28, "");

struct class_14200f1e8; /* likely: a class, its layout is in types.h */

struct s_1415932b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_44) == 36, "");

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141592fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd4c40_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415932b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415932b0_45) == 28, "");

// 0x1415932b0 sub_1415932b0 (1686 bytes)
// likely: the result (heuristic)
uint64_t sub_1415932b0(struct s_1415932b0_0 *a1, uint32_t a2, struct s_1415932b0_2 *a3, struct s_1415932b0_3 *a4)
{
    uint64_t v1, v4, v5, v31, v34, v41, v44;
    struct s_1415932b0_32 *v2;
    void *v3, *v33, *v36, *v39, *v40;
    struct s_1415932b0_40 *v6, *v18;
    struct s_1415932b0_45 *v7;
    uint32_t v8, v9, v12, v15, v29, v30, v32, v35, v42, v43, v45;
    struct s_1415932b0_33 *v10;
    uint8_t v11, v14, v17;
    struct s_1415932b0_35 *v13;
    struct s_1415932b0_37 *v16;
    struct s_1415932b0_41 *v19;
    double v20, v21, v22, v23, v24, v25;
    float v26;
    struct s_1415932b0_42 *v27;
    struct s_1415932b0_43 *v28;
    struct s_1415932b0_44 *v37, *v38;
    uint8_t local_188[32];
    uint8_t local_168;
    uint8_t local_167[1];
    uint8_t local_166[2];
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_150;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    *(ptr_u *)local_148 = a1;
    if (a2 < 4) {
        return v1;
    }
    v2 = (struct s_1415932b0_32 *)a3->f0x10_64;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = (void *)v2->f0x0_64;
    local_128 = (uint64_t)v2;
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(v3 + v4) == *(uint8_t *)("linear" + v4)) goto continue_14159337a;
        v5 = 0;
        do {
            if (*(uint8_t *)(v3 + v5) == *(uint8_t *)("radial" + v5)) goto continue_141593396;
            v6 = *(ptr_u *)(a1->f0x28_64 + 128);
            v1 = sub_14165ad20(v6, sub_141613380(local_148, 2008, v6));
            v7 = *(ptr_u *)local_140;
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 != 1) goto break_b55;
            v1 = sub_1413c5580(v7);
            goto break_b55;
        continue_141593396:
            v5 = v5 + 1;
        } while (v5 != 7);
    L_141593398:
        v9 = (a3->f0x20_32 & 0x1f) - 12;
        if (v9 > 3) {
            v1 = v9;
            break;
        }
        v10 = (struct s_1415932b0_33 *)a3->f0x30_64;
        *(ptr_u *)local_158 = v10;
        v1 = v10->f0x28_64;
        if (*(uint32_u *)(v1 + 120) != 7) break;
        v11 = *(uint8_t *)(v1 + 112) >> 5;
        if ((v11 & 1) != 0) {
            v1 = v11;
            break;
        }
        v12 = (a3->f0x40_32 & 0x1f) - 12;
        if (v12 > 3) {
            v1 = v12;
            break;
        }
        v13 = (struct s_1415932b0_35 *)a3->f0x50_64;
        local_150 = (uint64_t)v13;
        v1 = v13->f0x28_64;
        if (*(uint32_u *)(v1 + 120) != 7) break;
        v14 = *(uint8_t *)(v1 + 112) >> 5;
        if ((v14 & 1) != 0) {
            v1 = v14;
            break;
        }
        v15 = (a3->f0x60_32 & 0x1f) - 12;
        if (v15 > 3) {
            v1 = v15;
            break;
        }
        v16 = (struct s_1415932b0_37 *)a3->f0x70_64;
        local_160 = (uint64_t)v16;
        v1 = v16->f0x28_64;
        if (*(uint32_u *)(v1 + 120) != 7) break;
        v17 = *(uint8_t *)(v1 + 112) >> 5;
        if ((v17 & 1) != 0) {
            v1 = v17;
            break;
        }
        if (a2 >= 5) {
            v18 = *(ptr_u *)(a1->f0x28_64 + 128);
            if ((uint8_t)sub_1416456c0(v18, (void *)a3 + 128, "flash.geom.Matrix", v18->f0x1a8_64) != 0) {
                v19 = (struct s_1415932b0_41 *)sub_1415c9660(a3->f0x90_64, local_118);
                v20 = v19->f0x18_f64;
                v21 = v19->f0x38_f64;
                v22 = v19->f0x0_f64;
                v23 = v19->f0x20_f64;
                v24 = v19->f0x8_f64;
                v25 = v19->f0x28_f64;
                goto L_b20;
            }
        }
        *(uint64_u *)local_118 = 0x3fc0000000000000;
        *(uint64_u *)&local_118[8] = 0;
        v24 = *(double_u *)&local_118[8];
        v22 = *(double_u *)local_118;
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)&local_f8[8] = 0x3fc0000000000000;
        v20 = 0.0;
        v21 = 0.0;
        v23 = *(double_u *)local_f8;
        v25 = *(double_u *)&local_f8[8];
    L_b20:
        local_168 = 0;
        if (a2 < 6) {
            v26 = 0.0f;
        } else {
            v27 = (struct s_1415932b0_42 *)a3->f0xb0_64;
            v27->f0x18_32 = v27->f0x18_32 + 1;
            if (a2 < 7) {
                v26 = 0.0f;
            } else {
                v28 = (struct s_1415932b0_43 *)a3->f0xd0_64;
                v28->f0x18_32 = v28->f0x18_32 + 1;
                v29 = v28->f0x18_32;
                v30 = (uint32_t)strcmp(v28->f0x0_64, "linearRGB") /* likely */;
                v28->f0x18_32 = v29 - 1;
                local_168 = v30 == 0;
                if (v29 == 1) {
                    sub_1413c5580(v28);
                }
                if (a2 < 8) {
                    v26 = 0.0f;
                } else {
                    v31 = v_fconvert64to32x2((uint128_t)a3->f0xf0_64);
                    if ((uint8_t)sub_1413cd0a0(v_fconvert32to64x2(v31)) == 0) {
                        if (-1.0f > as_f32((uint32_t)v31)) {
                            v26 = -1.0f;
                        } else {
                            v26 = f32_min_x86(1.0f, as_f32((uint32_t)v31));
                        }
                    } else {
                        v26 = 0.0f;
                    }
                }
            }
            v32 = v27->f0x18_32;
            v27->f0x18_32 = v32 - 1;
            if (v32 == 1) {
                sub_1413c5580(v27);
            }
            v10 = *(ptr_u *)local_158;
        }
        v33 = (void *)v2->f0x0_64;
        local_164 = 0;
        v34 = 0;
        for (;;) {
            if (*(uint8_t *)(v33 + v34) != *(uint8_t *)("radial" + v34)) {
                v35 = 0;
                break;
            }
            if (v34 == 6) {
                local_164 = 1;
                if (!f32_unordered(v26, 0.0f) && !f32_lessgreater(v26, 0.0f)) {
                    v35 = 1;
                    break;
                }
                local_164 = 2;
                v35 = 2;
                break;
            }
            v34 = v34 + 1;
        }
        v36 = *(ptr_u *)&g_14251f348;
        v1 = VCALL(v36, 10)(v36, 48, 0) /* likely */;
        if (v1 == 0) {
            v37 = NULL;
        } else {
            v37 = (struct s_1415932b0_44 *)class_14200f1e8__ctor((struct class_14200f1e8 *)v1, (uint8_t)v35, v10->f0x40_16, local_168);
            v1 = (uint64_t)v37;
        }
        v38 = (struct s_1415932b0_44 *)a4->f0x18_64;
        if (v38 != NULL) {
            v1 = sub_14135f700(v38);
        }
        a4->f0x18_64 = (uint64_t)v37;
        if (v37 == NULL) break;
        v37->f0x20_f32 = v26;
        if (v10->f0x40_64 != 0) {
            v39 = (void *)local_150;
            v40 = (void *)(local_160 + 64);
            v41 = 0;
            do {
                sub_141626760(sub_141560fd0((void *)v10 + 64, v41), &local_168, local_158);
                v42 = *(uint32_u *)local_158 | 0xff000000;
                sub_1416257c0(sub_141560fd0(v39 + 64, v41), local_167, &local_160);
                v43 = f64_to_i64_trunc(as_f64(local_160) * 255.0);
                sub_1416257c0(sub_141560fd0(v40, v41), local_166, &local_150);
                v44 = *(uint64_u *)(a4->f0x18_64 + 24) + ((uint64_t)(uint32_t)v41 << 3);
                *(uint8_t *)v44 = f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)local_150)), 255.0f)));
                v41 = v41 + 1;
                *(uint32_u *)(v44 + 4) = ((v43 < 255 ? v43 : 255) << 24) | (v42 & 0xffffff);
            } while (v41 < v10->f0x40_64);
            v35 = local_164;
            v2 = (struct s_1415932b0_32 *)local_128;
        }
        sub_141592fd0(*(uint64_u *)local_148, 1);
        a4->f0x20_64 = 0x3f800000;
        a4->f0x28_64 = 0;
        a4->f0x30_32 = 0;
        a4->f0x34_64 = 0x3f800000;
        a4->f0x3c_32 = 0;
        *(uint32_u *)local_140 = 0;
        local_130 = 0;
        *(float_u *)local_148 = (float)v22;
        local_138 = as_u32((float)v23);
        *(float_u *)&local_148[4] = (float)v24;
        local_134 = as_u32((float)v25);
        *(float_u *)&local_140[4] = (float)(v20 * 20.0);
        local_12c = as_u32((float)(v21 * 20.0));
        *(uint128_u *)&a4->f0x20_64 = v_fmul32x4(*(uint128_u *)&a4->f0x20_64, u128(0x3800000038000000, 0x3800000038000000));
        *(uint128_u *)&a4->f0x30_32 = v_fmul32x4(*(uint128_u *)&a4->f0x30_32, u128(0x3800000038000000, 0x3800000038000000));
        a4->f0x2c_f32 = a4->f0x2c_f32 + 0.5f;
        if (v35 != 0) {
            a4->f0x3c_f32 = a4->f0x3c_f32 + 0.5f;
        } else {
            a4->f0x3c_f32 = a4->f0x3c_f32 + 0.0f;
        }
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        local_108 = 0x3f80000000000000;
        sub_1413646c0(local_118, local_148);
        v1 = Scaleform__Render__Matrix2x4_float__Prepend((void *)a4 + 32, local_118);
        break;
    continue_14159337a:
        if (v4 == 6) goto L_141593398;
        v4 = v4 + 1;
    }
break_b55:
    v45 = v2->f0x18_32;
    v2->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        v1 = sub_1413c5580(v2);
    }
    return v1;
}
