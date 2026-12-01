/* class_1420963f8::vf40 @ 0x141889030
 * name: class_1420963f8::vf40 (vtable); C name class_1420963f8__vf40
 * 490 bytes, 4 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffe1c
 * calls:
 *   0x1418890f5 sub_1417bd820
 *   0x141889196 sub_141798400
 *   0x1418891b6 sub_1418049f0
 *   0x1418891cd sub_1417bd820
 *   0x1418891e1 sub_1418baa70
 *   0x1418891f3 sub_141804ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_1420963f8 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: i8@rax class_1420963f8__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x1d8_64 */

struct s_141889030_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889030_1) == 24, "");

struct s_141889030_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889030_32) == 48, "");

struct s_141889030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889030_33) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1418baa70_2; /* likely: accessed elsewhere (types.h) */

// 0x141889030 class_1420963f8__vf40 (490 bytes)
// likely: the result (heuristic)
int8_t class_1420963f8__vf40(struct class_1420963f8 *this, struct s_141889030_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13;
    struct s_141889030_32 *v8;
    uint64_t v14, v18;
    struct s_141889030_33 *v15;
    struct s_1418049f0_16 *v16;
    void *v17;
    uint8_t v19;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;

    local_88 = 0xfffffffffffffffe;
    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = v2 + a2->f0x10_f32;
    v4 = a2->f0x8_f32;
    v5 = v4 + a2->f0x14_f32;
    local_60 = as_u32((v1 + a2->f0xc_f32) * 0.5f);
    local_5c = as_u32(v3 * 0.5f);
    local_58 = as_u32(v5 * 0.5f);
    v6 = a2->f0x10_f32 - v2;
    v7 = a2->f0x14_f32 - v4;
    local_54 = as_u32((a2->f0xc_f32 - v1) * 0.5f);
    local_50 = as_u32(v6 * 0.5f);
    local_4c = as_u32(v7 * 0.5f);
    local_48 = 0x3f800000;
    local_38 = 0x3f800000;
    local_28 = 0x3f800000;
    v8 = (struct s_141889030_32 *)sub_1417bd820(this);
    v9 = as_f32(local_58) - v8->f0x2c_f32;
    v10 = as_f32(local_5c) - v8->f0x28_f32;
    v11 = as_f32(local_60) - v8->f0x24_f32;
    v12 = v11 * v8->f0x4_f32 + v10 * v8->f0x10_f32 + v9 * v8->f0x1c_f32;
    v13 = v11 * v8->f0x8_f32 + v10 * v8->f0x14_f32 + v9 * v8->f0x20_f32;
    local_80 = as_u32(v10 * v8->f0xc_f32 + v11 * v8->f0x0_f32 + v9 * v8->f0x18_f32);
    local_7c = as_u32(v12);
    local_78 = as_u32(v13);
    v14 = sub_141798400(this->f0x1d8_64 + 232, &local_80);
    if ((uint8_t)v14 == 0) {
        v15 = (struct s_141889030_33 *)this->f0x180_64;
        local_68 = (uint64_t)v15;
        v16 = (struct s_1418049f0_16 *)sub_1418049f0(v15->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_70 = (uint64_t)v16;
        v17 = (void *)this->f0x1d8_64;
        v18 = sub_1418baa70(&local_60, v17 + 16, sub_1417bd820(this), v16);
        sub_141804ad0(v15->f0x280_64, v16);
        v19 = v18;
    } else {
        v19 = 1;
    }
    return v19;
}
