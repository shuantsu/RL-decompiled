/* sub_14193f730 @ 0x14193f730
 * 354 bytes, 1 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193f853 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a3ce0 g_1420a3ce0 stored
 * interface:
 *   signature: i32@rax sub_14193f730(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193f730_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f730_1) == 28, "");

struct s_14193f730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f730_0) == 480, "");

// 0x14193f730 sub_14193f730 (354 bytes)
// likely: the result (heuristic)
int32_t sub_14193f730(struct s_14193f730_0 *a1, struct s_14193f730_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    void *v11;
    uint64_t v12;
    uint8_t local_c8[4];
    uint32_t local_c4;
    uint32_t local_bc;
    uint32_t local_b4;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;

    v1 = a2->f0x18_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = a2->f0xc_f32 - v2;
    v6 = a2->f0x10_f32 - v3;
    v7 = a2->f0x14_f32;
    v8 = a2->f0x10_f32;
    v9 = a2->f0xc_f32;
    local_80 = (uint64_t)a2;
    local_8c = as_u32(v5);
    local_88 = as_u32(v6);
    v10 = a2->f0x14_f32;
    local_b4 = as_u32(f32_max_x86(v7, v4) + v1);
    local_78 = (uint64_t)a1;
    local_90 = 0;
    local_c4 = as_u32(f32_min_x86(v8, v3) - v1);
    local_a8 = (uint64_t)&g_1420a3ce0;
    local_a0 = a1->f0x1d8_64;
    v11 = (void *)a1->f0x0_64;
    local_98 = as_u32(v1 * v1);
    local_bc = as_u32(f32_max_x86(v9, v2) + v1);
    local_84 = as_u32(v10 - v4);
    v12 = VTCALL(v11, 96)(a1, local_c8, 0, &local_a8, f32_min_x86(v9, v2) - v1, f32_min_x86(v7, v4) - v1, f32_max_x86(v8, v3) + v1) /* likely */;
    return (uint8_t)v12 == 0 ? 0 : (uint32_t)local_90;
}
