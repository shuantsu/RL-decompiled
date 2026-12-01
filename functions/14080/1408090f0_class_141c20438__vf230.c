/* class_141c20438::vf230 @ 0x1408090f0
 * name: class_141c20438::vf230 (vtable); C name class_141c20438__vf230
 * 792 bytes, 16 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809189 sub_14094d270
 *   0x140809198 sub_1403378d0
 *   0x140809247 sub_14073d160
 *   0x1408092c6 sub_14081c260
 *   0x14080934c sub_14073d160
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 230, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 230 of 0x141c20438 vtable_141c20438 [code]
 *   slot 230 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 230 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 230 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 230 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 230 of 0x141eda310 vtable_141eda310 [code]
 *   slot 230 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 230 of 0x141edb440 vtable_141edb440 [code]
 *   slot 230 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 230 of 0x141edc570 vtable_141edc570 [code]
 *   slot 230 of 0x141edce08 vtable_141edce08 [code]
 *   slot 230 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408090f0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408090f0_2) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x280_32, f0x284_32, f0x440_64 */

struct s_1408090f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408090f0_1) == 12, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408090f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408090f0_32) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1408090f0 class_141c20438__vf230 (792 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf230(struct class_141c20438 *this, struct s_1408090f0_1 *a2, struct s_1408090f0_2 *a3)
{
    uint64_t v1, v14;
    uint32_t v2, v6, v7, v12, v13, v21;
    struct s_14094d270_0 *v3;
    struct class_141c20438 *v4;
    struct s_1408090f0_32 *v5;
    float v8, v10, v11, v15, v16, v18, v19, v20, v22, v23, v24, v25;
    struct s_140737860_0 *v9;
    struct s_140737860_0 *v17;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_32;
    v3 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_b8 = v1;
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0xffffffff;
    local_44 = 0;
    local_b0 = v2;
    if ((uint32_t)sub_14094d270(v3) == 0) {
        v4 = this;
    } else {
        v4 = (struct class_141c20438 *)sub_1403378d0(this->f0x50_64, 0);
    }
    v5 = (struct s_1408090f0_32 *)v4->f0x440_64;
    if (v5 == NULL) {
        *(uint64_u *)local_c8 = 0;
        local_c0 = 0;
    } else {
        v6 = v5->f0x258_32;
        v7 = v5->f0x25c_32;
        *(uint32_u *)local_c8 = v7;
        *(uint32_u *)&local_c8[4] = v7;
        local_c0 = v6;
    }
    v8 = this->f0x284_f32 - this->f0x280_f32;
    v9 = *(ptr_u *)&g_1424ffc98;
    *(float_u *)local_d8 = a3->f0x0_f32 + 0.0f;
    *(float_u *)&local_d8[4] = a3->f0x4_f32 + 0.0f;
    local_d0 = as_u32(v8 + a3->f0x8_f32);
    sub_14073d160(v9, local_a8, this, local_d8, a3, 8414, local_c8, 0);
    if (*(uint64_u *)&local_a8[8] == 0) {
        v10 = v8 + a3->f0x8_f32;
        v11 = a3->f0x4_f32 + 0.0f;
        a3->f0x0_f32 = a3->f0x0_f32 + 0.0f;
        a3->f0x8_f32 = v10;
        a3->f0x4_f32 = v11;
    } else {
        v12 = *(uint32_u *)&local_98[8];
        a3->f0x0_64 = *(uint64_u *)local_98;
        a3->f0x8_32 = v12;
    }
    v13 = a2->f0x8_32;
    *(uint64_u *)local_d8 = a2->f0x0_64;
    local_d0 = v13;
    v14 = sub_14081c260(this, local_d8, a3, local_c8, local_a8, 0, 0x40833333);
    v15 = a3->f0x8_f32;
    if ((uint32_t)v14 == 0) {
        a3->f0x0_64 = v1;
        a3->f0x8_f32 = v15;
    } else {
        v16 = this->f0x284_f32 * -1.0f;
        v17 = *(ptr_u *)&g_1424ffc98;
        *(float_u *)local_d8 = a3->f0x0_f32 + -0.0f;
        v18 = a3->f0x4_f32 + -0.0f;
        local_d0 = as_u32(v16 + v15);
        *(float_u *)&local_d8[4] = v18;
        sub_14073d160(v17, local_a8, this, local_d8, a3, 8414, local_c8, 0);
        if (*(uint64_u *)&local_a8[8] == 0) {
            v19 = v16 + a3->f0x8_f32;
            v20 = a3->f0x4_f32 + -0.0f;
            a3->f0x0_f32 = a3->f0x0_f32 + -0.0f;
            a3->f0x8_f32 = v19;
            a3->f0x4_f32 = v20;
        } else {
            v21 = *(uint32_u *)&local_98[8];
            a3->f0x0_64 = *(uint64_u *)local_98;
            a3->f0x8_32 = v21;
        }
        v22 = *(float_u *)local_b8 - a3->f0x0_f32;
        v23 = *(float_u *)&local_b8[4] - a3->f0x4_f32;
        v24 = a3->f0x8_f32;
        v25 = v24 - v24;
        v14 = 16.81f > v23 * v23 + v22 * v22 + v25 * v25 ? 0 : (uint32_t)v14;
    }
    return v14;
}
