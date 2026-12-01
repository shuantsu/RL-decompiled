/* sub_14193e8e0 @ 0x14193e8e0
 * 363 bytes, 1 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193ea0c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a3ce8 g_1420a3ce8 stored
 * interface:
 *   signature: i32@rax sub_14193e8e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193e8e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e8e0_1) == 32, "");

// 0x14193e8e0 sub_14193e8e0 (363 bytes)
// likely: the result (heuristic)
int32_t sub_14193e8e0(void *a1, struct s_14193e8e0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13;
    void *v12;
    uint64_t v14;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74;
    uint64_t local_70;

    v1 = a2->f0x18_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = v1 + a2->f0x1c_f32;
    v5 = a2->f0xc_f32 - v2;
    v6 = a2->f0x10_f32 - v3;
    v7 = a2->f0x14_f32;
    v8 = a2->f0x10_f32;
    v9 = f32_max_x86(v7, a2->f0x8_f32) + v1;
    v10 = a2->f0xc_f32;
    v11 = f32_min_x86(v7, a2->f0x8_f32) - v1;
    local_70 = (uint64_t)a2;
    local_98 = (uint64_t)&g_1420a3ce8;
    v12 = *(ptr_u *)a1;
    v13 = a2->f0x14_f32 - a2->f0x8_f32;
    local_84 = as_u32(v4 * v4);
    local_80 = as_u32(v5);
    local_7c = as_u32(v6);
    local_b0 = as_u32(v11);
    local_78 = as_u32(v13);
    local_a4 = as_u32(v9);
    local_90 = (uint64_t)a1;
    local_ac = as_u32(f32_max_x86(v10, v2) + v1);
    local_b8 = as_u32(f32_min_x86(v10, v2) - v1);
    local_88 = as_u32(v1 * v1);
    local_b4 = as_u32(f32_min_x86(v8, v3) - v1);
    local_a8 = as_u32(f32_max_x86(v8, v3) + v1);
    local_74 = 0;
    v14 = VTCALL(v12, 96)(a1, &local_b8, 0, &local_98) /* likely */;
    return (uint8_t)v14 == 0 ? 0 : (uint32_t)local_74;
}
