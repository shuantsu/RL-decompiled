/* sub_14145c200 @ 0x14145c200
 * 334 bytes, 1 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145c272 sub_14145d4d0
 *   0x14145c282 sub_14145d4d0
 *   0x14145c292 sub_14145d4d0
 *   0x14145c2a2 sub_14145d4d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14145c200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14145d4d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14145c200_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145c200_2) == 16, "");

struct s_14145c200_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145c200_1) == 16, "");

struct s_14145d4d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14145c200 sub_14145c200 (334 bytes)
// likely: the result (heuristic)
struct s_14145c200_1 *sub_14145c200(struct s_14145d4d0_0 *a1, struct s_14145c200_1 *a2, struct s_14145c200_2 *a3)
{
    uint32_t v1, v2, v3, v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x4_32;
    v2 = a3->f0x0_32;
    v3 = a3->f0x8_32;
    local_70 = v1;
    local_74 = v1;
    v4 = a3->f0xc_32;
    local_6c = v4;
    local_68 = v4;
    shadow_1 = v2;
    shadow_2 = v3;
    shadow_3 = v3;
    local_78 = v2;
    sub_14145d4d0(a1, &shadow_1, &local_70);
    sub_14145d4d0(a1, &shadow_2, &local_74);
    sub_14145d4d0(a1, &shadow_3, &local_6c);
    sub_14145d4d0(a1, &local_78, &local_68);
    v5 = as_f32(shadow_2);
    v6 = as_f32(shadow_3);
    v7 = as_f32(local_74);
    v8 = as_f32(local_78);
    v9 = as_f32(local_6c);
    v10 = as_f32(local_68);
    v11 = f32_max_x86(v9, f32_max_x86(v7, as_f32(local_70)));
    v12 = f32_min_x86(v9, f32_min_x86(v7, as_f32(local_70)));
    v13 = f32_max_x86(v8, f32_max_x86(v6, f32_max_x86(v5, as_f32(shadow_1))));
    a2->f0x0_f32 = f32_min_x86(v8, f32_min_x86(v6, f32_min_x86(v5, as_f32(shadow_1))));
    a2->f0x8_f32 = v13;
    a2->f0xc_f32 = f32_max_x86(v10, v11);
    a2->f0x4_f32 = f32_min_x86(v10, v12);
    return a2;
}
