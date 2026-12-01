/* class_141a62750::vf35 @ 0x1402b8b20
 * name: class_141a62750::vf35 (vtable); C name class_141a62750__vf35
 * 1275 bytes, 36 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b8b99 sub_1402c4ef0
 *   0x1402b8ba6 sub_1402c4f20
 *   0x1402b8cb6 sub_14028abf0
 *   0x1402b8e4f sub_1402b1ce0
 *   0x1402b8f57 sub_1402b1ce0
 *   0x1402b9001 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141a62750 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: i64@rax class_141a62750__vf35(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r9, xmm0); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf39 at 0x1402b90c1, through class_141a62750::vf35
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x13c_32, f0x148_64, f0x17b_8, f0x1ac_32, f0x1b8_64 */

struct s_1402b8b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[32];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8b20_32) == 284, "");

struct s_1402b8b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_1402b8b20_34 * */
    uint64_t f0x458_64; /* struct s_1402b8b20_35 * */
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8b20_33) == 1124, "");

struct s_1402b8b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[188];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[87];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[20];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8b20_34) == 412, "");

struct s_1402b8b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[188];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[87];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[20];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b8b20_35) == 412, "");

// 0x1402b8b20 class_141a62750__vf35 (1275 bytes)
// likely: the result (heuristic)
uint64_t class_141a62750__vf35(struct class_141a62750 *this, uint128_t a2)
{
    void *v1, *v12;
    uint64_t v2, v7;
    int32_t v3, v6, v8, v13, v41, v42;
    struct s_1402b8b20_32 *v4;
    uint32_t v5;
    struct s_1402b8b20_33 *v9;
    struct s_1402b8b20_34 *v10;
    struct s_1402b8b20_35 *v11;
    float v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40;
    uint128_t v16;
    uint8_t local_168[32];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[64];

    if ((int32_t)this->f0x13c_32 < 1) {
        v1 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168);
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x148_64);
            v5 = v4->f0xf4_32;
            v4->f0x118_32 = 0x3f800000;
            if (v5 == 2 || v5 == 5 || (v4->f0xe8_8 & 3) != 0) {
                v1 = (void *)(uint64_t)v5;
            } else {
                sub_1402c4ef0(v4, a2, local_128);
                v1 = (void *)sub_1402c4f20(v4, local_128);
            }
            v6 = v3 + 1;
            v2 = v2 + 8;
            v3 = v6;
        } while (v3 < (int32_t)this->f0x13c_32);
    }
    if (this->f0x17b_8 == 0) {
        return (uint64_t)v1;
    }
    if ((int32_t)this->f0x1ac_32 < 1) {
        return (uint64_t)v1;
    }
    v7 = 0;
    v8 = 0;
    do {
        v1 = (void *)this->f0x1b8_64;
        v9 = *(ptr_u *)(v1 + v7);
        v10 = (struct s_1402b8b20_34 *)v9->f0x450_64;
        if (v10 == NULL || (v10->f0x108_8 & 2) == 0) {
            v10 = NULL;
        }
        v11 = (struct s_1402b8b20_35 *)v9->f0x458_64;
        if (v11 == NULL || (v11->f0x108_8 & 2) == 0) {
            v11 = NULL;
        }
        if ((int32_t)v9->f0x460_32 < 1) goto continue_b32;
        v12 = (void *)v9 + 80;
        v13 = 0;
        do {
            v14 = as_f32((uint32_t)sub_14028abf0(v10, v11));
            if (!(v14 > 0.0f)) goto continue_b31;
            v15 = *(float_u *)(v12 + 92);
            if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) goto continue_b31;
            v16 = (uint128_t)*(uint32_u *)v12 ^ 0x80000000;
            v17 = as_f32((uint32_t)v16) * v15 * v14;
            v18 = as_f32(*(uint32_u *)(v12 + 4) ^ 0x80000000) * v15 * v14;
            v19 = as_f32(*(uint32_u *)(v12 + 8) ^ 0x80000000) * v15 * v14;
            v20 = *(float_u *)(v12 - 16) - v10->f0x40_f32;
            v21 = *(float_u *)(v12 - 12) - v10->f0x44_f32;
            v22 = *(float_u *)(v12 - 8) - v10->f0x48_f32;
            v23 = *(float_u *)(v12 - 32) - v11->f0x40_f32;
            v24 = *(float_u *)(v12 - 28) - v11->f0x44_f32;
            v25 = *(float_u *)(v12 - 24) - v11->f0x48_f32;
            if (v10 != NULL) {
                v26 = v10->f0x180_f32;
                if (f32_unordered(v26, 0.0f) || f32_lessgreater(v26, 0.0f)) {
                    v1 = (void *)v10 + 912;
                    v27 = v19 * v10->f0x198_f32 * v26 + v10->f0x168_f32;
                    v28 = v17 * v10->f0x190_f32 * v26 + v10->f0x160_f32;
                    v10->f0x164_f32 = v18 * v10->f0x194_f32 * v26 + v10->f0x164_f32;
                    v10->f0x168_f32 = v27;
                    v10->f0x160_f32 = v28;
                    if ((uint64_t)v10 != 0xfffffffffffffc70) {
                        local_13c = 0;
                        v29 = v18 * v10->f0x194_f32;
                        v30 = v19 * v10->f0x198_f32;
                        v31 = v17 * v10->f0x190_f32;
                        local_148 = as_u32(v21 * v30 - v22 * v29);
                        local_140 = as_u32(v20 * v29 - v21 * v31);
                        local_144 = as_u32(v22 * v31 - v20 * v30);
                        sub_1402b1ce0(v10, &local_148);
                    }
                }
            }
            if (v11 == NULL) goto continue_b31;
            v32 = v11->f0x180_f32;
            if (!f32_unordered(v32, 0.0f) && !f32_lessgreater(v32, 0.0f)) goto continue_b31;
            v1 = (void *)v11 + 912;
            v33 = as_f32(as_u32(v18) ^ 0x80000000);
            v34 = as_f32(as_u32(v19) ^ 0x80000000);
            v35 = as_f32((uint32_t)(insert128(v16, as_u32(v17), 0, 32) ^ 0x80000000));
            v36 = v34 * v11->f0x198_f32 * v32 + v11->f0x168_f32;
            v37 = v35 * v11->f0x190_f32 * v32 + v11->f0x160_f32;
            v11->f0x164_f32 = v33 * v11->f0x194_f32 * v32 + v11->f0x164_f32;
            v11->f0x168_f32 = v36;
            v11->f0x160_f32 = v37;
            if ((uint64_t)v11 != 0xfffffffffffffc70) {
                v38 = v33 * v11->f0x194_f32;
                local_12c = 0;
                v39 = v35 * v11->f0x190_f32;
                v40 = v34 * v11->f0x198_f32;
                local_138 = as_u32(v40 * v24 - v38 * v25);
                local_134 = as_u32(v39 * v25 - v40 * v23);
                local_130 = as_u32(v38 * v23 - v39 * v24);
                sub_1402b1ce0(v11, &local_138);
            }
        continue_b31:
            v41 = v13 + 1;
            v12 = v12 + 272;
            v13 = v41;
        } while (v13 < (int32_t)v9->f0x460_32);
    continue_b32:
        v42 = v8 + 1;
        v7 = v7 + 8;
        v8 = v42;
    } while (v8 < (int32_t)this->f0x1ac_32);
    return (uint64_t)v1;
}
