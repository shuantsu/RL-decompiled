/* class_142070868::vf94 @ 0x14173e660
 * name: class_142070868::vf94 (vtable); C name class_142070868__vf94
 * 381 bytes, 19 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173e6a7 sub_14173e500
 *   0x14173e6f0 sub_14173e500
 *   0x14173e739 sub_14173e500
 *   0x14173e76f sub_14173e500
 *   0x14173e7a3 (indirect)
 *   0x14173e7ca __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_142070868 (slot 94, overrides class_142010d80::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142070868__vf94(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173e660_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e660_1) == 16, "");

struct class_142070868; /* likely: a class, its layout is in types.h */

struct s_14173e660_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e660_32) == 16, "");

struct s_14173e660_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e660_33) == 16, "");

struct s_14173e660_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e660_34) == 16, "");

struct s_14173e660_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173e660_35) == 16, "");

// 0x14173e660 class_142070868__vf94 (381 bytes)
// likely: the result (heuristic)
struct s_14173e660_1 *class_142070868__vf94(struct class_142070868 *this, struct s_14173e660_1 *a2)
{
    struct s_14173e660_32 *v1;
    float v2, v3, v4, v5, v8, v10, v12;
    uint32_t v6;
    struct s_14173e660_33 *v7;
    struct s_14173e660_34 *v9;
    struct s_14173e660_35 *v11;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0x3f800000;
    local_28 = 0x3f80000000000000;
    v1 = (struct s_14173e660_32 *)sub_14173e500(this, local_48, &local_38, 3);
    v2 = v1->f0x0_f32;
    v3 = v1->f0x8_f32;
    v4 = v1->f0x4_f32;
    v5 = v1->f0xc_f32;
    if (f32_unordered(v3, v2) || f32_lessgreater(v3, v2) || f32_unordered(v5, v4) || f32_lessgreater(v5, v4)) {
        v6 = as_u32(v4);
    } else {
        v7 = (struct s_14173e660_33 *)sub_14173e500(this, local_48, &local_38, 2);
        v2 = v7->f0x0_f32;
        v3 = v7->f0x8_f32;
        v8 = v7->f0x4_f32;
        v5 = v7->f0xc_f32;
        if (f32_unordered(v3, v2) || f32_lessgreater(v3, v2) || f32_unordered(v5, v8) || f32_lessgreater(v5, v8)) {
            v6 = as_u32(v8);
        } else {
            v9 = (struct s_14173e660_34 *)sub_14173e500(this, local_48, &local_38, 1);
            v2 = v9->f0x0_f32;
            v3 = v9->f0x8_f32;
            v10 = v9->f0x4_f32;
            v5 = v9->f0xc_f32;
            if (f32_unordered(v3, v2) || f32_lessgreater(v3, v2) || f32_unordered(v5, v10) || f32_lessgreater(v5, v10)) {
                v6 = as_u32(v10);
            } else {
                v11 = (struct s_14173e660_35 *)sub_14173e500(this, local_48, &local_38, 0);
                v2 = v11->f0x0_f32;
                v3 = v11->f0x8_f32;
                v12 = v11->f0x4_f32;
                v5 = v11->f0xc_f32;
                if (!f32_unordered(v3, v2) && !f32_lessgreater(v3, v2) && !f32_unordered(v5, v12) && !f32_lessgreater(v5, v12)) {
                    this->vt->vf62(this, a2, &local_38) /* likely */;
                    return a2;
                }
                v6 = as_u32(v12);
            }
        }
    }
    a2->f0xc_f32 = v5;
    a2->f0x8_f32 = v3;
    a2->f0x4_32 = v6;
    a2->f0x0_f32 = v2;
    return a2;
}
