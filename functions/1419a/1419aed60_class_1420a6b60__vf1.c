/* class_1420a6b60::vf1 @ 0x1419aed60
 * name: class_1420a6b60::vf1 (vtable); C name class_1420a6b60__vf1
 * 1023 bytes, 34 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423adca8 g_1423adca8 addr
 *   0x1423add54 g_1423add54 read|addr|indexed 4
 *   0x1423addb0 g_1423addb0 read|addr|indexed 2
 * class: class_1420a6b60 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420a6b60 vtable_1420a6b60 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a6b60__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6b60; /* likely: a class, its layout is in types.h; fields used here: f0x84_32, f0x88_32, f0x8c_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xdc_32, f0xe0_32, f0xe4_32, f0x108_32, f0x10c_32, f0x110_32, f0x134_32, f0x138_32, f0x13c_32, f0x160_32, … (18 in all) */

struct s_1419aed60_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419aed60_2) == 36, "");

struct s_1419aed60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aed60_1) == 12, "");

// 0x1419aed60 class_1420a6b60__vf1 (1023 bytes)
// likely: the result (heuristic)
__regs_t class_1420a6b60__vf1(struct class_1420a6b60 *this, struct s_1419aed60_1 *a2, struct s_1419aed60_2 *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v29;
    uint32_t v9, v16, v24;
    void *v14;
    uint64_t v15, v27, v28;
    uint16_t v25, v26;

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
    v7 = v2 * this->f0x88_f32 + v1 * this->f0x84_f32 + v3 * this->f0x8c_f32;
    v8 = v2 * this->f0xb4_f32 + v1 * this->f0xb0_f32 + v3 * this->f0xb8_f32;
    if (!(v8 > v7)) {
        v9 = 0;
    } else {
        v7 = v8;
        v9 = 1;
    }
    v10 = v2 * this->f0xe0_f32 + v1 * this->f0xdc_f32 + v3 * this->f0xe4_f32;
    if (v10 > v7) {
        v7 = v10;
        v9 = 2;
    }
    v11 = v2 * this->f0x10c_f32 + v1 * this->f0x108_f32 + v3 * this->f0x110_f32;
    if (v11 > v7) {
        v7 = v11;
        v9 = 3;
    }
    v12 = v2 * this->f0x138_f32 + v1 * this->f0x134_f32 + v3 * this->f0x13c_f32;
    if (v12 > v7) {
        v7 = v12;
        v9 = 4;
    }
    v13 = v2 * this->f0x164_f32 + v1 * this->f0x160_f32 + v3 * this->f0x168_f32;
    if (v13 > v7) {
        v7 = v13;
        v9 = 5;
    }
    v14 = (void *)&g_1423adca8;
    v15 = 2;
    v16 = 0xffffffff;
    for (;;) {
        v17 = v2 * *(float_u *)(v14 - 4) + v1 * *(float_u *)(v14 - 8) + v3 * *(float_u *)v14;
        if (v17 > v7) {
            v7 = v17;
            v16 = v15 - 2;
        }
        v18 = v2 * *(float_u *)(v14 + 8) + v1 * *(float_u *)(v14 + 4) + v3 * *(float_u *)(v14 + 12);
        if (v18 > v7) {
            v7 = v18;
            v16 = v15 - 1;
        }
        v19 = v2 * *(float_u *)(v14 + 20) + v1 * *(float_u *)(v14 + 16) + v3 * *(float_u *)(v14 + 24);
        if (v19 > v7) {
            v7 = v19;
            v16 = v15;
        }
        v20 = v2 * *(float_u *)(v14 + 32) + v1 * *(float_u *)(v14 + 28) + v3 * *(float_u *)(v14 + 36);
        if (v20 > v7) {
            v7 = v20;
            v16 = v15 + 1;
        }
        v21 = v2 * *(float_u *)(v14 + 44) + v1 * *(float_u *)(v14 + 40) + v3 * *(float_u *)(v14 + 48);
        if (v21 > v7) {
            v7 = v21;
            v16 = v15 + 2;
        }
        v22 = v1 * *(float_u *)(v14 + 52);
        v23 = v2 * *(float_u *)(v14 + 56) + v22 + v3 * *(float_u *)(v14 + 60);
        if (v23 > v7) {
            v7 = v23;
            v16 = v15 + 3;
        }
        if ((uint32_t)v15 + 4 < 12) {
            v14 = v14 + 72;
            v15 = (uint32_t)v15 + 6;
        } else {
            break;
        }
    }
    if (v16 == -1) {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0;
        }
        return __regs(/*rax*/ v9, /*xmm0*/ (uint128_t)as_u32(v22));
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 1;
    }
    v24 = *(uint32_u *)(g_1423add54 + ((uint64_t)v16 << 3));
    v25 = *(uint16_u *)(g_1423addb0 + ((uint64_t)v24 << 1));
    v26 = *(uint16_u *)(g_1423addb0 + ((uint64_t)(v24 + 1) << 1));
    v27 = (uint64_t)v26 * 44 + (uint64_t)this;
    v28 = (uint64_t)v25 * 44 + (uint64_t)this;
    v29 = v1 * *(float_u *)(v28 + 132);
    return __regs(/*rax*/ v2 * *(float_u *)(v28 + 136) + v29 + v3 * *(float_u *)(v28 + 140) > v2 * *(float_u *)(v27 + 136) + v1 * *(float_u *)(v27 + 132) + v3 * *(float_u *)(v27 + 140) ? (uint32_t)v25 : (uint32_t)v26, /*xmm0*/ (uint128_t)as_u32(v29));
}
