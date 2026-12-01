/* sub_140380360 @ 0x140380360
 * 688 bytes, 5 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403803d6 sub_140382a60
 *   0x140380439 sub_140382a60
 *   0x1403804a0 sub_140382a60
 *   0x140380507 sub_140382a60
 *   0x14038056e sub_140382a60
 *   0x1403805d5 sub_140382a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140380360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140380360_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[48];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380360_0) == 125, "");

struct s_140380360_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380360_3) == 24, "");

struct s_140380360_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380360_2) == 24, "");

struct s_140380360_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380360_1) == 52, "");

// 0x140380360 sub_140380360 (688 bytes)
// likely: the result (heuristic)
float sub_140380360(struct s_140380360_0 *a1, struct s_140380360_1 *a2, struct s_140380360_2 *a3, struct s_140380360_3 *a4)
{
    uint8_t v1;
    uint32_t v2;
    float v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x7c_8;
    if (v1 == 1 || (uint8_t)(v1 - 3) < 3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x4_32, a1->f0x34_32, a1->f0x0_32, a2->f0x4_32, a2->f0x1c_32, a2->f0x0_32, v2);
    a3->f0x0_f32 = f32_min_x86(a3->f0x0_f32, as_f32(shadow_0));
    a4->f0x0_f32 = f32_max_x86(a4->f0x0_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x8_32, a1->f0x38_32, a1->f0x0_32, a2->f0x8_32, a2->f0x20_32, a2->f0x0_32, v2);
    a3->f0x4_f32 = f32_min_x86(a3->f0x4_f32, as_f32(shadow_0));
    a4->f0x4_f32 = f32_max_x86(a4->f0x4_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0xc_32, a1->f0x3c_32, a1->f0x0_32, a2->f0xc_32, a2->f0x24_32, a2->f0x0_32, v2);
    a3->f0x8_f32 = f32_min_x86(a3->f0x8_f32, as_f32(shadow_0));
    a4->f0x8_f32 = f32_max_x86(a4->f0x8_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x10_32, a1->f0x40_32, a1->f0x0_32, a2->f0x10_32, a2->f0x28_32, a2->f0x0_32, v2);
    a3->f0xc_f32 = f32_min_x86(a3->f0xc_f32, as_f32(shadow_0));
    a4->f0xc_f32 = f32_max_x86(a4->f0xc_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x14_32, a1->f0x44_32, a1->f0x0_32, a2->f0x14_32, a2->f0x2c_32, a2->f0x0_32, v2);
    a3->f0x10_f32 = f32_min_x86(a3->f0x10_f32, as_f32(shadow_0));
    a4->f0x10_f32 = f32_max_x86(a4->f0x10_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x18_32, a1->f0x48_32, a1->f0x0_32, a2->f0x18_32, a2->f0x30_32, a2->f0x0_32, v2);
    v3 = f32_min_x86(a3->f0x14_f32, as_f32(shadow_0));
    a3->f0x14_f32 = v3;
    a4->f0x14_f32 = f32_max_x86(a4->f0x14_f32, as_f32(shadow_1));
    return v3;
}
