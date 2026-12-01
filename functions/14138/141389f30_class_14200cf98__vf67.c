/* class_14200cf98::vf67 @ 0x141389f30
 * name: class_14200cf98::vf67 (vtable); C name class_14200cf98__vf67
 * 1331 bytes, 36 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141389feb sub_14138dfa0
 *   0x141389fff sub_1413646c0
 *   0x14138a019 sub_141360210
 *   0x14138a150 sqrt (import)
 *   0x14138a234 sub_141360210
 *   0x14138a3ff sub_1413c7e10
 *   0x14138a450 __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_14200cf98 (slot 67, introduced)
 * vtable slots:
 *   slot 67 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i64@rax class_14200cf98__vf67(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141389f30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389f30_1) == 16, "");

struct s_141389f30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389f30_2) == 16, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32 */

struct s_1413c7e10_0; /* likely: accessed elsewhere (types.h) */

// 0x141389f30 class_14200cf98__vf67 (1331 bytes)
// likely: the result (heuristic)
uint64_t class_14200cf98__vf67(struct class_14200cf98 *this, struct s_141389f30_1 *a2, struct s_141389f30_2 *a3, uint8_t a4)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52;
    double v10, v11, v21, v22, v23, v24, v25, v26;
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    if (a2->f0x8_f32 >= a3->f0x8_f32 && a2->f0xc_f32 >= a3->f0xc_f32 && a3->f0x0_f32 >= a2->f0x0_f32) {
        if (a3->f0x4_f32 >= a2->f0x4_f32) {
            return v1;
        }
    }
    local_c8 = 0x3f800000;
    local_b8 = 0x3f80000000000000;
    sub_14138dfa0(this);
    sub_1413646c0(&local_c8, (void *)this + 272);
    *(uint128_u *)local_118 = 0;
    sub_141360210(&local_c8, local_118, a2);
    v2 = *(float_u *)&local_118[12];
    v3 = *(float_u *)&local_118[8];
    v4 = *(float_u *)&local_118[4];
    v5 = *(float_u *)local_118;
    v6 = a3->f0x0_f32 * 20.0f;
    v7 = a3->f0x4_f32 * 20.0f;
    v8 = a3->f0x8_f32 * 20.0f;
    v9 = a3->f0xc_f32 * 20.0f;
    local_d8 = as_u32(v6);
    local_d4 = as_u32(v7);
    local_d0 = as_u32(v8);
    local_cc = as_u32(v9);
    if ((a4 & 1) != 0) {
        v10 = 1.0;
        v11 = 1.0;
    } else {
        v12 = v8 - v6;
        v13 = v3 - v5;
        if (!(v12 > v13)) {
            v10 = 1.0;
        } else {
            v10 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v13))) / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v12)));
        }
        v14 = v9 - v7;
        v15 = v2 - v4;
        if (!(v14 > v15)) {
            v11 = 1.0;
        } else {
            v11 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v15))) / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v14)));
        }
    }
    if ((a4 & 2) != 0 && !f64_unordered(v10, 1.0) && !f64_lessgreater(v10, 1.0) && !f64_unordered(v11, 1.0) && !f64_lessgreater(v11, 1.0)) {
        v16 = v2 - v4;
        v17 = v3 - v5;
        v18 = v9 - v7;
        v19 = v8 - v6;
        v20 = v18 * v19;
        v21 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v16 * v17)));
        if (v21 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v20 + v20)))) {
            v22 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v18)));
            v23 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v19)));
            v24 = as_f64((uint64_t)sqrt(&local_c8, local_118, a2, v4) /* likely */);
            v10 = v24 / v23;
            v11 = v21 * 0.5 / v24 / v22;
            v25 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v17)));
            if (v23 * v10 > v25) {
                v10 = v25 / v23;
            }
            v26 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v16)));
            if (v22 * v11 > v26) {
                v11 = v26 / v22;
            }
        }
    }
    v27 = (float)f64_min_x86(v10, v11);
    local_108 = as_u32(v27);
    local_f4 = as_u32(v27);
    v28 = v27 * 0.0f;
    local_104 = as_u32(v28);
    local_100 = as_u32(v28);
    local_f8 = as_u32(v28);
    local_f0 = as_u32(v28);
    *(uint128_u *)local_e8 = 0;
    local_fc = as_u32((as_f32(as_u32(v6) ^ 0x80000000) + 0.0f) * v27 + v6);
    local_ec = as_u32((as_f32(as_u32(v7) ^ 0x80000000) + 0.0f) * v27 + v7);
    sub_141360210(&local_108, local_e8, &local_d8);
    v29 = *(float_u *)local_e8;
    v30 = *(float_u *)&local_118[8];
    v31 = *(float_u *)local_118;
    v32 = *(float_u *)&local_e8[8];
    if (v29 > v30 || v31 > v32 || v32 > v30 || v31 > v29) {
        if ((a4 & 4) != 0) {
            v33 = v29 - v31;
        } else {
            v33 = (v32 - v29) * 0.5f + v29 - (v30 - (v30 - v31) * 0.5f);
        }
    } else {
        v33 = 0.0f;
    }
    v34 = *(float_u *)&local_e8[4];
    v35 = *(float_u *)&local_118[12];
    v36 = *(float_u *)&local_118[4];
    v37 = *(float_u *)&local_e8[12];
    if (v34 > v35 || v36 > v37 || v37 > v35 || v36 > v34) {
        if ((a4 & 4) != 0) {
            v38 = v34 - v36;
        } else {
            v38 = (v37 - v34) * 0.5f + v34 - (v35 - (v35 - v36) * 0.5f);
        }
    } else {
        v38 = 0.0f;
    }
    v39 = this->f0x110_f32;
    v40 = this->f0x120_f32;
    v41 = this->f0x124_f32;
    v42 = v39 * as_f32(local_108);
    v43 = as_f32(local_fc) + as_f32(as_u32(v33) ^ 0x80000000);
    v44 = this->f0x114_f32;
    v45 = as_f32(local_ec) + as_f32(as_u32(v38) ^ 0x80000000);
    this->f0x128_32 = 0;
    v46 = v44 * as_f32(local_f8);
    this->f0x118_32 = 0;
    v47 = v44 * as_f32(local_f4);
    local_fc = as_u32(v43);
    v48 = v40 * as_f32(local_108);
    this->f0x110_f32 = v46 + v42;
    v49 = v41 * as_f32(local_f8);
    local_ec = as_u32(v45);
    v50 = v39 * as_f32(local_104);
    this->f0x120_f32 = v49 + v48;
    v51 = v40 * as_f32(local_104);
    v52 = v41 * as_f32(local_f4);
    this->f0x114_f32 = v47 + v50;
    this->f0x124_f32 = v52 + v51;
    this->f0x11c_f32 = v44 * v45 + v39 * v43 + this->f0x11c_f32;
    this->f0x12c_f32 = v41 * v45 + v40 * v43 + this->f0x12c_f32;
    v1 = sub_1413c7e10(this->f0x88_64, (void *)this + 272);
    return v1;
}
