/* class_142084158::vf78 @ 0x14182b8a0
 * name: class_142084158::vf78 (vtable); C name class_142084158__vf78
 * 399 bytes, 4 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182b8eb sub_141821130
 *   0x14182b96c (indirect)
 *   0x14182b9be (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142084158 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14182b8a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b8a0_2) == 12, "");

struct s_14182b8a0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14182b8a0_1) == 12, "");

struct s_14182b8a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14182b8a0_32) == 36, "");

struct s_14182b8a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b8a0_33) == 12, "");

struct s_14182b8a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b8a0_34) == 12, "");

// 0x14182b8a0 class_142084158__vf78 (399 bytes)
// likely: the result (heuristic)
struct s_14182b8a0_1 *class_142084158__vf78(struct class_142084158 *this, struct s_14182b8a0_1 *a2, struct s_14182b8a0_2 *a3)
{
    void *v1;
    struct s_14182b8a0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17;
    struct s_14182b8a0_33 *v11;
    struct s_14182b8a0_34 *v15;
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[40];

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    } else {
        v2 = (struct s_14182b8a0_32 *)sub_141821130((void *)this + 40, local_90);
        v3 = a3->f0x4_f32;
        v4 = a3->f0x0_f32;
        v5 = a3->f0x8_f32;
        v6 = v3 * v2->f0x1c_f32;
        v7 = v3 * v2->f0x4_f32 + v4 * v2->f0x0_f32 + v5 * v2->f0x8_f32;
        v8 = v5 * v2->f0x20_f32;
        v9 = v4 * v2->f0x18_f32 + v6 + v8;
        v10 = v4 * v2->f0xc_f32 + v3 * v2->f0x10_f32 + v5 * v2->f0x14_f32;
        v11 = (struct s_14182b8a0_33 *)VCALL(v1, 8)(v1, local_a8, v6, v8) /* likely */;
        v12 = v11->f0x4_f32;
        v13 = v11->f0x8_f32;
        v14 = v11->f0x0_f32;
        v15 = (struct s_14182b8a0_34 *)VCALL(v1, 6)(v1, local_9c) /* likely */;
        v16 = v13 * v7 - v14 * v9 + v15->f0x4_f32;
        v17 = v14 * v10 - v12 * v7 + v15->f0x8_f32;
        a2->f0x0_f32 = v12 * v9 - v13 * v10 + v15->f0x0_f32;
        a2->f0x4_f32 = v16;
        a2->f0x8_f32 = v17;
    }
    return a2;
}
