/* class_141ea2db0::vf87 @ 0x140ef8710
 * name: class_141ea2db0::vf87 (vtable); C name class_141ea2db0__vf87
 * 1124 bytes, 13 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef8760 sub_140388610
 *   0x140ef87c0 sub_140388610
 *   0x140ef8850 sub_14038ce70
 *   0x140ef8900 sub_14036c520
 *   0x140ef89a4 sub_140f01220
 *   0x140ef8a52 sqrt (import)
 *   0x140ef8b27 sub_140edb9e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * class: class_141ea2db0 (slot 87, overrides class_141ea2af0::vf87; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 87 of 0x141ea2db0 vtable_141ea2db0 [code]
 *   slot 87 of 0x141ea3070 vtable_141ea3070 [code]
 * interface:
 *   signature: i64@rax class_141ea2db0__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef8710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8710_1) == 12, "");

struct class_141ea2db0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x148_32, f0x1cc_32 */

struct s_140ef8710_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ef8710_3) == 12, "");

struct s_140ef8710_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ef8710_2) == 12, "");

struct s_140ef8710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1148];
    union { uint32_t f0x47c_32; float f0x47c_f32; };
    uint8_t _pad_0x480[40];
    uint64_t f0x4a8_64; /* struct s_140ef8710_33 * */
    uint8_t _pad_0x4b0[184];
    uint64_t f0x568_64; /* struct s_140ef8710_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8710_32) == 1392, "");

struct s_140ef8710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[932];
    uint64_t f0x440_64; /* struct s_140ef8710_35 * */
    uint8_t _pad_0x448[952];
    uint64_t f0x800_64; /* struct s_140f01220_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8710_33) == 2056, "");

struct s_140ef8710_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8710_34) == 12, "");

struct s_140ef8710_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8710_35) == 608, "");

struct s_140f01220_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef8710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140edb9e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8710_36) == 736, "");

struct s_140edb9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ef8710_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef8710_37) == 12, "");

// 0x140ef8710 class_141ea2db0__vf87 (1124 bytes)
// likely: the result (heuristic)
struct s_140ef8710_1 *class_141ea2db0__vf87(struct class_141ea2db0 *this, struct s_140ef8710_1 *a2, struct s_140ef8710_2 *a3, struct s_140ef8710_3 *a4)
{
    float v1, v2, v3, v5, v6, v13, v16, v18, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v34, v35,
        v36, v37, v40, v41, v42, v43, v44, v45;
    struct s_140ef8710_33 *v4, *v19, *v33;
    uint32_t v7, v8, v14, v49;
    uint16_t v9, v10;
    int32_t v11, v12;
    struct s_140ef8710_34 *v15;
    struct s_140ef8710_32 *v17, *v32, *v47;
    uint128_t v26, v38;
    struct s_140f01220_0 *v27;
    double v39;
    uint64_t v46;
    struct s_140ef8710_37 *v48;
    uint8_t local_118[8];
    uint32_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[4];
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    sub_140388610(a4, &local_f8);
    v1 = a3->f0x8_f32;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x0_f32;
    v4 = *(ptr_u *)(this->f0x78_64 + 1192);
    v5 = v2 - v4->f0x94_f32;
    v6 = v3 - v4->f0x90_f32;
    local_110 = as_u32(v1 - v4->f0x98_f32);
    *(float_u *)&local_118[4] = v5;
    *(float_u *)local_118 = v6;
    sub_140388610(local_118, local_d8);
    v7 = local_d0;
    v8 = local_d4;
    v9 = local_f0 - v7;
    v10 = local_f4 - v8;
    v11 = v10 < 0x8000 ? (uint32_t)v10 : (uint32_t)((uint64_t)v10 - 0x10000);
    v12 = -v11;
    v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v12 < 0 ? v11 : v12))) / 65535.0f;
    if (v11 < -16384) {
        v14 = 0xffffc000;
    } else {
        v14 = v11 < 16384 ? v11 : 16384;
    }
    local_f4 = v14 + v8;
    local_f0 = (v9 < 0x8000 ? (uint32_t)v9 : (uint32_t)((uint64_t)v9 - 0x10000)) + v7;
    local_f8 = 0;
    v15 = (struct s_140ef8710_34 *)sub_14038ce70(&local_f8, &local_108);
    v16 = this->f0x148_f32;
    v17 = (struct s_140ef8710_32 *)this->f0x78_64;
    v18 = v16 * 0.5f;
    a4->f0x0_64 = v15->f0x0_64;
    a4->f0x8_32 = v15->f0x8_32;
    v19 = (struct s_140ef8710_33 *)v17->f0x4a8_64;
    v20 = (v16 + *(float_u *)(v19->f0x440_64 + 604) - v18) * (v13 + v13) + v18;
    v21 = v17->f0x47c_f32;
    v22 = v3 - v20 * a4->f0x0_f32 * v21;
    v23 = v20 * a4->f0x8_f32 * v21;
    v24 = v2 - v20 * a4->f0x4_f32 * v21;
    a3->f0x0_f32 = v22;
    v25 = v1 - v23;
    a3->f0x4_f32 = v24;
    a3->f0x8_f32 = v25;
    sub_14036c520(local_c8, (void *)v17 + 1448, &g_1423e7980);
    if (!((v24 - v19->f0x94_f32) * as_f32(local_b4) + (v22 - v19->f0x90_f32) * as_f32(local_b8) + (v25 - v19->f0x98_f32) * as_f32(local_b0) + as_f32(local_ac) * 0.0f > 0.0f)) {
        v26 = 0xbf800000;
    } else {
        v26 = 0x3f800000;
    }
    v27 = (struct s_140f01220_0 *)v19->f0x800_64;
    *(uint64_u *)local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    sub_140f01220(v27, &local_e8, v26, -1.0f, &local_108, local_118);
    v28 = v25 - as_f32(local_e0);
    v29 = v24 - as_f32(local_e4);
    v30 = v22 - as_f32(local_e8);
    v31 = as_f32(local_dc);
    if (v29 * v29 + v30 * v30 + v28 * v28 > v31 * v31) {
        v32 = (struct s_140ef8710_32 *)this->f0x78_64;
        v33 = (struct s_140ef8710_33 *)v32->f0x4a8_64;
        v34 = v24 - v33->f0x94_f32;
        v35 = v22 - v33->f0x90_f32;
        v36 = v25 - v33->f0x98_f32;
        v37 = v34 * v34 + v35 * v35 + v36 * v36;
        v38 = v_fconvert32to64x2((uint64_t)as_u32(v37));
        if (0.0 > as_f64((uint64_t)v38)) {
            v39 = as_f64((uint64_t)sqrt(v38, v38, v37) /* likely */);
        } else {
            v39 = as_f64((uint64_t)v_fsqrt64x2(v38));
        }
        v40 = v32->f0x47c_f32;
        v41 = 1.0f - v13;
        v42 = this->f0x1cc_f32;
        v43 = f32_max_x86((float)v39 - this->f0x148_f32 - *(float_u *)(v33->f0x440_64 + 604) - 100.0f, 0.0f);
        v44 = v24 - v43 * a4->f0x4_f32 * v42 * v41 * v40;
        v45 = v25 - v43 * a4->f0x8_f32 * v42 * v41 * v40;
        a3->f0x0_f32 = v22 - v43 * a4->f0x0_f32 * v42 * v41 * v40;
        a3->f0x4_f32 = v44;
        a3->f0x8_f32 = v45;
    }
    v46 = a3->f0x0_64;
    local_100 = a3->f0x8_32;
    v47 = (struct s_140ef8710_32 *)this->f0x78_64;
    local_108 = v46;
    v48 = (struct s_140ef8710_37 *)sub_140edb9e0(*(uint64_u *)(v47->f0x568_64 + 728), local_118, &local_108);
    v49 = v48->f0x8_32;
    a2->f0x0_64 = v48->f0x0_64;
    a2->f0x8_32 = v49;
    return a2;
}
