/* class_141eaf270::vf214 @ 0x140ee8590
 * name: class_141eaf270::vf214 (vtable); C name class_141eaf270__vf214
 * 1444 bytes, 32 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee87d8 sub_140f077d0
 *   0x140ee8846 sub_140ebc2c0
 *   0x140ee8887 sub_140f07a20
 *   0x140ee890d sub_140ebc2c0
 *   0x140ee8963 sqrt (import)
 *   0x140ee8999 sub_140372420
 *   0x140ee8a8a sub_14098cc90
 *   0x140ee8ad0 sub_1403a9c70
 *   0x140ee8ae3 (indirect)
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x142516700 g_142516700 read 8
 * class: class_141eaf270 (slot 214, introduced)
 * vtable slots:
 *   slot 214 of 0x141eaf270 vtable_141eaf270 [code]
 * interface:
 *   signature: void class_141eaf270__vf214(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eaf270::vf213 at 0x140ec43fd, through class_141eaf270::vf214
 * virtual caller (likely): class_141eaf270::vf213 at 0x140ec445f, through class_141eaf270::vf214
 */
struct class_141eaf270; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x27c_8, f0x288_64, f0x298_32, f0x3d0_64, f0x3f8_32, f0x3fc_32, f0x400_32, f0x404_32, f0x408_32, f0x40c_8, f0x430_32, f0x468_32, f0x46c_32, f0x470_32, f0x4d4_8, … (19 in all) */

struct s_140ee8590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098cc90_0 * */
    uint8_t _pad_0x210[992];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    uint8_t _pad_0x5fc[364];
    uint64_t f0x768_64; /* struct s_140ee8590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee8590_32) == 1904, "");

struct s_140ee8590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee8590_33) == 1532, "");

struct s_140ee8590_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee8590_34) == 12, "");

struct s_140ee8590_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee8590_35) == 12, "");

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

// 0x140ee8590 class_141eaf270__vf214 (1444 bytes)
// likely: that there is no result (heuristic)
void class_141eaf270__vf214(struct class_141eaf270 *this, uint32_t a2)
{
    bool v1;
    uint32_t v2, v11, v13;
    struct s_140ee8590_32 *v3, *v19;
    struct s_140ee8590_33 *v4;
    float v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v20, v21, v22, v24, v26, v27, v28, v29, v30,
        v31, v32, v35, v36, v37;
    uint64_t v12, v39;
    struct s_140ee8590_34 *v23;
    struct s_140ee8590_35 *v25;
    uint128_t v33, v34;
    struct s_14098cc90_0 *v38;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint8_t local_114;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    this->f0x27c_8 = 1;
    v1 = a2 == 0;
    if (!v1) {
        if ((this->f0x278_8 & 0x10) == 0) {
            v2 = 0;
        } else {
            v2 = this->f0x298_32;
        }
        this->f0x538_32 = v2;
    }
    v3 = (struct s_140ee8590_32 *)this->f0x3d0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140ee8590_33 *)this->f0x288_64;
    v5 = this->f0x468_f32 + v3->f0x5f0_f32 - v4->f0x5f0_f32;
    v6 = this->f0x46c_f32 + v3->f0x5f4_f32 - v4->f0x5f4_f32;
    v7 = this->f0x470_f32 + v3->f0x5f8_f32 - v4->f0x5f8_f32;
    v8 = v6 * v6 + v5 * v5 + v7 * v7;
    if (f32_unordered(v8, 1.0f) || f32_lessgreater(v8, 1.0f)) {
        if (!(1e-8f > v8)) {
            v9 = 1.0f / f32_sqrt(v8);
            v10 = v5 * v9;
            v6 = v6 * v9;
            v7 = v7 * v9;
            v11 = as_u32(v10);
            v12 = ((uint64_t)as_u32(v6) << 32) | as_u32(v10);
            v13 = as_u32(v7);
            v14 = v6;
            v15 = v7;
            v16 = as_f32(v11);
            v17 = v6;
            v18 = v7;
        } else {
            v7 = 0.0f;
            v6 = 0.0f;
            v11 = 0;
            v12 = 0;
            v13 = 0;
            v16 = 0.0f;
            v17 = 0.0f;
            v18 = 0.0f;
            v10 = 0.0f;
            v14 = 0.0f;
            v15 = 0.0f;
        }
    } else {
        v12 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
        *(uint64_u *)local_148 = v12;
        v11 = as_u32(v5);
        v13 = as_u32(v7);
        v10 = *(float_u *)local_148;
        v14 = v6;
        v15 = v7;
        v16 = as_f32(v11);
        v17 = v6;
        v18 = v7;
    }
    shadow_1 = 0;
    v19 = (struct s_140ee8590_32 *)v3->f0x768_64;
    if (v19 == NULL) {
        v20 = 1.0f;
    } else {
        shadow_1 = this->f0x530_32;
        v16 = as_f32(v11);
        v20 = this->f0x52c_f32;
        v17 = v6;
        v18 = v7;
        v3 = v19;
    }
    if ((this->f0x40c_8 & 2) == 0) {
        v21 = as_f32(shadow_1);
    } else {
        local_128 = 0;
        *(uint64_u *)local_120 = 0;
        v22 = this->f0x430_f32;
        *(uint64_u *)local_148 = v12;
        local_140 = v13;
        v23 = (struct s_140ee8590_34 *)sub_140f077d0(this, local_138, local_148);
        *(float_u *)local_148 = v22 * v16 * v20 + v23->f0x0_f32 + 0.0f;
        *(float_u *)&local_148[4] = v17 * v22 * v20 + v23->f0x4_f32 + 0.0f;
        v21 = as_f32(shadow_1);
        local_140 = as_u32(v22 * v18 * v20 + v23->f0x8_f32 + v21);
        sub_140ebc2c0(v3, local_148, 2);
    }
    if (!v1) {
        local_128 = 0;
        *(uint64_u *)local_120 = 0;
        v24 = this->f0x3f8_f32;
        *(uint64_u *)local_148 = v12;
        local_140 = v13;
        v25 = (struct s_140ee8590_35 *)sub_140f07a20(this, local_138, local_148);
        v26 = this->f0x3fc_f32;
        v27 = v26 * 0.0f;
        *(float_u *)local_148 = v10 * v24 * v20 + v25->f0x0_f32 + v27 + 0.0f;
        *(float_u *)&local_148[4] = v14 * v24 * v20 + v25->f0x4_f32 + v27 + 0.0f;
        local_140 = as_u32(v15 * v24 * v20 + v25->f0x8_f32 + v26 + v21);
        sub_140ebc2c0(v3, local_148, 1);
    }
    v28 = this->f0x408_f32;
    v29 = this->f0x400_f32;
    v30 = this->f0x404_f32;
    v31 = v28 * v28;
    v32 = v30 * v30 + v29 * v29 + v31;
    v33 = v_fconvert32to64x2((uint64_t)as_u32(v32));
    if (0.0 > as_f64((uint64_t)v33)) {
        v34 = sqrt(v33, v31, v32) /* likely */;
    } else {
        v34 = v_fsqrt64x2(v33);
    }
    if ((float)as_f64((uint64_t)v34) > 0.0f) {
        local_128 = 0;
        *(uint64_u *)local_120 = 0;
        sub_140372420(&local_108, this->f0x3d0_64 + 1504, &g_1423e7980);
        v35 = v30 * as_f32(local_104) + v29 * as_f32(local_108) + v28 * as_f32(local_100) + as_f32(local_fc) * 0.0f;
        v36 = v30 * as_f32(local_f4) + v29 * as_f32(local_f8) + v28 * as_f32(local_f0) + as_f32(local_ec) * 0.0f;
        v37 = v30 * as_f32(local_e4) + v29 * as_f32(local_e8) + v28 * as_f32(local_e0) + as_f32(local_dc) * 0.0f;
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v36) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v37) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b29;
            }
        }
        v38 = (struct s_14098cc90_0 *)v3->f0x208_64;
        if (v38 != NULL) {
            shadow_0 = 0;
            *(float_u *)local_148 = v35;
            *(float_u *)&local_148[4] = v36;
            local_140 = as_u32(v37);
            sub_14098cc90(v38, local_148, 0, 2);
        }
    }
L_b29:
    if (!v1) {
        local_128 = (uint64_t)v3;
        *(float_u *)local_120 = v10;
        *(float_u *)&local_120[4] = v14;
        local_118 = as_u32(v15);
        local_114 = this->f0x4d4_8;
        v39 = (uint64_t)this->vt->vf67;
        ((fn_t)v39)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516700, 0), &local_128, 0) /* likely */;
    }
    return;
}
