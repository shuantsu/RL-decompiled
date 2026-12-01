/* class_141ca4ad8::vf9 @ 0x140802ed0
 * name: class_141ca4ad8::vf9 (vtable); C name class_141ca4ad8__vf9
 * 231 bytes, 1 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140802fa3 sub_140802b30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read|write 4
 *   0x1422dc0e0 g_1422dc0e0 arg
 * class: class_141ca4ad8 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: i64@rax class_141ca4ad8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x50_64, f0xf8_64, f0x100_32 */

struct s_140802ed0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140802ed0_3) == 12, "");

struct s_140802b30_0; /* likely: accessed elsewhere (types.h) */

// 0x140802ed0 class_141ca4ad8__vf9 (231 bytes)
// likely: the result (heuristic)
uint64_t class_141ca4ad8__vf9(struct class_141ca4ad8 *this, uint64_t a2, uint64_t a3, struct s_140802ed0_3 *a4, uint32_t a5)
{
    float v1, v3, v4, v5;
    uint32_t v2, v11;
    struct s_140802b30_0 *v6;
    uint128_t v7, v8, v9, v10;
    uint8_t local_38[16];
    uint8_t local_20[4];

    *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
    v1 = as_f32(a5);
    *(uint8_t *)local_20 = 1;
    v2 = *(uint32_u *)local_20;
    this->f0x18_64 = 0;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x0_f32;
    v5 = a4->f0x8_f32;
    this->f0x50_64 = a3;
    this->f0x20_64 = a2;
    v6 = (struct s_140802b30_0 *)this->f0x8_64;
    v7 = insert128((uint128_t)(((uint64_t)as_u32(v4 - v1) << 32) | 0), as_u32(v3 - v1), 0, 32);
    v8 = insert128(v_shuffle32x4(v7, v7, 2, 1, 4, 7), as_u32(v5 - v1), 0, 32);
    v9 = insert128(v_shuffle32x4(v8, v8, 3, 1, 6, 4), as_u32(v4 + v1), 0, 32);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 7, 4);
    *(uint128_u *)((void *)this + 232) = v10;
    this->f0xf8_64 = ((uint64_t)as_u32(v5 + v1) << 32) | as_u32(v3 + v1);
    *(uint128_u *)local_38 = v10;
    this->f0x100_32 = v2;
    v11 = a4->f0x8_32;
    *(uint64_u *)local_38 = a4->f0x0_64;
    *(float_u *)&local_38[12] = v1 * v1;
    *(uint32_u *)&local_38[8] = v11;
    sub_140802b30(v6, this, &g_1422dc0e0, local_38, 0);
    return this->f0x18_64;
}
