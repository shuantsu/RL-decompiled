/* sub_141971f80 @ 0x141971f80
 * 472 bytes, 8 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197207c sub_141972fa0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420a5ef0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: f32@xmm0 sub_141971f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141971f80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141971f80_1) == 12, "");

struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x34_32 */

struct s_141971f80_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141971f80_2) == 36, "");

struct s_141971f80_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141971f80_3) == 36, "");

// 0x141971f80 sub_141971f80 (472 bytes)
// likely: the result (heuristic)
float sub_141971f80(struct class_1420a5ef0 *this, struct s_141971f80_1 *a2, struct s_141971f80_2 *a3, struct s_141971f80_3 *a4)
{
    float v1, v2, v3, v5, v6, v7, v11, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v4, v9, v12, v13, v14;
    void *v8;
    uint64_t v10, v15;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x4_f32;
    v4 = this->f0x34_32;
    v5 = v3 * a3->f0x4_f32 + v1 * a3->f0x0_f32 + v2 * a3->f0x8_f32;
    v6 = v3 * a3->f0x1c_f32 + v1 * a3->f0x18_f32 + v2 * a3->f0x20_f32;
    v7 = v3 * a3->f0x10_f32 + v1 * a3->f0xc_f32 + v2 * a3->f0x14_f32;
    if (v4 != 0) {
        v8 = (void *)this->f0x28_64;
        v9 = 0;
        do {
            v10 = (uint64_t)v9 * 112 + (uint64_t)v8;
            v11 = v5 * *(float_u *)(v10 + 56);
            if (v7 * *(float_u *)(v10 + 60) + v11 + v6 * *(float_u *)(v10 + 64) >= 0.999f) {
                return v11;
            }
            v12 = v9 + 1;
            v9 = v12;
        } while (v9 < v4);
    }
    v13 = this->f0x30_32;
    if (v13 <= this->f0x34_32) {
        sub_141972fa0((void *)this + 40, (uint32_t)(((uint64_t)v13 << 1) + 1));
    }
    v14 = this->f0x34_32;
    v15 = (uint64_t)v14 * 112 + this->f0x28_64;
    this->f0x34_32 = v14 + 1;
    *(float_u *)(v15 + 64) = v6;
    *(float_u *)(v15 + 56) = v5;
    *(float_u *)(v15 + 60) = v7;
    v16 = a2->f0x4_f32;
    v17 = a2->f0x0_f32;
    v18 = a2->f0x8_f32;
    v19 = v16 * a4->f0x1c_f32;
    v20 = v17 * a4->f0xc_f32;
    v21 = v17 * a4->f0x18_f32;
    v22 = v18 * a4->f0x20_f32;
    v23 = v18 * a4->f0x14_f32;
    v24 = v16 * a4->f0x10_f32 + v20;
    *(float_u *)(v15 + 68) = v16 * a4->f0x4_f32 + v17 * a4->f0x0_f32 + v18 * a4->f0x8_f32;
    *(float_u *)(v15 + 72) = v24 + v23;
    *(float_u *)(v15 + 76) = v19 + v21 + v22;
    *(uint32_u *)(v15 + 80) = a2->f0x0_32;
    *(uint32_u *)(v15 + 84) = a2->f0x4_32;
    *(uint32_u *)(v15 + 88) = a2->f0x8_32;
    *(uint8_t *)(v15 + 104) = 0;
    *(uint8_t *)(v15 + 106) = 0;
    *(uint64_u *)(v15 + 96) = 0;
    return v20;
}
