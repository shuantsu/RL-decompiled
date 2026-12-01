/* sub_14096e650 @ 0x14096e650
 * 219 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096e688 (indirect)
 *   0x14096e6db (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14096e650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14096e650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e650_0) == 24, "");

struct s_14096e650_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e650_1) == 36, "");

struct s_14096e650_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e650_2) == 12, "");

struct s_14096e650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e650_32) == 12, "");

struct s_14096e650_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e650_33) == 12, "");

// 0x14096e650 sub_14096e650 (219 bytes)
// likely: the result (heuristic)
struct s_14096e650_1 *sub_14096e650(struct s_14096e650_0 *a1, struct s_14096e650_1 *a2, struct s_14096e650_2 *a3)
{
    void *v1, *v3, *v5;
    struct s_14096e650_32 *v2;
    uint32_t v4, v6;
    struct s_14096e650_33 *v7;
    float v8, v9;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[36];

    v1 = (void *)a1->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    v2 = (struct s_14096e650_32 *)VCALL(v1, 0)(v1, local_2c) /* likely */;
    a2->f0xc_64 = v2->f0x0_64;
    a2->f0x14_32 = v2->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = (uint128_t)a3->f0x8_32 ^ 0x80000000;
    v5 = *(ptr_u *)v3;
    local_38 = a3->f0x0_32 ^ 0x80000000;
    v6 = (uint128_t)a3->f0x4_32 ^ 0x80000000;
    local_30 = v4;
    local_34 = v6;
    v7 = (struct s_14096e650_33 *)VTCALL(v5, 0)(v3, local_2c, &local_38) /* likely */;
    a2->f0x18_64 = v7->f0x0_64;
    a2->f0x20_32 = v7->f0x8_32;
    v8 = a2->f0x10_f32 - a2->f0x1c_f32;
    v9 = a2->f0x14_f32 - a2->f0x20_f32;
    a2->f0x0_f32 = a2->f0xc_f32 - a2->f0x18_f32;
    a2->f0x4_f32 = v8;
    a2->f0x8_f32 = v9;
    return a2;
}
