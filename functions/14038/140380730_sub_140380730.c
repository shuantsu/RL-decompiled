/* sub_140380730 @ 0x140380730
 * 387 bytes, 5 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403807a7 sub_140382a60
 *   0x14038080e sub_140382a60
 *   0x140380877 sub_140382a60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140380730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140380730_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380730_0) == 65, "");

struct s_140380730_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380730_3) == 12, "");

struct s_140380730_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380730_2) == 12, "");

struct s_140380730_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140380730_1) == 28, "");

// 0x140380730 sub_140380730 (387 bytes)
// likely: the result (heuristic)
float sub_140380730(struct s_140380730_0 *a1, struct s_140380730_1 *a2, struct s_140380730_2 *a3, struct s_140380730_3 *a4)
{
    uint8_t v1;
    uint32_t v2;
    float v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x40_8;
    if (v1 == 1 || (uint8_t)(v1 - 3) < 3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x4_32, a1->f0x1c_32, a1->f0x0_32, a2->f0x4_32, a2->f0x10_32, a2->f0x0_32, v2);
    a3->f0x0_f32 = f32_min_x86(a3->f0x0_f32, as_f32(shadow_0));
    a4->f0x0_f32 = f32_max_x86(a4->f0x0_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0x8_32, a1->f0x20_32, a1->f0x0_32, a2->f0x8_32, a2->f0x14_32, a2->f0x0_32, v2);
    a3->f0x4_f32 = f32_min_x86(a3->f0x4_f32, as_f32(shadow_0));
    a4->f0x4_f32 = f32_max_x86(a4->f0x4_f32, as_f32(shadow_1));
    sub_140382a60(&shadow_0, &shadow_1, a1->f0xc_32, a1->f0x24_32, a1->f0x0_32, a2->f0xc_32, a2->f0x18_32, a2->f0x0_32, v2);
    v3 = f32_min_x86(a3->f0x8_f32, as_f32(shadow_0));
    a3->f0x8_f32 = v3;
    a4->f0x8_f32 = f32_max_x86(a4->f0x8_f32, as_f32(shadow_1));
    return v3;
}
