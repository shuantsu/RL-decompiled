/* sub_140380170 @ 0x140380170
 * 492 bytes, 5 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403801e7 sub_140382a60
 *   0x14038024e sub_140382a60
 *   0x1403802b7 sub_140382a60
 *   0x140380320 sub_140382a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140380170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140380170_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380170_0) == 85, "");

struct s_140380170_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380170_3) == 16, "");

struct s_140380170_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380170_2) == 16, "");

struct s_140380170_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380170_1) == 36, "");

// 0x140380170 sub_140380170 (492 bytes)
// likely: the result (heuristic)
float sub_140380170(struct s_140380170_0 *a1, struct s_140380170_1 *a2, struct s_140380170_2 *a3, struct s_140380170_3 *a4)
{
    uint8_t v1;
    uint32_t v2;
    float v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x54_8;
    if (v1 == 1 || (uint8_t)(v1 - 3) < 3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x4_32, a1->f0x24_32, a1->f0x0_32, a2->f0x4_32, a2->f0x14_32, a2->f0x0_32, v2);
    a3->f0x0_f32 = f32_min_x86(a3->f0x0_f32, as_f32(shadow_0));
    a4->f0x0_f32 = f32_max_x86(a4->f0x0_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x8_32, a1->f0x28_32, a1->f0x0_32, a2->f0x8_32, a2->f0x18_32, a2->f0x0_32, v2);
    a3->f0x4_f32 = f32_min_x86(a3->f0x4_f32, as_f32(shadow_0));
    a4->f0x4_f32 = f32_max_x86(a4->f0x4_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0xc_32, a1->f0x2c_32, a1->f0x0_32, a2->f0xc_32, a2->f0x1c_32, a2->f0x0_32, v2);
    a3->f0x8_f32 = f32_min_x86(a3->f0x8_f32, as_f32(shadow_0));
    a4->f0x8_f32 = f32_max_x86(a4->f0x8_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x10_32, a1->f0x30_32, a1->f0x0_32, a2->f0x10_32, a2->f0x20_32, a2->f0x0_32, v2);
    v3 = f32_min_x86(a3->f0xc_f32, as_f32(shadow_0));
    a3->f0xc_f32 = v3;
    a4->f0xc_f32 = f32_max_x86(a4->f0xc_f32, as_f32(shadow_1));
    return v3;
}
