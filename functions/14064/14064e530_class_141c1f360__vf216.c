/* class_141c1f360::vf216 @ 0x14064e530
 * name: class_141c1f360::vf216 (vtable); C name class_141c1f360__vf216
 * 537 bytes, 16 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064e6f6 sub_14073d160
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 216, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 216 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 216 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 216 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 216 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 216 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 216 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 216 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 216 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141c1f360__vf216(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf221 at 0x14065a63c, through class_141c1f360::vf216
 */
struct s_14064e530_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_14064e530_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064e530_3) == 304, "");

struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_14064e530_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064e530_1) == 12, "");

struct s_14064e530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064e530_32) == 680, "");

struct s_14064e530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[560];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[48];
    union { uint32_t f0x300_32; float f0x300_f32; };
    union { uint32_t f0x304_32; float f0x304_f32; };
    uint8_t _pad_0x308[136];
    union { uint32_t f0x390_32; float f0x390_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064e530_33) == 916, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14064e530 class_141c1f360__vf216 (537 bytes)
// likely: the result (heuristic)
int32_t class_141c1f360__vf216(struct class_141c1f360 *this, struct s_14064e530_1 *a2, float a3, struct s_14064e530_3 *a4)
{
    struct s_14064e530_32 *v1;
    struct s_14064e530_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15;
    uint8_t v12;
    struct s_140737860_0 *v13;
    uint32_t v16;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;

    v1 = (struct s_14064e530_32 *)a4->f0x128_64;
    if (v1 == NULL || v1->f0x2a0_64 == 0) {
        return 0;
    }
    v2 = (struct s_14064e530_33 *)this->f0x280_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x300_f32;
    v4 = v2->f0x90_f32;
    v5 = v2->f0x94_f32;
    v6 = v4 - a2->f0x0_f32;
    v7 = v2->f0x98_f32;
    v8 = v5 - a2->f0x4_f32;
    v9 = v7 - a2->f0x8_f32;
    v10 = v8 * v8 + v6 * v6 + v9 * v9;
    v11 = f32_max_x86(0.0f, v2->f0x304_f32 + 1.0f) * (v3 * a3 * v3);
    if (v10 > v11) {
        return 0;
    }
    v12 = v2->f0x2cc_32;
    if ((v12 & 8) == 0) {
        return 1;
    }
    if ((v12 & 0x10) != 0) {
        if (v11 > v10 * 4.0f) {
            return 1;
        }
    }
    v13 = *(ptr_u *)&g_1424ffc98;
    v14 = v2->f0x390_f32 + v7;
    local_98 = 0;
    local_90 = 0x3f800000;
    local_c8 = as_u32(v4 + 0.0f);
    local_c0 = as_u32(v14);
    local_b8 = 0;
    local_88 = 0;
    local_c4 = as_u32(v5 + 0.0f);
    local_a8 = 0;
    local_8c = 0xffffffff;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0xffffffff;
    local_54 = 0;
    local_d8 = 0;
    local_d0 = 0;
    sub_14073d160(v13, &local_b8, this, a2, &local_c8, 4, &local_d8, 0);
    v15 = as_f32(local_90);
    if (f32_unordered(v15, 1.0f) || f32_lessgreater(v15, 1.0f)) {
        v16 = 0;
    } else {
        v16 = 1;
    }
    return v16;
}
