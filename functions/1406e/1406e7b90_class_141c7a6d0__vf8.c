/* class_141c7a6d0::vf8 @ 0x1406e7b90
 * name: class_141c7a6d0::vf8 (vtable); C name class_141c7a6d0__vf8
 * 913 bytes, 11 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e7c6a sub_1406d19d0
 *   0x1406e7c89 sub_1406e8270
 *   0x1406e7ccf sub_1406e8440
 *   0x1406e7d5b sub_1404649f0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c7a6d0 (slot 8, overrides class_141bad7a0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c7a6d0 vtable_141c7a6d0 [code]
 * interface:
 *   signature: i64@rax class_141c7a6d0__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a6d0; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_64 */

struct s_1406e7b90_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7b90_3) == 12, "");

struct s_1406e7b90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7b90_2) == 12, "");

struct s_1406e7b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406e7b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7b90_32) == 656, "");

struct s_1406e7b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[624];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7b90_33) == 732, "");

struct s_1406e7b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7b90_34) == 232, "");

struct s_1406e7b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7b90_35) == 208, "");

// 0x1406e7b90 class_141c7a6d0__vf8 (913 bytes)
// likely: the result (heuristic)
void *class_141c7a6d0__vf8(struct class_141c7a6d0 *this, void *a2, struct s_1406e7b90_2 *a3, struct s_1406e7b90_3 *a4, uint32_t a5)
{
    struct s_1406e7b90_32 *v1;
    uint32_t v2, v6, v7, v10;
    struct s_1406e7b90_33 *v3;
    struct s_1406e7b90_34 *v4;
    void *v5;
    uint64_t v8, v9;
    float v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1406e7b90_35 *v12;
    uint128_t v26, v27, v28, v29, v30;
    uint8_t local_238[16];
    uint8_t local_228[8];
    uint32_t local_220;
    uint8_t local_218[8];
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_180;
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

    v1 = (struct s_1406e7b90_32 *)this->f0x160_64;
    local_198 = (uint64_t)v1;
    v2 = a5;
    local_180 = *(uint64_u *)*(uint64_u *)(v1->f0x288_64 + 96) + 88;
    v3 = (struct s_1406e7b90_33 *)v1->f0x288_64;
    local_190 = (uint64_t)v3;
    local_188 = v3->f0x2d8_32;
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
    sub_1406d19d0(&local_108, a3, a4, v2 == 0 ? (uint32_t)512 : 0, &local_198, &local_178);
    v4 = (struct s_1406e7b90_34 *)this->f0x158_64;
    v5 = (void *)v4 + 208;
    if ((uint32_t)sub_1406e8270(v5, local_e8, local_1f8) == 0) {
        v6 = 0;
    } else {
        v7 = v4->f0xc8_32;
        v8 = v4->f0xe0_64;
        v9 = v4->f0xb0_64;
        *(uint128_u *)local_238 = *(uint128_u *)v5;
        *(uint64_u *)local_228 = v8;
        *(uint64_u *)local_218 = 0;
        local_210 = v7;
        v10 = (uint32_t)sub_1406e8440(v9, local_238, &local_108);
        if (v10 != 0) {
            v11 = as_f32(local_150);
            v12 = *(ptr_u *)local_108;
            v13 = (a4->f0x8_f32 - a3->f0x8_f32) * v11 + a3->f0x8_f32;
            *(float_u *)local_1e8 = (a4->f0x0_f32 - a3->f0x0_f32) * v11 + a3->f0x0_f32;
            v14 = a4->f0x4_f32 - a3->f0x4_f32;
            *(float_u *)&local_1e8[8] = v13;
            *(float_u *)&local_1e8[4] = v14 * v11 + a3->f0x4_f32;
            sub_1404649f0((void *)v12 + 208, local_238);
            v15 = as_f32(local_74);
            v16 = as_f32(local_78);
            v17 = as_f32(local_7c);
            v18 = *(float_u *)local_228 * v16 + *(float_u *)local_238 * v17 + *(float_u *)local_218 * v15 + as_f32(local_208) * 0.0f;
            v19 = *(float_u *)&local_228[4] * v16 + *(float_u *)&local_238[4] * v17 + *(float_u *)&local_218[4] * v15 + as_f32(local_204) * 0.0f;
            v20 = as_f32(local_220) * v16 + *(float_u *)&local_238[8] * v17 + as_f32(local_210) * v15 + as_f32(local_200) * 0.0f;
            v21 = v19 * v19 + v18 * v18 + v20 * v20;
            if (!(v21 > 1e-8f)) {
                v22 = 0.0f;
                v23 = 0.0f;
                v24 = 0.0f;
            } else {
                v25 = 1.0f / f32_sqrt(v21);
                v22 = v25 * v18;
                v23 = v25 * v19;
                v24 = v25 * v20;
            }
            if (0.0f > v12->f0xcc_f32) {
                v22 = as_f32(as_u32(v22) ^ 0x80000000);
                v23 = as_f32(as_u32(v23) ^ 0x80000000);
                v24 = as_f32(as_u32(v24) ^ 0x80000000);
            }
            *(float_u *)&local_1c8[4] = v22;
            *(float_u *)&local_1c8[8] = v23;
            *(float_u *)&local_1c8[12] = v24;
            v6 = v10;
            goto L_b9;
        }
        v6 = v10;
    }
    *(uint64_u *)local_1e8 = 0;
    *(uint32_u *)&local_1e8[8] = 0;
    *(uint64_u *)&local_1c8[4] = 0;
    *(uint32_u *)&local_1c8[12] = 0x3f800000;
L_b9:
    v26 = *(uint128_u *)local_1e8;
    v27 = local_1d8;
    *(uint32_u *)a2 = *(uint32_u *)a2 ^ ((*(uint32_u *)a2 ^ v6) & 1);
    *(uint128_u *)(a2 + 4) = v26;
    v28 = *(uint128_u *)local_1c8;
    *(uint128_u *)(a2 + 20) = v27;
    v29 = local_1b8;
    *(uint128_u *)(a2 + 36) = v28;
    v30 = local_1a8;
    *(uint128_u *)(a2 + 52) = v29;
    *(uint128_u *)(a2 + 68) = v30;
    return a2;
}
