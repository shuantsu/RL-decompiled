/* class_141baff60::vf4 @ 0x1404bb1e0
 * name: class_141baff60::vf4 (vtable); C name class_141baff60__vf4
 * 803 bytes, 22 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bb21d sub_1404ee270
 *   0x1404bb25f sub_1405778a0
 *   0x1404bb2a6 (indirect)
 *   0x1404bb30a sub_1405778a0
 *   0x1404bb34c (indirect)
 *   0x1404bb362 sub_1405778a0
 *   0x1404bb3a6 (indirect)
 *   0x1404bb499 sub_1405778a0
 *   0x1404bb4db (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141baff60 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141baff60 vtable_141baff60 [code]
 * interface:
 *   signature: void class_141baff60__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bb1e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb1e0_2) == 200, "");

struct s_1404bb1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb1e0_1) == 96, "");

struct class_141baff60; /* likely: a class, its layout is in types.h; fields used here: f0x20_16, f0x22_16, f0x24_16, f0x26_16, f0x28_16, f0x2a_16, f0x2c_16, f0x2e_16, f0x30_16, f0x32_16, f0x34_16, f0x36_16 */

struct s_1404bb1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb1e0_32) == 972, "");

struct s_1404bb1e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404bb1e0_34 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb1e0_33) == 12, "");

struct s_1404bb1e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
    uint8_t _pad_0x118[8];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[8];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[8];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[12];
    union { uint32_t f0x154_32; float f0x154_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bb1e0_34) == 344, "");

// 0x1404bb1e0 class_141baff60__vf4 (803 bytes)
// likely: that there is no result (heuristic)
void class_141baff60__vf4(struct class_141baff60 *this, struct s_1404bb1e0_1 *a2, struct s_1404bb1e0_2 *a3, int32_t a4, uint64_t a5)
{
    struct s_1404bb1e0_32 *v1;
    uint64_t v2;
    struct s_1404bb1e0_33 *v3;
    struct s_1404bb1e0_34 *v4;
    uint16_t v5, v12, v15, v27;
    uint32_t v6, v13, v16, v28;
    void *v7, *v14, *v17, *v29;
    uint8_t v8, v18;
    uint128_t v9, v10;
    float v11, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_1404bb1e0_32 *)a5;
    sub_1404ee270(this, a2, a3, (uint32_t)a4, v1);
    v2 = a3->f0xc0_64;
    v3 = *(ptr_u *)(((v2 == 0 ? (uint64_t)a3 : 0) | v2) + (int64_t)a4 * 192 + 160);
    v4 = (struct s_1404bb1e0_34 *)v3->f0x0_64;
    if (this->f0x24_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v5 = this->f0x24_16;
        v6 = v5 > 15 ? 16 : (uint32_t)v5;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 131)(v7, a2->f0x58_64, this->f0x20_16, this->f0x22_16, v6, (void *)v4 + 1264, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x2a_16 != 0) {
        v8 = a2->f0x20_8 & 1;
        v9 = v_sitof32x4((uint128_t)v4->f0x10c_32);
        local_58 = v_sitof32x4((uint128_t)v4->f0x108_32);
        v10 = v_sitof32x4((uint128_t)v4->f0xf8_32);
        local_54 = v9;
        v11 = 1.0f / as_f32((uint32_t)v10);
        local_50 = as_u32(v11);
        local_4c = as_u32(v11);
        if (v8 == 0) {
            sub_1405778a0(a2);
        }
        v12 = this->f0x2a_16;
        v13 = v12 > 15 ? 16 : (uint32_t)v12;
        if (v13 != 0) {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 131)(v14, a2->f0x58_64, this->f0x26_16, this->f0x28_16, v13, &local_58, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x30_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v15 = this->f0x30_16;
        v16 = v15 > 15 ? 16 : (uint32_t)v15;
        if (v16 != 0) {
            v17 = *(ptr_u *)&g_1424f43b0;
            VCALL(v17, 131)(v17, a2->f0x58_64, this->f0x2c_16, this->f0x2e_16, v16, (void *)v3 + 16, 0xffffffff) /* likely */;
        }
    }
    if (this->f0x36_16 == 0) {
        return;
    }
    v18 = a2->f0x20_8 & 1;
    v19 = v1->f0x3c0_f32;
    v20 = v1->f0x3c4_f32;
    v21 = v1->f0x3c8_f32;
    v22 = (float)(int32_t)v3->f0x8_32;
    v23 = v20 * v4->f0x124_f32 + v19 * v4->f0x114_f32 + v21 * v4->f0x134_f32;
    local_58 = as_u32(v20 * v4->f0x120_f32 + v19 * v4->f0x110_f32 + v21 * v4->f0x130_f32 + v4->f0x140_f32);
    v24 = v23 + v4->f0x144_f32;
    v25 = (v22 + 0.5f) * v4->f0x154_f32;
    v26 = (v22 + 1.0f) * v4->f0x154_f32;
    local_50 = as_u32(v25);
    local_54 = as_u32(v24);
    local_4c = as_u32(1.0f / (v26 - v25));
    if (v18 == 0) {
        sub_1405778a0(a2);
    }
    v27 = this->f0x36_16;
    v28 = v27 > 15 ? 16 : (uint32_t)v27;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 131)(v29, a2->f0x58_64, this->f0x32_16, this->f0x34_16, v28, &local_58, 0xffffffff) /* likely */;
    }
    return;
}
