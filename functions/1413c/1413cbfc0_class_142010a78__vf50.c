/* class_142010a78::vf50 @ 0x1413cbfc0
 * name: class_142010a78::vf50 (vtable); C name class_142010a78__vf50
 * 229 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cc07d sub_1413d0d30
 *   0x1413cc093 floor (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * class: class_142010a78 (slot 50, overrides sub_1413cbfb0; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 50 of 0x142010a78 vtable_142010a78 [code]
 *   slot 50 of 0x142010d80 vtable_142010d80 [code]
 *   slot 50 of 0x142011168 vtable_142011168 [code]
 *   slot 50 of 0x142011a40 vtable_142011a40 [code]
 *   slot 50 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 50 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 50 of 0x142052058 vtable_142052058 [code]
 *   slot 50 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 50 of 0x142052d08 vtable_142052d08 [code]
 *   slot 50 of 0x142053880 vtable_142053880 [code]
 *   slot 50 of 0x142053f30 vtable_142053f30 [code]
 *   slot 50 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: f64@xmm0 class_142010a78__vf50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1413cbfc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cbfc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbfc0_32) == 24, "");

struct s_1413cbfc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[48];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint32_t f0x134_32;
    uint8_t _pad_0x138[4456];
    union { uint32_t f0x12a0_32; float f0x12a0_f32; };
    union { uint32_t f0x12a4_32; float f0x12a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbfc0_33) == 4776, "");

// 0x1413cbfc0 class_142010a78__vf50 (229 bytes)
// likely: the result (heuristic)
double class_142010a78__vf50(struct class_142010a78 *this)
{
    struct s_1413cbfc0_33 *v1;
    float v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    double v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = *(ptr_u *)(this->f0x20_64 + 16);
    v2 = v1->f0xe4_f32 * 20.0f;
    v3 = v1->f0x12a4_f32;
    v4 = v1->f0x12a0_f32;
    v5 = v1->f0xf8_f32 - v1->f0xf0_f32;
    shadow_0_4 = as_u32(v3);
    v6 = v1->f0xfc_f32 - v1->f0xf4_f32;
    shadow_0 = as_u32(v4);
    v7 = (v3 - v2) / v6;
    v8 = (v4 - v1->f0xe0_f32 * 20.0f) / v5;
    v1->f0x134_32 = (uint128_t)as_u32(v7 + v7 - 1.0f) ^ u128(0x8000000080000000, 0x8000000080000000);
    v1->f0x130_f32 = v8 + v8 - 1.0f;
    sub_1413d0d30(this, shadow_1, &shadow_0, 0, 0);
    v9 = v_fconvert32to64x2((uint64_t)shadow_1_4);
    v10 = as_f64((uint64_t)floor(insert128(v9, as_u64(as_f64((uint64_t)v9) + 0.5), 0, 64)) /* likely */) * 0.05;
    return v10;
}
