/* class_142097438::vf63 @ 0x1418946e0
 * name: class_142097438::vf63 (vtable); C name class_142097438__vf63
 * 490 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189471f sub_141872260
 *   0x14189477a sub_1417bdbe0
 *   0x1418947a2 sub_1417bdbe0
 *   0x1418947f3 sub_1417bdbe0
 *   0x14189485c acosf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_142097438 (slot 63, overrides sub_14028b4b0) [likely]
 * vtable slots:
 *   slot 63 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: f32@xmm0 class_142097438__vf63(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0x160_64, f0x168_64 */

struct s_1418946e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418946e0_32) == 12, "");

struct s_1418946e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418946e0_33) == 12, "");

struct s_1417bdbe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418946e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418946e0_34) == 12, "");

// 0x1418946e0 class_142097438__vf63 (490 bytes)
// likely: the result (heuristic)
float class_142097438__vf63(struct class_142097438 *this)
{
    void *v1, *v2;
    struct s_1418946e0_32 *v3;
    float v4, v5, v6, v8, v9, v10, v13, v14, v16, v17, v18, v19;
    struct s_1418946e0_33 *v7;
    struct s_1417bdbe0_0 *v11;
    struct s_1418946e0_34 *v12;
    uint128_t v15;
    uint8_t local_a8[16];

    sub_141872260(this);
    v1 = (void *)this->f0x160_64;
    if (v1 != NULL) {
        v2 = v1 + 356;
        v3 = (struct s_1418946e0_32 *)sub_1417bdbe0(v2, local_a8, (void *)this + 192);
        v4 = v3->f0x0_f32;
        v5 = v3->f0x4_f32;
        v6 = v3->f0x8_f32;
        v7 = (struct s_1418946e0_33 *)sub_1417bdbe0(v2, local_a8, (void *)this + 216);
        v8 = v7->f0x4_f32;
        v9 = v7->f0x0_f32;
        v10 = v7->f0x8_f32;
    } else {
        v5 = this->f0xc4_f32;
        v4 = this->f0xc0_f32;
        v6 = this->f0xc8_f32;
        v8 = this->f0xdc_f32;
        v9 = this->f0xd8_f32;
        v10 = this->f0xe0_f32;
    }
    v11 = (struct s_1417bdbe0_0 *)this->f0x168_64;
    if (v11 != NULL) {
        v11 = (void *)v11 + 356;
        v12 = (struct s_1418946e0_34 *)sub_1417bdbe0(v11, local_a8, (void *)this + 204);
        v13 = as_f32(v12->f0x4_32);
        v14 = v12->f0x0_f32;
        v15 = v12->f0x8_32;
    } else {
        v13 = as_f32(this->f0xd0_32);
        v14 = this->f0xcc_f32;
        v15 = this->f0xd4_32;
    }
    v16 = as_f32((uint32_t)v15) * v6;
    v17 = v13 * v5 + v14 * v4 + v16;
    if (!(v17 >= 1.0f)) {
        if (v17 > -1.0f) {
            v18 = as_f32((uint32_t)acosf(v11, insert128(v15, as_u32(v16), 0, 32)) /* likely */);
        } else {
            v18 = 3.1415927f;
        }
    } else {
        v18 = 0.0f;
    }
    if (v13 * v8 + v14 * v9 + as_f32((uint32_t)v15) * v10 >= 0.0f) {
        v19 = 1.0f;
    } else {
        v19 = -1.0f;
    }
    return v19 * v18;
}
