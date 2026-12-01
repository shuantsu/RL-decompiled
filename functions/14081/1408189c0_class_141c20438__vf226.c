/* class_141c20438::vf226 @ 0x1408189c0
 * name: class_141c20438::vf226 (vtable); C name class_141c20438__vf226
 * 860 bytes, 12 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140818b2a sub_14073d160
 *   0x140818b90 sub_14073d160
 *   0x140818bbd sub_1405b0210
 *   0x140818c1f sub_14073d160
 *   0x140818c3e sub_1405b0210
 *   0x140818cc4 sub_14073d160
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 226, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 226 of 0x141c20438 vtable_141c20438 [code]
 *   slot 226 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 226 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 226 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 226 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 226 of 0x141eda310 vtable_141eda310 [code]
 *   slot 226 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 226 of 0x141edb440 vtable_141edb440 [code]
 *   slot 226 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 226 of 0x141edc570 vtable_141edc570 [code]
 *   slot 226 of 0x141edce08 vtable_141edce08 [code]
 *   slot 226 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf226(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x284_32, f0x2a0_64, f0x440_64 */

struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

struct s_1408189c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408189c0_1) == 12, "");

struct s_1408189c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408189c0_32) == 604, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408189c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408189c0_33) == 728, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

// 0x1408189c0 class_141c20438__vf226 (860 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf226(struct class_141c20438 *this, struct s_1408189c0_1 *a2, struct s_140737860_2 *a3, uint32_t a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v14, v16, v17, v18, v19, v20;
    struct s_140737860_0 *v8;
    uint32_t v9, v21;
    struct s_140737860_0 *v10;
    struct s_1405b0210_1 *v11;
    struct s_140737860_0 *v12;
    struct s_1405b0210_1 *v13;
    struct s_140737860_0 *v15;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;

    v1 = this->f0x284_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32 * 14.0f;
    local_b8 = 0;
    local_b0 = 0x3f800000;
    local_ac = 0xffffffff;
    *(uint128_u *)local_d8 = 0;
    local_a8 = 0;
    *(uint128_u *)local_c8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0xffffffff;
    local_74 = 0;
    if (a5 != 0) {
        v5 = this->f0x90_f32 + 0.0f;
        v6 = this->f0x94_f32 + 0.0f;
        v7 = *(float_u *)(this->f0x440_64 + 600) + this->f0x98_f32;
        v8 = *(ptr_u *)&g_1424ffc98;
        local_f8 = as_u32(v5);
        local_f4 = as_u32(v6);
        local_f0 = as_u32(v7);
        *(uint64_u *)local_108 = 0;
        local_e8 = as_u32(v5 + 0.0f);
        local_e4 = as_u32(v6 + 0.0f);
        local_e0 = as_u32(v7 + v1);
        local_100 = 0;
        sub_14073d160(v8, local_d8, this, &local_e8, &local_f8, 8326, local_108, 0);
        if (1.0f > as_f32(local_b0)) {
            v9 = *(uint32_u *)&local_c8[4];
            local_e8 = *(uint32_u *)local_c8;
            local_e0 = *(uint32_u *)&local_c8[8];
            local_e4 = v9;
        }
        v10 = *(ptr_u *)&g_1424ffc98;
        *(uint64_u *)local_108 = 0;
        local_100 = 0;
        sub_14073d160(v10, local_d8, this, a3, &local_e8, a4, local_108, 0);
        if (1.0f > as_f32(local_b0) && *(uint64_u *)&local_d8[8] != *(uint64_u *)(this->f0x2a0_64 + 720)) {
            return 0;
        }
    }
    v11 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_108);
    v12 = *(ptr_u *)&g_1424ffc98;
    local_f8 = as_u32(this->f0x90_f32 + 0.0f);
    local_f4 = as_u32(this->f0x94_f32 + 0.0f);
    local_f0 = as_u32(v1 + this->f0x98_f32);
    sub_14073d160(v12, local_d8, this, &local_f8, (void *)this + 144, 8326, v11, 0);
    if (!(as_f32(local_b0) > 0.5f)) {
        return 0;
    }
    v13 = (struct s_1405b0210_1 *)sub_1405b0210(this, &local_e8);
    v14 = as_f32(local_b0);
    v15 = *(ptr_u *)&g_1424ffc98;
    v16 = v14 * 0.0f;
    v17 = v1 * v14 + this->f0x98_f32;
    v18 = v16 + this->f0x90_f32;
    v19 = v16 + this->f0x94_f32;
    local_f0 = as_u32(v17);
    local_f8 = as_u32(v18);
    local_f4 = as_u32(v19);
    local_100 = as_u32(v17 + v4);
    *(float_u *)local_108 = v18 + v2 * 14.0f;
    *(float_u *)&local_108[4] = v19 + v3 * 14.0f;
    sub_14073d160(v15, local_d8, this, local_108, &local_f8, a4, v13, 0);
    v20 = as_f32(local_b0);
    if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
        v21 = 0;
    } else {
        v21 = 1;
    }
    return v21;
}
