/* sub_14070a2e0 @ 0x14070a2e0
 * 927 bytes, 34 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070a337 (indirect)
 *   0x14070a399 (indirect)
 *   0x14070a3ae (indirect)
 *   0x14070a3ba sub_14059cf60
 *   0x14070a461 sub_14070a2e0
 *   0x14070a487 sub_14070a2e0
 * structure: 17 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_14070a2e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd8_8, f0xf8_64, f0x100_32, f0x110_32 */

struct s_14070a2e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14070a2e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_1) == 72, "");

struct s_14070a2e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14070a2e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_32) == 72, "");

struct s_14070a2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_33) == 588, "");

struct s_14070a2e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14070a2e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_34) == 104, "");

struct s_14070a2e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_35) == 128, "");

struct s_14070a2e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_36) == 156, "");

struct s_14070a2e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14070a2e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_37) == 648, "");

struct s_14070a2e0_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_38) == 12, "");

struct s_14070a2e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_39) == 12, "");

struct s_14070a2e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_40) == 12, "");

struct s_14070a2e0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_41) == 12, "");

struct s_14070a2e0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_42) == 12, "");

struct s_14070a2e0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070a2e0_43) == 12, "");

// 0x14070a2e0 sub_14070a2e0 (927 bytes)
// likely: the result (heuristic)
double sub_14070a2e0(struct class_141c86080 *a1, struct s_14070a2e0_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v5, v9, v15, v17, v27, v31, v32, v34, v35, v37, v38, v40, v41;
    void *v2, *v10, *v11;
    struct s_14070a2e0_32 *v4;
    struct s_14070a2e0_33 *v6;
    int32_t v7;
    int64_t v8;
    struct s_14070a2e0_36 *v12, *v14;
    struct s_14070a2e0_37 *v13;
    struct s_14070a2e0_38 *v16;
    struct s_14070a2e0_39 *v18;
    struct s_14070a2e0_40 *v19;
    float v20, v21, v22, v23, v24, v25, v26, v28, v29;
    uint32_t v30;
    struct s_14070a2e0_41 *v33;
    struct s_14070a2e0_42 *v36;
    struct s_14070a2e0_43 *v39;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3;
    v2 = (void *)a1->f0xf8_64;
    *(uint64_u *)shadow_0 = v1 * 3;
    v3 = *(uint64_u *)(v2 + v1 * 12);
    if (v3 != 0 && a2 != NULL) {
        v4 = (struct s_14070a2e0_32 *)a2->f0x40_64;
        v5 = VCALL(v4, 78)(v4) /* likely */;
        v6 = *(ptr_u *)(a2->f0x40_64 + 64);
        v7 = v6->f0x248_32;
        if (v7 < 1) {
            v8 = __clobbered_rdx;
            v9 = 0;
        } else {
            v10 = (void *)v6->f0x240_64;
            v8 = 0;
            v9 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v10 + (v8 << 3)) + 96) + 120) == v3) {
                    v11 = *(ptr_u *)(v10 + ((int64_t)(int32_t)v9 << 3));
                    goto L_b7;
                }
                v9 = (uint32_t)v9 + 1;
                v8 = v8 + 1;
            } while (v8 < v7);
        }
        v11 = NULL;
    L_b7:
        if (v5 != 0 && v11 != NULL) {
            if (VCALL(v11, 78)(v11, v8, v9) /* likely */ != 0) {
                v12 = (struct s_14070a2e0_36 *)VCALL(v11, 78)(v11) /* likely */;
                v13 = (struct s_14070a2e0_37 *)sub_14059cf60(v12);
                if (v13 != NULL) {
                    v14 = (struct s_14070a2e0_36 *)v13->f0x280_64;
                    v12 = v14 != NULL ? v14 : v12;
                }
                v15 = v12->f0x90_64;
                v16 = (struct s_14070a2e0_38 *)a5;
                v17 = *(uint64_u *)shadow_0;
                v18 = (struct s_14070a2e0_39 *)a7;
                v16->f0x0_64 = v15;
                v19 = (struct s_14070a2e0_40 *)a6;
                v16->f0x8_32 = v12->f0x98_32;
                *(uint32_u *)a4 = *(uint32_u *)(a1->f0xf8_64 + (v17 << 2) + 8);
                if (v18 == NULL && v19 == NULL) {
                    return as_f64(v15);
                }
                if (a3 != 0) {
                    if ((uint32_t)a3 != a1->f0x100_32 - 1) {
                        sub_14070a2e0(a1, a2, (uint32_t)(a3 - 1), shadow_0, &local_68, 0, 0) /* likely */;
                        sub_14070a2e0(a1, a2, (uint32_t)(a3 + 1), &shadow_2, &local_78, 0, 0) /* likely */;
                        v20 = v16->f0x0_f32;
                        v21 = 1.0f - a1->f0x110_f32;
                        v22 = v16->f0x4_f32;
                        v23 = v16->f0x8_f32;
                        if (a1->f0xd8_8 != 0) {
                            v24 = v21 * 0.5f;
                            v25 = as_f32(local_74) - v22 + (v22 - as_f32(local_64));
                            *(float_u *)local_88 = (v20 - as_f32(local_68) + (as_f32(local_78) - v20)) * v24;
                            v26 = (as_f32(local_70) - v23 + (v23 - as_f32(local_60))) * v24;
                            v27 = (uint64_t)as_u32(v25 * v24);
                        } else {
                            v28 = 1.0f / as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3f1a36e2e0000000, as_u64(f64_max_x86(9.999999747378752e-5, as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(as_f32(shadow_2) - *(float_u *)shadow_0))))), 0, 64)));
                            v29 = (as_f32(local_74) - v22 + (v22 - as_f32(local_64))) * v21;
                            *(float_u *)local_88 = (v20 - as_f32(local_68) + (as_f32(local_78) - v20)) * v21 * v28;
                            v26 = (as_f32(local_70) - v23 + (v23 - as_f32(local_60))) * v21 * v28;
                            v27 = (uint64_t)as_u32(v29 * v28);
                        }
                        local_80 = as_u32(v26);
                        v30 = local_80;
                        *(uint32_u *)&local_88[4] = v27;
                        v31 = *(uint64_u *)local_88;
                        if (v19 != NULL) {
                            v19->f0x0_64 = v31;
                            v19->f0x8_32 = v30;
                        }
                        if (v18 == NULL) {
                            return as_f64(v27);
                        }
                        v18->f0x0_64 = v31;
                        v18->f0x8_32 = v30;
                        return as_f64(v27);
                    }
                }
                if (v19 != NULL) {
                    v19->f0x0_64 = 0;
                    v19->f0x8_32 = 0;
                }
                if (v18 == NULL) {
                    return as_f64(v15);
                }
                v18->f0x0_64 = 0;
                v18->f0x8_32 = 0;
                return as_f64(v15);
            }
        }
    }
    v32 = v1 * 68;
    *(uint32_u *)a4 = *(uint32_u *)(v32 + a1->f0xc8_64);
    v33 = (struct s_14070a2e0_41 *)a5;
    v34 = v32 + a1->f0xc8_64;
    v35 = *(uint64_u *)(v34 + 4);
    v33->f0x0_64 = v35;
    v33->f0x8_32 = *(uint32_u *)(v34 + 12);
    v36 = (struct s_14070a2e0_42 *)a6;
    if (v36 == NULL) {
        v27 = v35;
    } else {
        v37 = a1->f0xc8_64 + v32;
        v38 = *(uint64_u *)(v37 + 16);
        v36->f0x0_64 = v38;
        v36->f0x8_32 = *(uint32_u *)(v37 + 24);
        v27 = v38;
    }
    v39 = (struct s_14070a2e0_43 *)a7;
    if (v39 == NULL) {
        return as_f64(v27);
    }
    v40 = a1->f0xc8_64 + v32;
    v41 = *(uint64_u *)(v40 + 28);
    v39->f0x0_64 = v41;
    v39->f0x8_32 = *(uint32_u *)(v40 + 36);
    return as_f64(v41);
}
