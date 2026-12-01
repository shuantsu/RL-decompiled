/* sub_1418a61c0 @ 0x1418a61c0
 * 1083 bytes, 39 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a6206 sub_1418a87a0
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418a61c0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a61c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1418a61c0_32 * */
    uint64_t f0x10_64; /* struct s_1418a61c0_33 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a61c0_1) == 84, "");

struct s_1418a61c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1388];
    union { uint32_t f0x56c_32; float f0x56c_f32; };
    union { uint32_t f0x570_32; float f0x570_f32; };
    union { uint32_t f0x574_32; float f0x574_f32; };
    union { uint32_t f0x578_32; float f0x578_f32; };
    union { uint32_t f0x57c_32; float f0x57c_f32; };
    union { uint32_t f0x580_32; float f0x580_f32; };
    uint8_t _pad_0x584[156];
    uint64_t f0x620_64; /* pointer */
    uint64_t f0x628_64; /* pointer */
    uint64_t f0x630_64; /* pointer */
    uint64_t f0x638_64; /* pointer */
    uint64_t f0x640_64; /* pointer */
    uint64_t f0x648_64; /* pointer */
    uint64_t f0x650_64; /* pointer */
    uint64_t f0x658_64; /* pointer */
    uint32_t f0x660_32;
    uint32_t f0x664_32;
    uint32_t f0x668_32;
    uint32_t f0x66c_32;
    uint32_t f0x670_32;
    uint32_t f0x674_32;
    uint32_t f0x678_32;
    uint8_t _pad_0x67c[76];
    uint64_t f0x6c8_64; /* pointer */
    uint64_t f0x6d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a61c0_0) == 1752, "");

struct s_1418a61c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418a61c0_32) == 12, "");

struct s_1418a61c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a61c0_33) == 12, "");

struct s_1418a61c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a61c0_34) == 12, "");

struct s_1418a61c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a61c0_35) == 12, "");

struct s_1418a61c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a61c0_36) == 12, "");

// 0x1418a61c0 sub_1418a61c0 (1083 bytes)
// likely: the result (heuristic)
float sub_1418a61c0(struct s_1418a61c0_0 *a1, struct s_1418a61c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v29, v30, v33;
    void *v2, *v7, *v8, *v9, *v12, *v13, *v15, *v31, *v32, *v34, *v35, *v37, *v38, *v39, *v41, *v42, *v43;
    struct s_1418a61c0_32 *v5;
    struct s_1418a61c0_33 *v6;
    struct s_1418a61c0_34 *v10;
    struct s_1418a61c0_35 *v11;
    struct s_1418a61c0_36 *v14;
    float v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v36, v40, v44, v45, v46, v47, v48;
    uint64_t v28;

    v1 = *(uint32_u *)a2->f0x0_64;
    sub_1418a87a0((void *)a1 - 128, a2->f0x28_64, a2->f0x50_32, v1, a3);
    v2 = (void *)a1->f0x620_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v4 = *(uint32_u *)v2;
        v3 = v4;
    }
    v5 = (struct s_1418a61c0_32 *)a2->f0x8_64;
    v6 = (struct s_1418a61c0_33 *)a2->f0x10_64;
    v7 = (void *)(v3 * a1->f0x668_32 + a1->f0x638_64);
    v8 = (void *)a2->f0x18_64;
    v9 = (void *)a2->f0x28_64;
    v10 = (struct s_1418a61c0_34 *)(a1->f0x660_32 * v3 + a1->f0x628_64);
    v11 = (struct s_1418a61c0_35 *)(a1->f0x664_32 * v3 + a1->f0x630_64);
    v12 = (void *)(a1->f0x66c_32 * v3 + a1->f0x640_64);
    v13 = (void *)(a1->f0x670_32 * v3 + a1->f0x648_64);
    v14 = (struct s_1418a61c0_36 *)(v3 * a1->f0x678_32 + a1->f0x658_64);
    v15 = (void *)(a1->f0x674_32 * v3 + a1->f0x650_64);
    if (v1 == 0) {
        v16 = 3.4028235e38f;
        v17 = 3.4028235e38f;
        v18 = 3.4028235e38f;
        v19 = -3.4028235e38f;
        v20 = -3.4028235e38f;
        v21 = -3.4028235e38f;
    } else {
        v22 = -3.4028235e38f;
        v23 = -3.4028235e38f;
        v24 = -3.4028235e38f;
        v25 = 3.4028235e38f;
        v26 = 3.4028235e38f;
        v27 = 3.4028235e38f;
        v28 = v1;
        do {
            v20 = f32_max_x86(v22, v5->f0x0_f32);
            v19 = f32_max_x86(v23, v5->f0x4_f32);
            v21 = f32_max_x86(v24, v5->f0x8_f32);
            v17 = f32_min_x86(v25, v5->f0x0_f32);
            v16 = f32_min_x86(v26, v5->f0x4_f32);
            v18 = f32_min_x86(v27, v5->f0x8_f32);
            if (a1->f0x628_64 != 0) {
                v10->f0x0_64 = v5->f0x0_64;
                v10->f0x8_32 = v5->f0x8_32;
                v10 = (void *)v10 + a1->f0x660_32;
            }
            if (a1->f0x630_64 != 0) {
                if (a2->f0x10_64 == 0) {
                    v11->f0x0_64 = 0;
                    v29 = 0;
                } else {
                    v11->f0x0_64 = v6->f0x0_64;
                    v29 = v6->f0x8_32;
                }
                v11->f0x8_32 = v29;
                v11 = (void *)v11 + a1->f0x664_32;
            }
            if (a1->f0x658_64 != 0) {
                v14->f0x0_64 = 0;
                v14->f0x8_32 = 0;
                v14 = (void *)v14 + a1->f0x678_32;
            }
            if (a1->f0x638_64 != 0) {
                if (a2->f0x18_64 == 0) {
                    *(uint32_u *)v7 = 0;
                } else {
                    *(uint32_u *)v7 = *(uint32_u *)v8;
                }
                v7 = v7 + a1->f0x668_32;
            }
            if (a1->f0x640_64 != 0) {
                *(uint32_u *)v12 = 0;
                v12 = v12 + a1->f0x66c_32;
            }
            if (a1->f0x648_64 != 0) {
                *(uint32_u *)v13 = *(uint32_u *)v9;
                v13 = v13 + a1->f0x670_32;
            }
            if (a1->f0x650_64 != 0) {
                *(uint32_u *)v15 = 0;
                v15 = v15 + a1->f0x674_32;
            }
            v22 = v20;
            v5 = (void *)v5 + a2->f0x40_32;
            v23 = v19;
            v24 = v21;
            v25 = v17;
            v26 = v16;
            v27 = v18;
            v6 = (void *)v6 + a2->f0x44_32;
            v8 = v8 + a2->f0x48_32;
            v9 = v9 + a2->f0x50_32;
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    if (a1->f0x628_64 != 0 || a1->f0x630_64 != 0 || a1->f0x638_64 != 0 || a1->f0x640_64 != 0 || a1->f0x648_64 != 0 || a1->f0x650_64 != 0) {
        *(uint32_u *)a1->f0x620_64 = v4 + v1;
        v30 = v4;
    } else {
        v30 = v4;
    }
    v31 = (void *)a1->f0x6c8_64;
    if (v31 != NULL) {
        v32 = (void *)a1->f0x6d0_64;
        v33 = *(uint32_u *)v32;
        if (v33 != 0) {
            v34 = v31 + (uint64_t)(v33 - 1) * 36;
            if (*(uint32_u *)(v34 + 32) == 0xffff) {
                v35 = v34 + 4;
                v36 = f32_min_x86(*(float_u *)v34, v17);
                *(float_u *)v35 = f32_min_x86(v16, *(float_u *)v35);
                *(float_u *)v34 = v36;
                v37 = v34 + 8;
                *(float_u *)v37 = f32_min_x86(*(float_u *)v37, v18);
                v38 = v34 + 12;
                v39 = v34 + 16;
                v40 = f32_max_x86(*(float_u *)v38, v20);
                *(float_u *)v39 = f32_max_x86(v19, *(float_u *)v39);
                *(float_u *)v38 = v40;
                v41 = v34 + 20;
                *(float_u *)v41 = f32_max_x86(*(float_u *)v41, v21);
                v42 = v34 + 28;
                *(uint32_u *)v42 = *(uint32_u *)v42 + v1;
                goto L_b38;
            }
        }
        *(uint32_u *)v32 = v33 + 1;
        v43 = v31 + (uint64_t)v33 * 36;
        *(float_u *)v43 = v17;
        *(float_u *)(v43 + 4) = v16;
        *(float_u *)(v43 + 8) = v18;
        *(float_u *)(v43 + 12) = v20;
        *(float_u *)(v43 + 16) = v19;
        *(float_u *)(v43 + 20) = v21;
        *(uint32_u *)(v43 + 24) = v30;
        *(uint32_u *)(v43 + 28) = v1;
        *(uint32_u *)(v43 + 32) = 0xffff;
    }
L_b38:
    v44 = f32_min_x86(v18, a1->f0x574_f32);
    v45 = f32_min_x86(a1->f0x570_f32, v16);
    a1->f0x56c_f32 = f32_min_x86(a1->f0x56c_f32, v17);
    a1->f0x574_f32 = v44;
    a1->f0x570_f32 = v45;
    v46 = f32_max_x86(a1->f0x578_f32, v20);
    v47 = f32_max_x86(v21, a1->f0x580_f32);
    v48 = f32_max_x86(a1->f0x57c_f32, v19);
    a1->f0x578_f32 = v46;
    a1->f0x580_f32 = v47;
    a1->f0x57c_f32 = v48;
    return v46;
}
