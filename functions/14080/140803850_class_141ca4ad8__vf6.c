/* class_141ca4ad8::vf6 @ 0x140803850
 * name: class_141ca4ad8::vf6 (vtable); C name class_141ca4ad8__vf6
 * 277 bytes, 3 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140803919 sub_1408035a0
 *   0x140803951 sub_140803970
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read|write 4
 *   0x1422dc0e0 g_1422dc0e0 arg
 * class: class_141ca4ad8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: i64@rax class_141ca4ad8__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x30_64, f0x38_32, f0x90_32, f0xf8_64, f0x100_32 */

struct s_140803850_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140803850_2) == 12, "");

struct s_1408035a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140803850 class_141ca4ad8__vf6 (277 bytes)
// likely: the result (heuristic)
uint64_t class_141ca4ad8__vf6(struct class_141ca4ad8 *this, uint64_t a2, struct s_140803850_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1, v5, v12, v14;
    float v2, v3, v4, v7;
    uint128_t v6, v8, v9, v10;
    uint64_t v11;
    struct s_1408035a0_0 *v13;
    uint8_t local_38[16];
    uint8_t local_20[4];

    *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
    v1 = a5;
    this->f0x20_64 = a2;
    this->f0x18_64 = 0;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x0_f32;
    v4 = a3->f0x8_f32;
    *(uint8_t *)local_20 = 1;
    v5 = *(uint32_u *)local_20;
    v6 = insert128((uint128_t)(((uint64_t)as_u32(v3 - a4) << 32) | 0), as_u32(v2 - a4), 0, 32);
    v7 = a4 * a4;
    v8 = insert128(v_shuffle32x4(v6, v6, 2, 1, 4, 7), as_u32(v4 - a4), 0, 32);
    v9 = insert128(v_shuffle32x4(v8, v8, 3, 1, 6, 4), as_u32(v3 + a4), 0, 32);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 7, 4);
    *(uint128_u *)((void *)this + 232) = v10;
    this->f0xf8_64 = ((uint64_t)as_u32(v4 + a4) << 32) | as_u32(v2 + a4);
    this->f0x100_32 = v5;
    v11 = a3->f0x0_64;
    *(uint128_u *)local_38 = v10;
    if (v1 != 0) {
        v12 = a3->f0x8_32;
        v13 = (struct s_1408035a0_0 *)this->f0x8_64;
        *(float_u *)&local_38[12] = v7;
        *(uint64_u *)local_38 = v11;
        *(uint32_u *)&local_38[8] = v12;
        sub_140803970(v13, this, &g_1422dc0e0, local_38);
        return this->f0x18_64;
    }
    this->f0x30_64 = v11;
    v14 = a3->f0x8_32;
    this->f0x90_f32 = v7;
    this->f0x38_32 = v14;
    sub_1408035a0(this->f0x8_64, this, &g_1422dc0e0);
    return this->f0x18_64;
}
