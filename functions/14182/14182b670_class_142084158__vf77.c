/* class_142084158::vf77 @ 0x14182b670
 * name: class_142084158::vf77 (vtable); C name class_142084158__vf77
 * 548 bytes, 5 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182b6df (indirect)
 *   0x14182b6ea sub_1409c4930
 *   0x14182b6fa (indirect)
 *   0x14182b741 (indirect)
 *   0x14182b772 (indirect)
 *   0x14182b780 sub_1409c4930
 *   0x14182b793 sub_14181c0b0
 *   0x14182b7c4 (indirect)
 *   0x14182b817 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142084158 (slot 77, introduced)
 * vtable slots:
 *   slot 77 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf77(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14182b670_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b670_2) == 12, "");

struct s_14182b670_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14182b670_1) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_14182b670_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b670_32) == 12, "");

struct s_14182b670_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b670_33) == 12, "");

struct s_14182b670_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b670_34) == 12, "");

struct s_14182b670_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182b670_35) == 12, "");

// 0x14182b670 class_142084158__vf77 (548 bytes)
// likely: the result (heuristic)
struct s_14182b670_1 *class_142084158__vf77(struct class_142084158 *this, struct s_14182b670_1 *a2, struct s_14182b670_2 *a3)
{
    void *v1, *v2, *v6, *v10;
    struct s_14182b670_32 *v3;
    uint32_t v4, v5, v8, v9;
    struct s_14182b670_33 *v7;
    float v11, v12, v13, v15, v16, v17, v19, v20;
    struct s_14182b670_34 *v14;
    struct s_14182b670_35 *v18;
    uint8_t local_128[12];
    uint8_t local_11c[20];
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d0;
    uint128_t local_c0;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_98[36];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    } else {
        v2 = *(ptr_u *)v1;
        local_d0 = 0x3f800000;
        local_b0 = 0x3f800000;
        local_c0 = 0x3f800000;
        sub_1409c4930(&local_d0, VTCALL(v2, 2)(v1, local_11c) /* likely */);
        v3 = (struct s_14182b670_32 *)VCALL(v1, 1)(v1, local_128) /* likely */;
        local_e8 = 0x3f800000;
        v4 = v3->f0x4_32;
        local_ac = v3->f0x0_32;
        v5 = v3->f0x8_32;
        v6 = *(ptr_u *)v1;
        local_a8 = v4;
        local_a4 = v5;
        local_108 = 0x3f800000;
        local_f8 = 0x3f800000;
        v7 = (struct s_14182b670_33 *)VTCALL(v6, 19)(v1, local_128) /* likely */;
        v8 = v7->f0x4_32;
        local_e4 = v7->f0x0_32;
        v9 = v7->f0x8_32;
        v10 = *(ptr_u *)v1;
        local_e0 = v8;
        local_dc = v9;
        sub_1409c4930(&local_108, VTCALL(v10, 20)(v1, local_11c) /* likely */);
        sub_14181c0b0(&local_d0, local_98, &local_108);
        v11 = a3->f0x0_f32 - as_f32(local_74);
        v12 = a3->f0x4_f32 - as_f32(local_70);
        v13 = a3->f0x8_f32 - as_f32(local_6c);
        v14 = (struct s_14182b670_34 *)VCALL(v1, 8)(v1, local_128, &local_108) /* likely */;
        v15 = v14->f0x4_f32;
        v16 = v14->f0x8_f32;
        v17 = v14->f0x0_f32;
        v18 = (struct s_14182b670_35 *)VCALL(v1, 6)(v1, local_11c) /* likely */;
        v19 = v16 * v11 - v17 * v13 + v18->f0x4_f32;
        v20 = v17 * v12 - v15 * v11 + v18->f0x8_f32;
        a2->f0x0_f32 = v15 * v13 - v16 * v12 + v18->f0x0_f32;
        a2->f0x4_f32 = v19;
        a2->f0x8_f32 = v20;
    }
    return a2;
}
