/* sub_1402d9620 @ 0x1402d9620
 * 349 bytes, 1 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d965d floorf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402d9620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d9620_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9620_1) == 16, "");

struct s_1402d9620_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9620_0) == 12, "");

// 0x1402d9620 sub_1402d9620 (349 bytes)
// likely: the result (heuristic)
struct s_1402d9620_1 *sub_1402d9620(struct s_1402d9620_0 *a1, struct s_1402d9620_1 *a2)
{
    float v1, v2, v3, v5;
    uint128_t v4;
    uint64_t v6, v7, v8, v9;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_7c;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint32_t local_58;
    uint64_t local_54;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x0_f32 / 60.0f;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = floorf(v1) /* likely */;
    local_98 = as_u32(v3);
    local_88 = 0;
    local_4c = 0;
    v5 = v1 - as_f32((uint32_t)v4);
    local_84 = 3;
    local_80 = 1;
    local_7c = 2;
    local_74 = 1;
    local_70 = 1;
    local_68 = 3;
    local_64 = 1;
    *(uint64_u *)local_60 = 2;
    local_58 = 3;
    local_54 = 1;
    local_94 = as_u32((1.0f - v2) * v3);
    local_48 = 1;
    local_44 = 2;
    a2->f0xc_32 = 0x3f800000;
    v6 = (uint64_t)&local_60[1] + (uint64_t)((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v4)) % 6) * 12;
    v7 = *(uint32_u *)(v6 - 41);
    local_90 = as_u32((1.0f - v5 * v2) * v3);
    local_8c = as_u32((1.0f - (1.0f - v5) * v2) * v3);
    v8 = *(uint32_u *)(v6 - 37);
    a2->f0x0_32 = *(uint32_u *)(&local_60[1] + (v7 << 2) - 57);
    v9 = *(uint32_u *)(v6 - 33);
    a2->f0x4_32 = *(uint32_u *)(&local_60[1] + (v8 << 2) - 57);
    a2->f0x8_32 = *(uint32_u *)(&local_60[1] + (v9 << 2) - 57);
    return a2;
}
