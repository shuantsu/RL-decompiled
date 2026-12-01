/* class_141bab110::vf0 @ 0x1404b3110
 * name: class_141bab110::vf0 (vtable); C name class_141bab110__vf0
 * 559 bytes, 1 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * class: class_141bab110 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141bab110 vtable_141bab110 [code]
 * interface:
 *   signature: i64@rax class_141bab110__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b3110_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3110_1) == 36, "");

struct class_141bab110; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (24 in all) */

struct s_1404b3110_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3110_2) == 12, "");

// 0x1404b3110 class_141bab110__vf0 (559 bytes)
// likely: the result (heuristic)
struct s_1404b3110_1 *class_141bab110__vf0(struct class_141bab110 *this, struct s_1404b3110_1 *a2, struct s_1404b3110_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    bool v23;
    int32_t v24, v25, v26, v27, v28;
    void *v29;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    v1 = a3->f0x4_f32;
    v2 = a3->f0x8_f32;
    v3 = a3->f0x0_f32;
    v4 = v3 * this->f0x2c_f32;
    v5 = v3 * this->f0x38_f32;
    v6 = v3 * this->f0x8_f32 + v1 * this->f0xc_f32 + v2 * this->f0x10_f32;
    v7 = v3 * this->f0x44_f32;
    v8 = v3 * this->f0x50_f32;
    v9 = v3 * this->f0x5c_f32;
    v10 = v3 * this->f0x14_f32 + v1 * this->f0x18_f32 + v2 * this->f0x1c_f32;
    v11 = v3 * this->f0x20_f32 + v1 * this->f0x24_f32;
    local_88 = as_u32(v6);
    v12 = v1 * this->f0x30_f32;
    v13 = v11 + v2 * this->f0x28_f32;
    local_84 = as_u32(v10);
    v14 = v1 * this->f0x3c_f32;
    v15 = v4 + v12 + v2 * this->f0x34_f32;
    local_80 = as_u32(v13);
    v16 = v1 * this->f0x48_f32;
    v17 = v5 + v14 + v2 * this->f0x40_f32;
    local_7c = as_u32(v15);
    v18 = v1 * this->f0x54_f32;
    v19 = v7 + v16 + v2 * this->f0x4c_f32;
    local_78 = as_u32(v17);
    v20 = v2 * this->f0x58_f32;
    local_74 = as_u32(v19);
    v21 = v8 + v18 + v20;
    local_70 = as_u32(v21);
    v22 = v9 + v1 * this->f0x60_f32 + v2 * this->f0x64_f32;
    local_6c = as_u32(v22);
    v23 = v10 > v6;
    v24 = v13 > *(float_u *)((void *)&local_88 + ((uint64_t)v23 << 2)) ? 2 : (uint32_t)v23;
    v25 = v15 > *(float_u *)((void *)&local_88 + ((uint64_t)(uint32_t)v24 << 2)) ? 3 : v24;
    v26 = v17 > *(float_u *)((void *)&local_88 + ((uint64_t)(uint32_t)v25 << 2)) ? 4 : v25;
    v27 = v19 > *(float_u *)((void *)&local_88 + ((uint64_t)(uint32_t)v26 << 2)) ? 5 : v26;
    v28 = v21 > *(float_u *)((void *)&local_88 + ((uint64_t)(uint32_t)v27 << 2)) ? 6 : v27;
    v29 = (void *)this + (int64_t)(v22 > *(float_u *)((void *)&local_88 + ((uint64_t)(uint32_t)v28 << 2)) ? 7 : v28) * 12;
    a2->f0x0_64 = *(uint64_u *)(v29 + 8);
    a2->f0x8_32 = *(uint32_u *)(v29 + 16);
    return a2;
}
