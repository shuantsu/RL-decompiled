/* sub_1415bfb10 @ 0x1415bfb10
 * 1311 bytes, 31 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bfb58 sub_141621d70
 *   0x1415bfb6a class_14203b178::class_14203b178
 *   0x1415bfba2 (indirect)
 *   0x1415bfbc3 (indirect)
 *   0x1415bfbeb (indirect)
 *   0x1415bfc02 (indirect)
 *   0x1415bfc2a (indirect)
 *   0x1415bfc41 (indirect)
 *   0x1415bfc60 (indirect)
 *   0x1415bfc81 (indirect)
 *   0x1415bfca2 (indirect)
 *   0x1415bfcbf (indirect)
 *   0x1415bfccf (indirect)
 *   0x1415bfcf4 sub_1413c4780
 *   0x1415bfcff (indirect)
 *   0x1415bfd1e (indirect)
 *   0x1415bfd3d (indirect)
 *   0x1415bfd54 cosf (import)
 *   0x1415bfd64 sinf (import)
 *   0x1415bfd7e (indirect)
 *   0x1415bfdac (indirect)
 *   0x1415bfdc3 cosf (import)
 *   0x1415bfdd3 sinf (import)
 *   0x1415bfded (indirect)
 *   0x1415bfe0e (indirect)
 *   0x1415bfe1d (indirect)
 *   0x1415bfe3e (indirect)
 *   0x1415bfe62 (indirect)
 *   0x1415bfe88 (indirect)
 *   0x1415bfea6 (indirect)
 *   0x1415bfec3 (indirect)
 *   0x1415bfefb (indirect)
 *   0x1415bff2b (indirect)
 *   0x1415bff6f (indirect)
 *   0x1415bff78 (indirect)
 *   0x1415bffb3 sub_141543270
 *   0x1415bffd5 sub_141650600
 *   0x1415bffdc sub_141650390
 *   0x1415bffef sub_1413c5580
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x142021bb8 "inner"
 *   0x142021bcc "outer"
 *   0x14203b2a0 "full"
 *   0x14203b2b0 "The method instance::BevelFilter::typeSet() - full is not im..."
 * interface:
 *   signature: void sub_1415bfb10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415bfb10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415bfb10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_0) == 48, "");

struct s_1415bfb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415bfb10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_32) == 136, "");

struct class_14203b178; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64 */

struct s_1415bfb10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415bfb10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_33) == 24, "");

struct s_1415bfb10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415bfb10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_34) == 512, "");

struct s_1415bfb10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_35) == 92, "");

struct s_1415bfb10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_36) == 64, "");

struct s_1415bfb10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_37) == 68, "");

struct s_1415bfb10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_38) == 60, "");

struct s_1415bfb10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_39) == 60, "");

struct s_1415bfb10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_40) == 56, "");

struct s_1415bfb10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_41) == 56, "");

struct s_1415bfb10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_42) == 36, "");

struct s_1415bfb10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_43) == 40, "");

struct s_1415bfb10_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_44) == 52, "");

struct s_1415bfb10_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_45) == 32, "");

struct s_1415bfb10_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_46) == 25, "");

struct s_1415bfb10_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_47) == 28, "");

struct s_1415bfb10_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_48) == 68, "");

struct s_1415bfb10_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_49) == 68, "");

struct s_1415bfb10_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_50) == 64, "");

struct s_1415bfb10_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_51) == 68, "");

struct s_1415bfb10_52 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[59];
            uint8_t f0x3b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_52) == 60, "");

struct s_1415bfb10_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_53) == 60, "");

struct s_1415bfb10_54 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_54) == 56, "");

struct s_1415bfb10_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_55) == 56, "");

struct s_1415bfb10_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_56) == 36, "");

struct s_1415bfb10_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_57) == 40, "");

struct s_1415bfb10_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_58) == 52, "");

struct s_1415bfb10_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_59) == 32, "");

struct s_1415bfb10_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_60) == 28, "");

struct s_1415bfb10_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_61) == 28, "");

struct s_1415bfb10_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415bfb10_63 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_62) == 136, "");

struct s_1415bfb10_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_63) == 40, "");

struct s_1415bfb10_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_64) == 28, "");

struct s_1415bfb10_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfb10_65) == 28, "");

// 0x1415bfb10 sub_1415bfb10 (1311 bytes)
// likely: that there is no result (heuristic)
void sub_1415bfb10(struct s_1415bfb10_0 *a1, void *a2)
{
    struct s_1415bfb10_32 *v1;
    struct class_14203b178 *v2;
    struct class_14203b178 *v3, *v49;
    struct s_1415bfb10_35 *v4;
    uint128_t v5, v6, v24, v27, v28, v32;
    uint32_t v7, v9, v17, v20, v50, v51, v53;
    double v8, v10;
    struct s_1415bfb10_42 *v11;
    void *v12, *v14, *v16, *v18, *v25, *v33, *v42, *v47;
    struct s_1415bfb10_43 *v13;
    struct s_1415bfb10_44 *v15;
    uint16_t v19;
    float v21, v23, v26, v31, v40;
    struct s_1415bfb10_49 *v22;
    uint64_t v29, v39, v41, v43, v44, v45, v46, v48, v54;
    struct s_1415bfb10_51 *v30;
    struct s_1415bfb10_52 *v34;
    uint8_t v35, v37;
    struct s_1415bfb10_54 *v36;
    struct s_1415bfb10_55 *v38;
    struct s_1415bfb10_65 *v52;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415bfb10_32 *)a1->f0x28_64;
    v2 = (struct class_14203b178 *)sub_141621d70(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14203b178 *)class_14203b178__ctor(v2, v1);
    }
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    shadow_0 = (uint64_t)v4 + 64;
    v4->f0x58_32 = v4->f0x58_32 + 1;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)(VCALL(a1, 20)(a1) /* likely */ + 60) * 0.05f));
    v6 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(VCALL(a1, 20)(a1) /* likely */ + 64));
    v7 = *(uint32_u *)(VCALL(a1, 20)(a1) /* likely */ + 56) & 0xffffff;
    v8 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint8_t *)(VCALL(a1, 20)(a1) /* likely */ + 59))) / 255.0;
    v9 = *(uint32_u *)(VCALL(a1, 20)(a1) /* likely */ + 52) & 0xffffff;
    v10 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)*(uint8_t *)(VCALL(a1, 20)(a1) /* likely */ + 55))) / 255.0;
    v11 = (struct s_1415bfb10_42 *)VCALL(a1, 20)(a1) /* likely */;
    v12 = (void *)a1->f0x0_64;
    shadow_1 = v_fconvert32to64x2((uint64_t)as_u32(v11->f0x20_f32 * 0.05f));
    v13 = (struct s_1415bfb10_43 *)VTCALL(v12, 20)(a1) /* likely */;
    v14 = (void *)a1->f0x0_64;
    shadow_2 = v_fconvert32to64x2((uint64_t)as_u32(v13->f0x24_f32 * 0.05f));
    v15 = (struct s_1415bfb10_44 *)VTCALL(v14, 20)(a1) /* likely */;
    v16 = (void *)a1->f0x0_64;
    shadow_3 = v_fconvert32to64x2((uint64_t)v15->f0x30_32);
    v17 = *(uint32_u *)(VTCALL(v16, 20)(a1) /* likely */ + 28);
    if ((*(uint8_t *)(VCALL(a1, 20)(a1) /* likely */ + 24) & 0x20) == 0) {
        v18 = (void *)"outer";
    } else {
        v18 = (void *)"inner";
    }
    sub_1413c4780(&shadow_0, v18);
    v19 = *(uint32_u *)(VCALL(a1, 20)(a1) /* likely */ + 24);
    local_d8 = 0;
    local_d0 = 0;
    v20 = *(uint32_u *)(v3->vt->vf20(v3) /* likely */ + 64);
    v21 = as_f32((uint32_t)v_fconvert64to32x2(v5)) * 20.0f;
    v22 = (struct s_1415bfb10_49 *)v3->vt->vf20(v3) /* likely */;
    v22->f0x40_32 = v20;
    v22->f0x3c_f32 = v21;
    v23 = as_f32((uint32_t)cosf(v20) /* likely */) * v21;
    v24 = sinf(v20) /* likely */;
    v25 = (void *)(uint64_t)v3->vt;
    v22->f0x28_f32 = v23;
    v22->f0x2c_f32 = as_f32((uint32_t)v24) * v21;
    v26 = *(float_u *)(((struct class_14203b178_vtbl *)v25)->vf20(v3) /* likely */ + 60);
    v27 = v_fconvert32to64x2(v_fconvert64to32x2(insert128(v6, as_u64(as_f64((uint64_t)v6) * 180.0 / 3.141592653589793), 0, 64)));
    v28 = insert128(v27, as_u64(as_f64((uint64_t)v27) * 3.141592653589793 / 180.0), 0, 64);
    v29 = v_fconvert64to32x2(v28);
    v30 = (struct s_1415bfb10_51 *)v3->vt->vf20(v3, v28) /* likely */;
    v30->f0x40_32 = v29;
    v30->f0x3c_f32 = v26;
    v31 = as_f32((uint32_t)cosf(v29) /* likely */) * v26;
    v32 = sinf(v29) /* likely */;
    v33 = (void *)(uint64_t)v3->vt;
    v30->f0x28_f32 = v31;
    v30->f0x2c_f32 = as_f32((uint32_t)v32) * v26;
    v34 = (struct s_1415bfb10_52 *)((struct class_14203b178_vtbl *)v33)->vf20(v3) /* likely */;
    v35 = v34->f0x3b_8;
    v34->f0x38_32 = v7;
    v34->f0x3b_8 = v35;
    *(uint8_t *)(v3->vt->vf20(v3) /* likely */ + 59) = f64_to_i64_trunc(v8 * 255.0);
    v36 = (struct s_1415bfb10_54 *)v3->vt->vf20(v3) /* likely */;
    v37 = v36->f0x37_8;
    v36->f0x34_32 = v9;
    v36->f0x37_8 = v37;
    v38 = (struct s_1415bfb10_55 *)v3->vt->vf20(v3) /* likely */;
    v39 = v_fconvert64to32x2((uint128_t)shadow_1);
    v38->f0x37_8 = f64_to_i64_trunc(v10 * 255.0);
    *(float_u *)(v3->vt->vf20(v3) /* likely */ + 32) = as_f32((uint32_t)v39) * 20.0f;
    v40 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)shadow_2)) * 20.0f;
    *(float_u *)(v3->vt->vf20(v3) /* likely */ + 36) = v40;
    v41 = v_fconvert64to32x2((uint128_t)shadow_3);
    *(uint32_u *)(v3->vt->vf20(v3) /* likely */ + 48) = v41;
    *(uint32_u *)(v3->vt->vf20(v3) /* likely */ + 28) = v17 < 15 ? v17 : 15;
    v42 = *(ptr_u *)shadow_0;
    v43 = 0;
    for (;;) {
        if (*(uint8_t *)(v42 + v43) == *(uint8_t *)("inner" + v43)) goto continue_1415bfef3;
        v44 = 0;
        for (;;) {
            if (*(uint8_t *)(v42 + v44) != *(uint8_t *)("outer" + v44)) break;
            if (v44 == 5) {
                v45 = v3->vt->vf20(v3, v42, "outer") /* likely */ + 24;
                *(uint32_u *)v45 = *(uint32_u *)v45 & 0xffffffdf;
                goto L_b17;
            }
            v44 = v44 + 1;
        }
        v46 = 0;
        for (;;) {
            if (*(uint8_t *)(v42 + v46) != *(uint8_t *)("full" + v46)) break;
            if (v46 == 4) {
                v47 = *(ptr_u *)(*(uint64_u *)(v3->f0x28_64 + 128) + 32);
                VCALL(v47, 1)(v47, (uint32_t)(v46 - 2), "The method instance::BevelFilter::typeSet() - full is not implemented\n") /* likely */;
                break;
            }
            v46 = v46 + 1;
        }
    L_b17:
        v48 = v3->vt->vf20(v3) /* likely */ + 24;
        *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)-(int32_t)(((uint8_t)(v19 >> 4) & 1) != 0) & 0x10);
        v49 = *(ptr_u *)a2;
        if (v3 != v49) {
            if (v49 != NULL) {
                if (((uint8_t)(uint64_t)v49 & 1) == 0) {
                    v50 = v49->f0x20_32;
                    if ((v50 & 0x3fffff) != 0) {
                        v49->f0x20_32 = v50 - 1;
                        sub_141543270(v49);
                    }
                } else {
                    *(ptr_u *)a2 = (void *)v49 - 1;
                }
            }
            *(ptr_u *)a2 = v3;
        }
        v51 = local_d8;
        if ((uint8_t)(v51 & 0x1f) >= 10) {
            if (((uint8_t)(v51 >> 9) & 1) == 0) {
                sub_141650390(&local_d8);
            } else {
                sub_141650600(&local_d8);
            }
        }
        v52 = (struct s_1415bfb10_65 *)shadow_0;
        v53 = v52->f0x18_32;
        v52->f0x18_32 = v53 - 1;
        if (v53 == 1) {
            sub_1413c5580(v52);
        }
        return;
    continue_1415bfef3:
        if (v43 == 5) {
            v54 = v3->vt->vf20(v3, v42, "inner") /* likely */ + 24;
            *(uint32_u *)v54 = *(uint32_u *)v54 | 0x20;
            goto L_b17;
        }
        v43 = v43 + 1;
    }
}
