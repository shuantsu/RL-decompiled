/* class_1420a6b08::vf0 @ 0x1419adc50
 * name: class_1420a6b08::vf0 (vtable); C name class_1420a6b08__vf0
 * 574 bytes, 21 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420a6b08 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x1420a6b08 vtable_1420a6b08 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a6b08__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419adc50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adc50_2) == 36, "");

struct s_1419adc50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adc50_1) == 12, "");

struct class_1420a6b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1419adc50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adc50_32) == 88, "");

struct s_1419adc50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_1419adc50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adc50_33) == 56, "");

struct s_1419adc50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adc50_34) == 32, "");

// 0x1419adc50 class_1420a6b08__vf0 (574 bytes)
// likely: the result (heuristic)
__regs_t class_1420a6b08__vf0(struct class_1420a6b08 *this, struct s_1419adc50_1 *a2, struct s_1419adc50_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v10, v11, v18, v19, v20, v21, v22, v25, v26;
    struct s_1419adc50_33 *v7;
    struct s_1419adc50_34 *v8;
    uint32_t v9, v12, v13, v16, v23, v27;
    uint128_t v14;
    void *v15, *v24;
    uint64_t v17;

    if (a3 == NULL) {
        v1 = a2->f0x0_f32;
        v2 = a2->f0x4_f32;
        v3 = a2->f0x8_f32;
    } else {
        v4 = a2->f0x4_f32;
        v5 = a2->f0x0_f32;
        v6 = a2->f0x8_f32;
        v1 = v4 * a3->f0x4_f32 + v5 * a3->f0x0_f32 + v6 * a3->f0x8_f32;
        v2 = v4 * a3->f0x10_f32 + v5 * a3->f0xc_f32 + v6 * a3->f0x14_f32;
        v3 = v4 * a3->f0x1c_f32 + v5 * a3->f0x18_f32 + v6 * a3->f0x20_f32;
    }
    v7 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 80);
    v8 = (struct s_1419adc50_34 *)v7->f0x30_64;
    v9 = v7->f0x2c_32;
    v10 = v1 * v8->f0x14_f32;
    v11 = v2 * v8->f0x18_f32 + v10 + v3 * v8->f0x1c_f32;
    if (v9 < 2) {
        v12 = 0;
        return __regs(/*rax*/ v12, /*xmm0*/ (uint128_t)as_u32(v10));
    }
    if (v9 - 1 < 4) {
        v13 = 1;
        v12 = 0;
        v14 = (uint128_t)as_u32(v10);
    } else {
        v15 = (void *)v8 + 72;
        v16 = 1;
        v17 = 3;
        v12 = 0;
        do {
            v18 = v2 * *(float_u *)(v15 - 4) + v1 * *(float_u *)(v15 - 8) + v3 * *(float_u *)v15;
            if (v18 > v11) {
                v11 = v18;
                v12 = v16;
            }
            v19 = v2 * *(float_u *)(v15 + 40) + v1 * *(float_u *)(v15 + 36) + v3 * *(float_u *)(v15 + 44);
            if (v19 > v11) {
                v11 = v19;
                v12 = v17 - 1;
            }
            v20 = v2 * *(float_u *)(v15 + 84) + v1 * *(float_u *)(v15 + 80) + v3 * *(float_u *)(v15 + 88);
            if (v20 > v11) {
                v11 = v20;
                v12 = v17;
            }
            v21 = v1 * *(float_u *)(v15 + 124);
            v22 = v2 * *(float_u *)(v15 + 128) + v21 + v3 * *(float_u *)(v15 + 132);
            if (v22 > v11) {
                v11 = v22;
                v12 = v17 + 1;
            }
            v23 = v16 + 4;
            v15 = v15 + 176;
            v16 = v23;
            v17 = (uint32_t)v17 + 4;
        } while (v16 < v9 - 3);
        v13 = v23;
        v14 = (uint128_t)as_u32(v21);
    }
    if (v13 >= v9) {
        return __regs(/*rax*/ v12, /*xmm0*/ v14);
    }
    v24 = (void *)v8 + 28 + (uint64_t)v13 * 44;
    do {
        v25 = v1 * *(float_u *)(v24 - 8);
        v26 = v2 * *(float_u *)(v24 - 4) + v25 + v3 * *(float_u *)v24;
        if (v26 > v11) {
            v11 = v26;
            v12 = v13;
        }
        v27 = v13 + 1;
        v24 = v24 + 44;
        v13 = v27;
    } while (v13 < v9);
    return __regs(/*rax*/ v12, /*xmm0*/ (uint128_t)as_u32(v25));
}
