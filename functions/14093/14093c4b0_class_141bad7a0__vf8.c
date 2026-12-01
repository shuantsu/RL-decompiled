/* class_141bad7a0::vf8 @ 0x14093c4b0
 * name: class_141bad7a0::vf8 (vtable); C name class_141bad7a0__vf8
 * 918 bytes, 11 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093c598 sub_14092cf40
 *   0x14093c5b7 sub_1406e8270
 *   0x14093c5fd sub_14093c9e0
 *   0x14093c683 sub_1404649f0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141bad7a0 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141bad7a0 vtable_141bad7a0 [code]
 * interface:
 *   signature: i64@rax class_141bad7a0__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x150_32 */

struct s_14093c4b0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c4b0_3) == 12, "");

struct s_14093c4b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c4b0_2) == 12, "");

struct s_14093c4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14093c4b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c4b0_32) == 656, "");

struct s_14093c4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c4b0_33) == 104, "");

struct s_14093c4b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c4b0_34) == 232, "");

struct s_14093c4b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1404649f0_0 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093c4b0_35) == 44, "");

struct s_1404649f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14093c4b0 class_141bad7a0__vf8 (918 bytes)
// likely: the result (heuristic)
void *class_141bad7a0__vf8(struct class_141bad7a0 *this, void *a2, struct s_14093c4b0_2 *a3, struct s_14093c4b0_3 *a4, uint32_t a5)
{
    struct s_14093c4b0_32 *v1;
    uint32_t v2, v4, v7, v8, v11;
    uint64_t v3, v9, v10;
    struct s_14093c4b0_34 *v5;
    void *v6;
    float v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_14093c4b0_35 *v13;
    struct s_1404649f0_0 *v14;
    uint128_t v28, v29, v30, v31, v32;
    uint8_t local_248[16];
    uint8_t local_238[8];
    uint32_t local_230;
    uint8_t local_228[8];
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_108;
    uint8_t local_e8[108];
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;

    v1 = (struct s_14093c4b0_32 *)this->f0xc8_64;
    local_1a8 = (uint64_t)v1;
    v2 = this->f0x150_32;
    local_1a0 = v1->f0x288_64;
    local_198 = 0;
    v3 = *(uint64_u *)*(uint64_u *)(v1->f0x288_64 + 96) + 88;
    local_180 = v2;
    v4 = a5;
    local_190 = v3;
    local_188 = (uint64_t)this + 208;
    local_178 = 0;
    local_168 = 0;
    local_158 = 0;
    local_150 = 0x3f800000;
    local_14c = 0xffffffff;
    local_148 = 0;
    local_138 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0xffffffff;
    local_114 = 0;
    sub_14092cf40(&local_108, a3, a4, v4 == 0 ? (uint32_t)512 : 0, &local_1a8, &local_178);
    v5 = (struct s_14093c4b0_34 *)this->f0xc0_64;
    v6 = (void *)v5 + 208;
    if ((uint32_t)sub_1406e8270(v6, local_e8, local_208) == 0) {
        v7 = 0;
    } else {
        v8 = v5->f0xc8_32;
        v9 = v5->f0xe0_64;
        v10 = v5->f0xb0_64;
        *(uint128_u *)local_248 = *(uint128_u *)v6;
        *(uint64_u *)local_238 = v9;
        *(uint64_u *)local_228 = 0;
        local_220 = v8;
        v11 = (uint32_t)sub_14093c9e0(v10, local_248, &local_108);
        if (v11 != 0) {
            v12 = as_f32(local_150);
            v13 = (struct s_14093c4b0_35 *)local_108;
            v14 = (struct s_1404649f0_0 *)v13->f0x20_64;
            v15 = (a4->f0x8_f32 - a3->f0x8_f32) * v12 + a3->f0x8_f32;
            *(float_u *)local_1f8 = (a4->f0x0_f32 - a3->f0x0_f32) * v12 + a3->f0x0_f32;
            v16 = a4->f0x4_f32 - a3->f0x4_f32;
            *(float_u *)&local_1f8[8] = v15;
            *(float_u *)&local_1f8[4] = v16 * v12 + a3->f0x4_f32;
            sub_1404649f0(v14, local_248);
            v17 = as_f32(local_74);
            v18 = as_f32(local_78);
            v19 = as_f32(local_7c);
            v20 = *(float_u *)local_238 * v18 + *(float_u *)local_248 * v19 + *(float_u *)local_228 * v17 + as_f32(local_218) * 0.0f;
            v21 = *(float_u *)&local_238[4] * v18 + *(float_u *)&local_248[4] * v19 + *(float_u *)&local_228[4] * v17 + as_f32(local_214) * 0.0f;
            v22 = as_f32(local_230) * v18 + *(float_u *)&local_248[8] * v19 + as_f32(local_220) * v17 + as_f32(local_210) * 0.0f;
            v23 = v21 * v21 + v20 * v20 + v22 * v22;
            if (!(v23 > 1e-8f)) {
                v24 = 0.0f;
                v25 = 0.0f;
                v26 = 0.0f;
            } else {
                v27 = 1.0f / f32_sqrt(v23);
                v24 = v27 * v20;
                v25 = v27 * v21;
                v26 = v27 * v22;
            }
            if (0.0f > v13->f0x28_f32) {
                v24 = as_f32(as_u32(v24) ^ 0x80000000);
                v25 = as_f32(as_u32(v25) ^ 0x80000000);
                v26 = as_f32(as_u32(v26) ^ 0x80000000);
            }
            *(float_u *)&local_1d8[4] = v24;
            *(float_u *)&local_1d8[8] = v25;
            *(float_u *)&local_1d8[12] = v26;
            v7 = v11;
            goto L_b9;
        }
        v7 = v11;
    }
    *(uint64_u *)local_1f8 = 0;
    *(uint32_u *)&local_1f8[8] = 0;
    *(uint64_u *)&local_1d8[4] = 0;
    *(uint32_u *)&local_1d8[12] = 0x3f800000;
L_b9:
    v28 = *(uint128_u *)local_1f8;
    v29 = local_1e8;
    *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((*(uint32_u *)a2 ^ v7) & 1);
    *(uint128_u *)(a2 + 4) = v28;
    v30 = *(uint128_u *)local_1d8;
    *(uint128_u *)(a2 + 20) = v29;
    v31 = local_1c8;
    *(uint128_u *)(a2 + 36) = v30;
    v32 = local_1b8;
    *(uint128_u *)(a2 + 52) = v31;
    *(uint128_u *)(a2 + 68) = v32;
    return a2;
}
