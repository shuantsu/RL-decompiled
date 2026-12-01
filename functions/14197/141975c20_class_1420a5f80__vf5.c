/* class_1420a5f80::vf5 @ 0x141975c20
 * name: class_1420a5f80::vf5 (vtable); C name class_1420a5f80__vf5
 * 602 bytes, 8 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_1420a5f80 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: i64@rax class_1420a5f80__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x18_64 */

struct s_141975c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975c20_1) == 28, "");

struct s_141975c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141975c20_34 * */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975c20_32) == 96, "");

struct s_141975c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975c20_33) == 88, "");

struct s_141975c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141975c20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975c20_34) == 32, "");

struct s_141975c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975c20_35) == 156, "");

// 0x141975c20 class_1420a5f80__vf5 (602 bytes)
// likely: the result (heuristic)
struct s_141975c20_1 *class_1420a5f80__vf5(struct class_1420a5f80 *this, struct s_141975c20_1 *a2)
{
    int32_t v1;
    struct s_141975c20_33 *v2;
    uint64_t v3, v17, v19;
    struct s_141975c20_32 *v4;
    struct s_141975c20_35 *v5;
    uint128_t v6, v16;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v18;
    uint8_t local_d8[16];
    uint8_t local_c8[28];

    v1 = this->f0x14_32;
    if (v1 < 0) {
        v2 = (struct s_141975c20_33 *)this->f0x18_64;
        v3 = v2->f0x18_64;
        *(uint32_u *)&local_c8[8] = v2->f0x20_32;
        v4 = (struct s_141975c20_32 *)this->f0x8_64;
        *(uint64_u *)local_c8 = v3;
        v5 = *(ptr_u *)(v4->f0x18_64 + 24);
        if (v5 == NULL) {
            v6 = *(uint128_u *)&v2->f0x48_32;
        } else {
            v7 = v2->f0x50_f32;
            v8 = v2->f0x48_f32;
            v9 = v2->f0x4c_f32;
            v10 = v5->f0x98_f32;
            v11 = as_f32(v5->f0x8c_32 ^ 0x80000000);
            v12 = v2->f0x54_f32;
            v13 = as_f32(v5->f0x94_32 ^ 0x80000000);
            v14 = as_f32(v5->f0x90_32 ^ 0x80000000);
            v15 = v2->f0x54_f32 * v10 - (v9 * v14 + v8 * v11 + v7 * v13);
            *(float_u *)local_d8 = v12 * v11 + (v7 * v14 - v9 * v13 + v8 * v10);
            *(float_u *)&local_d8[12] = v15;
            *(float_u *)&local_d8[4] = v12 * v14 + (v8 * v13 - v7 * v11 + v9 * v10);
            *(float_u *)&local_d8[8] = v13 * v12 + (v9 * v11 - v8 * v14 + v7 * v10);
            v6 = *(uint128_u *)local_d8;
        }
        *(uint128_u *)&local_c8[12] = v6;
        v16 = *(uint128_u *)local_c8;
        v17 = *(uint64_u *)&local_c8[16];
        v18 = *(uint32_u *)&local_c8[24];
    } else {
        v19 = *(uint64_u *)(this->f0x8_64 + 88) + (uint64_t)(uint32_t)v1 * 144;
        v16 = *(uint128_u *)(v19 + 28);
        v17 = *(uint64_u *)(v19 + 44);
        v18 = *(uint32_u *)(v19 + 52);
    }
    *(uint128_u *)a2 = v16;
    a2->f0x10_64 = v17;
    a2->f0x18_32 = v18;
    return a2;
}
