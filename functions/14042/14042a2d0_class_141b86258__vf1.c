/* class_141b86258::vf1 @ 0x14042a2d0
 * name: class_141b86258::vf1 (vtable); C name class_141b86258__vf1
 * 398 bytes, 8 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042a385 (indirect)
 *   0x14042a3fb sqrtf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b86240 g_141b86240 stored
 * class: class_141b86258 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: i64@rax class_141b86258__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042a2d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a2d0_3) == 36, "");

struct class_141b86258; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14042a2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14042a2d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a2d0_32) == 72, "");

struct s_14042a2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14042a2d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a2d0_33) == 208, "");

struct s_14042a2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a2d0_34) == 12, "");

struct class_141a62750; /* likely: a class, its layout is in types.h */

struct s_14042a2d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042a2d0_35) == 233, "");

// 0x14042a2d0 class_141b86258__vf1 (398 bytes)
// likely: the result (heuristic)
uint64_t class_141b86258__vf1(struct class_141b86258 *this, void *a2, void *a3, struct s_14042a2d0_3 *a4, uint64_t a5)
{
    uint128_t v1, v6, v7, v11;
    struct s_14042a2d0_32 *v2;
    uint64_t v3;
    struct class_141a62750 *v4;
    struct s_14042a2d0_35 *v5;
    float v8, v9, v10, v12, v13;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[4];
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    local_b0 = 0x3f800000;
    local_a8 = 0;
    *(uint32_u *)local_a0 = 0xffff0001;
    local_9c = 0;
    local_98 = *(uint128_u *)a2;
    v1 = *(uint128_u *)a3;
    local_88 = v1;
    v2 = (struct s_14042a2d0_32 *)a5;
    local_58 = (uint64_t)v2;
    v3 = v2->f0x40_64 + 200;
    *(uint16_u *)local_a0 = *(uint16_u *)(*(uint64_u *)v3 + 8);
    *(uint16_u *)&local_a0[2] = *(uint16_u *)(*(uint64_u *)v3 + 10);
    v4 = (struct class_141a62750 *)this->f0x8_64;
    v4->vt->vf7(v4, v1, a3, local_b8, &g_141b86240) /* likely */;
    v5 = (struct s_14042a2d0_35 *)local_a8;
    if (v5 == NULL || (v5->f0xe8_8 & 4) != 0) {
        v5 = NULL;
    } else {
        *(uint128_u *)a4 = local_68;
        v6 = local_78;
        v7 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        *(uint128_u *)&a4->f0x10_32 = v6;
        v8 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5));
        v9 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7);
        v10 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6) + v8 * v8 + v9;
        v11 = insert128(v6, as_u32(v10), 0, 32);
        if (0.0f > v10) {
            v12 = as_f32((uint32_t)sqrtf(v11, insert128(v7, as_u32(v9), 0, 32)) /* likely */);
        } else {
            v12 = f32_sqrt(v10);
        }
        v13 = 1.0f / v12;
        a4->f0x10_f32 = v13 * as_f32((uint32_t)v6);
        a4->f0x14_f32 = v13 * v8;
        a4->f0x18_f32 = v13 * as_f32((uint32_t)v7);
        a4->f0x20_32 = local_b0;
    }
    return (uint64_t)v5;
}
