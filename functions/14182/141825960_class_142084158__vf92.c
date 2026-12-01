/* class_142084158::vf92 @ 0x141825960
 * name: class_142084158::vf92 (vtable); C name class_142084158__vf92
 * 451 bytes, 5 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141825985 (indirect)
 *   0x1418259a7 (indirect)
 *   0x1418259b3 sub_1409c4930
 *   0x1418259c3 (indirect)
 *   0x1418259d1 sub_141821500
 *   0x1418259ed (indirect)
 *   0x141825a0c (indirect)
 *   0x141825a2b (indirect)
 *   0x141825a45 (indirect)
 *   0x141825a62 (indirect)
 *   0x141825a73 (indirect)
 *   0x141825a84 (indirect)
 *   0x141825a9c (indirect)
 *   0x141825aab (indirect)
 *   0x141825ac3 (indirect)
 *   0x141825adb (indirect)
 *   0x141825aea (indirect)
 *   0x141825afb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142084158 (slot 92, introduced)
 * vtable slots:
 *   slot 92 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i8@rax class_142084158__vf92(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141825960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825960_1) == 136, "");

struct s_141825960_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825960_32) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141821500_1; /* likely: accessed elsewhere (types.h) */

struct s_141825960_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825960_33) == 12, "");

struct s_141825960_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825960_34) == 12, "");

struct s_141825960_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141825960_35) == 12, "");

// 0x141825960 class_142084158__vf92 (451 bytes)
// likely: the result (heuristic)
int8_t class_142084158__vf92(struct class_142084158 *this, struct s_141825960_1 *a2)
{
    void *v1;
    struct s_141825960_32 *v2;
    struct s_141825960_33 *v3;
    struct s_141825960_34 *v4;
    struct s_141825960_35 *v5;
    float v6, v7, v8, v9;
    uint8_t local_28[12];
    uint8_t local_1c[20];

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141825960_32 *)VCALL(v1, 19)(v1, local_28) /* likely */;
    a2->f0x24_32 = v2->f0x0_32;
    a2->f0x28_32 = v2->f0x4_32;
    a2->f0x2c_32 = v2->f0x8_32;
    sub_1409c4930(a2, VCALL(v1, 20)(v1, local_1c) /* likely */);
    v3 = (struct s_141825960_33 *)sub_141821500(local_1c, VCALL(v1, 17)(v1, local_28) /* likely */);
    a2->f0x30_32 = v3->f0x0_32;
    a2->f0x34_32 = v3->f0x4_32;
    a2->f0x38_32 = v3->f0x8_32;
    a2->f0x3c_f32 = 1.0f / as_f32((uint32_t)VCALL(v1, 15)(v1) /* likely */);
    v4 = (struct s_141825960_34 *)VCALL(v1, 6)(v1, local_1c) /* likely */;
    a2->f0x40_32 = v4->f0x0_32;
    a2->f0x44_32 = v4->f0x4_32;
    a2->f0x48_32 = v4->f0x8_32;
    v5 = (struct s_141825960_35 *)VCALL(v1, 8)(v1, local_1c) /* likely */;
    a2->f0x4c_32 = v5->f0x0_32;
    a2->f0x50_32 = v5->f0x4_32;
    a2->f0x54_32 = v5->f0x8_32;
    v6 = as_f32((uint32_t)VCALL(v1, 12)(v1) /* likely */);
    a2->f0x58_f32 = v6;
    if (!(v6 >= 0.0f)) {
        a2->f0x58_32 = 0;
    }
    a2->f0x5c_32 = (uint32_t)VCALL(v1, 24)(v1, 0.0) /* likely */;
    a2->f0x60_32 = (uint32_t)VCALL(v1, 26)(v1) /* likely */;
    v7 = f32_sqrt(as_f32((uint32_t)VCALL(v1, 36)(v1) /* likely */));
    a2->f0x64_f32 = v7;
    a2->f0x6c_32 = (uint32_t)VCALL(v1, 30)(v1, v7) /* likely */;
    v8 = f32_sqrt(as_f32((uint32_t)VCALL(v1, 32)(v1) /* likely */));
    a2->f0x70_f32 = v8;
    v9 = f32_sqrt(as_f32((uint32_t)VCALL(v1, 34)(v1, v8) /* likely */));
    a2->f0x74_f32 = v9;
    a2->f0x78_32 = (uint32_t)VCALL(v1, 38)(v1, v9) /* likely */;
    a2->f0x68_32 = (uint32_t)VCALL(v1, 40)(v1) /* likely */;
    a2->f0x84_32 = (uint32_t)VCALL(v1, 48)(v1) /* likely */;
    return 1;
}
