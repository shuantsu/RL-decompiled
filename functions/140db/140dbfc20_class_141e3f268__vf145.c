/* class_141e3f268::vf145 @ 0x140dbfc20
 * name: class_141e3f268::vf145 (vtable); C name class_141e3f268__vf145
 * 910 bytes, 6 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbfd43 sub_1405becd0
 *   0x140dbfe98 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c3e98 g_1422c3e98 read 4
 * class: class_141e3f268 (slot 145, overrides _purecall) [likely]
 * vtable slots:
 *   slot 145 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf145(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dbfc20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[100];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[424];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[276];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_1) == 976, "");

struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x548_64, f0x558_64, f0x568_64, f0x578_64 */

struct s_140dbfc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140dbfc20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_32) == 16, "");

struct s_140dbfc20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_33) == 100, "");

struct s_140dbfc20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140dbfc20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_34) == 24, "");

struct s_140dbfc20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_35) == 100, "");

struct s_140dbfc20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140dbfc20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_36) == 40, "");

struct s_140dbfc20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_37) == 100, "");

struct s_140dbfc20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_140dbfc20_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_38) == 48, "");

struct s_140dbfc20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbfc20_39) == 100, "");

// 0x140dbfc20 class_141e3f268__vf145 (910 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf145(struct class_141e3f268 *this, struct s_140dbfc20_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v12, *v14, *v27, *v33, *v45, *v53;
    float v2, v3, v4, v5, v6, v7, v9, v25, v40;
    uint128_t v8, v11, v13, v15, v16, v17, v19, v22, v23, v24, v28, v29, v31, v34, v36, v37, v38, v39,
        v41, v46, v47, v48, v49, v50;
    uint64_t v18;
    uint32_t v20, v21, v30, v35, v43, v51, v54;
    struct s_140dbfc20_33 *v26;
    struct s_140dbfc20_35 *v32;
    double v42;
    struct s_140dbfc20_37 *v44;
    struct s_140dbfc20_39 *v52;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_f8[16];

    v1 = (void *)a5;
    v2 = a2->f0x2a0_f32;
    v3 = a2->f0x2a4_f32;
    v4 = a2->f0x2a8_f32;
    v5 = v2 + a2->f0x3c0_f32;
    v6 = v3 + a2->f0x3c4_f32;
    v7 = v4 + a2->f0x3c8_f32;
    v8 = *(uint128_u *)a3;
    v9 = a2->f0x3cc_f32 + 0.0f;
    v10 = a3 + 48;
    v11 = *(uint128_u *)v10;
    v12 = a3 + 16;
    v13 = *(uint128_u *)v12;
    v14 = a3 + 32;
    v15 = *(uint128_u *)v14;
    v16 = *(uint128_u *)((void *)a2 + 1328);
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(float_u *)local_168 = v5;
    v17 = *(uint128_u *)((void *)a2 + 1312);
    *(float_u *)&local_168[4] = v6;
    *(float_u *)&local_168[8] = v7;
    *(float_u *)&local_168[12] = v9;
    *(float_u *)local_158 = v2;
    *(float_u *)&local_158[4] = v3;
    *(float_u *)&local_158[8] = v4;
    v18 = sub_1405becd0();
    *(uint32_u *)local_f8 = 0x3f800000;
    if ((uint8_t)v18 == 0) {
        *(uint32_u *)local_f8 = 0;
    }
    v19 = a2->f0x8c_32;
    v20 = a2->f0x78_32;
    v21 = a2->f0x7c_32;
    v22 = *(uint128_u *)a4;
    v23 = *(uint128_u *)&a2->f0x3c0_32;
    v24 = *(uint128_u *)v1;
    v25 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x88_32));
    v26 = *(ptr_u *)(this->f0x548_64 + 8);
    v27 = (void *)v26->f0x50_64;
    v26->f0x4c_32 = 1;
    *(uint128_u *)v27 = v8;
    *(uint128_u *)(v27 + 16) = v13;
    *(uint128_u *)(v27 + 32) = v15;
    *(uint128_u *)(v27 + 48) = v11;
    *(uint128_u *)(v27 + 64) = *(uint128_u *)local_168;
    v28 = insert128((uint128_t)(((uint64_t)v20 << 32) | 0), v21, 0, 32);
    v29 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), as_u32(v25), 0, 32);
    *(uint128_u *)(v27 + 80) = *(uint128_u *)local_158;
    v30 = v26->f0x60_32;
    v26->f0x60_32 = v30 < 97 ? 96 : v30;
    v31 = insert128(v_shuffle32x4(v29, v29, 3, 1, 6, 4), as_u32(1.0f / as_f32((uint32_t)v_sitof32x4(v19))), 0, 32);
    v32 = *(ptr_u *)(this->f0x578_64 + 16);
    v33 = (void *)v32->f0x50_64;
    v32->f0x4c_32 = 1;
    *(uint128_u *)v33 = v16;
    v34 = *(uint128_u *)local_f8;
    *(uint128_u *)(v33 + 16) = v17;
    *(uint128_u *)(v33 + 32) = v34;
    *(uint128_u *)(v33 + 48) = v22;
    *(uint128_u *)(v33 + 64) = v24;
    *(uint128_u *)(v33 + 80) = v23;
    *(uint128_u *)(v33 + 96) = v_shuffle32x4(v31, v31, 1, 2, 7, 4);
    v35 = v32->f0x60_32;
    v32->f0x60_32 = v35 < 113 ? 112 : v35;
    v36 = *(uint128_u *)a3;
    v37 = *(uint128_u *)v12;
    v38 = *(uint128_u *)v14;
    v39 = *(uint128_u *)v10;
    v40 = a2->f0x7c_f32 * 0.5f;
    v41 = v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)&g_1422c3e98 * 2.0f));
    if (0.0 > as_f64((uint64_t)v41)) {
        v42 = as_f64((uint64_t)sqrt(v32, 112, v23, v24) /* likely */);
    } else {
        v42 = as_f64((uint64_t)v_fsqrt64x2(v41));
    }
    v43 = a2->f0xf4_32;
    v44 = *(ptr_u *)(this->f0x558_64 + 32);
    v45 = (void *)v44->f0x50_64;
    v44->f0x4c_32 = 1;
    *(uint128_u *)v45 = v36;
    *(uint128_u *)(v45 + 16) = v37;
    *(uint128_u *)(v45 + 32) = v38;
    *(uint128_u *)(v45 + 48) = v39;
    v46 = insert128(*(uint128_u *)local_168, as_u32(v40 / (float)v42), 0, 32);
    v47 = insert128((uint128_t)(((uint64_t)as_u32(v5) << 32) | 0), as_u32(v6), 0, 32);
    v48 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), as_u32(v7), 0, 32);
    v49 = insert128(v_shuffle32x4(v46, v46, 1, 0, 6, 7), v43, 0, 32);
    v50 = insert128(v_shuffle32x4(v48, v48, 3, 1, 6, 4), as_u32(v9), 0, 32);
    *(uint128_u *)(v45 + 64) = v_shuffle32x4(v49, v49, 1, 0, 6, 7);
    v51 = v44->f0x60_32;
    v44->f0x60_32 = v51 < 81 ? 80 : v51;
    v52 = *(ptr_u *)(this->f0x568_64 + 40);
    v53 = (void *)v52->f0x50_64;
    v52->f0x4c_32 = 1;
    *(uint128_u *)v53 = v36;
    *(uint128_u *)(v53 + 16) = v37;
    *(uint128_u *)(v53 + 32) = v38;
    *(uint128_u *)(v53 + 48) = v39;
    *(uint128_u *)(v53 + 64) = v_shuffle32x4(v50, v50, 1, 2, 7, 4);
    v54 = v52->f0x60_32;
    v52->f0x60_32 = v54 < 81 ? 80 : v54;
    return;
}
