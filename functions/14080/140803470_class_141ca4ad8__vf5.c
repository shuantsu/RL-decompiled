/* class_141ca4ad8::vf5 @ 0x140803470
 * name: class_141ca4ad8::vf5 (vtable); C name class_141ca4ad8__vf5
 * 297 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080357a sub_1408030c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read|write 4
 *   0x1422dc0e0 g_1422dc0e0 arg
 * class: class_141ca4ad8 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: i64@rax class_141ca4ad8__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x30_32, f0x30_64, f0x34_32, f0x38_32, f0x3c_32, f0x60_32, f0x60_64, f0x64_32, f0x68_32, f0xf8_64, f0x100_32, f0x108_32 */

struct s_140803470_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803470_2) == 12, "");

struct s_140803470_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803470_3) == 12, "");

struct s_1408030c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140803470 class_141ca4ad8__vf5 (297 bytes)
// likely: the result (heuristic)
uint64_t class_141ca4ad8__vf5(struct class_141ca4ad8 *this, uint64_t a2, struct s_140803470_2 *a3, struct s_140803470_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v12;
    float v2, v4, v5, v6, v7, v8, v9, v10;
    struct s_1408030c0_0 *v11;
    uint128_t v13, v14, v16;
    uint64_t v15;
    uint8_t local_40[4];

    v1 = a5;
    *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
    this->f0x18_64 = 0;
    this->f0x20_64 = a2;
    this->f0x30_64 = a3->f0x0_64;
    this->f0x38_32 = a3->f0x8_32;
    this->f0x60_64 = a4->f0x0_64;
    this->f0x68_32 = a4->f0x8_32;
    v2 = this->f0x60_f32;
    if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
        v3 = 0;
    } else {
        v4 = this->f0x64_f32;
        if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
            v3 = 0;
        } else {
            v5 = this->f0x68_f32;
            if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
                v3 = 0;
            } else {
                v3 = 1;
            }
        }
    }
    this->f0x3c_32 = v1;
    this->f0x108_32 = v3;
    v6 = this->f0x34_f32;
    v7 = this->f0x30_f32;
    v8 = this->f0x38_f32;
    v9 = v6 - this->f0x64_f32;
    v10 = v6 + this->f0x64_f32;
    v11 = (struct s_1408030c0_0 *)this->f0x8_64;
    *(uint8_t *)local_40 = 1;
    v12 = *(uint32_u *)local_40;
    v13 = insert128((uint128_t)(((uint64_t)as_u32(v7 - v2) << 32) | 0), as_u32(v9), 0, 32);
    v14 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v8 - this->f0x68_f32), 0, 32);
    v15 = ((uint64_t)as_u32(v8 + this->f0x68_f32) << 32) | as_u32(v10);
    v16 = insert128(v_shuffle32x4(v14, v14, 3, 1, 6, 4), as_u32(v7 + v2), 0, 32);
    *(uint128_u *)((void *)this + 232) = v_shuffle32x4(v16, v16, 1, 2, 7, 4);
    this->f0xf8_64 = v15;
    this->f0x100_32 = v12;
    sub_1408030c0(v11, this, &g_1422dc0e0);
    return this->f0x18_64;
}
