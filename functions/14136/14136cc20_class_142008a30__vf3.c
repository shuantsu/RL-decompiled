/* class_142008a30::vf3 @ 0x14136cc20
 * name: class_142008a30::vf3 (vtable); C name class_142008a30__vf3
 * 617 bytes, 7 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136cd7e sub_141361190
 *   0x14136cdb7 sub_141361190
 *   0x14136cdfc sub_141361190
 *   0x14136ce35 sub_141361190
 *   0x14136ce62 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_142008a30 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142008a30 vtable_142008a30 [code]
 * interface:
 *   signature: i64@rax class_142008a30__vf3(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a30; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x20_32 */

struct s_14136cc20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[52];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cc20_1) == 60, "");

// 0x14136cc20 class_142008a30__vf3 (617 bytes)
// likely: the result (heuristic)
uint64_t class_142008a30__vf3(struct class_142008a30 *this, struct s_14136cc20_1 *a2, float a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1, v3, v4, v5, v6;
    void *v2;
    uint64_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = as_f32(a6) * this->f0x14_f32;
    v2 = (void *)a5;
    *(uint64_u *)local_98 = 0;
    v3 = v1 * this->f0x20_f32;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_60 = 0;
    v4 = v3 / this->f0x10_f32;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)local_90 = 0;
    local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_88[4] = 0x3f800000;
    *(uint32_u *)local_70 = 0x3f800000;
    *(uint32_u *)&local_60[4] = 0x3f800000;
    *(uint64_u *)local_d0 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_a8 = 0;
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint32_u *)&local_c8[4] = 0x3f800000;
    *(uint32_u *)local_b0 = 0x3f800000;
    *(uint32_u *)&local_a0[4] = 0x3f800000;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)local_158 = 0x3f800000;
    *(uint32_u *)&local_148[4] = 0x3f800000;
    *(uint32_u *)&local_138[8] = 0x3f800000;
    *(uint32_u *)&local_128[12] = 0x3f800000;
    v5 = v4 * a3 * a2->f0x38_f32 / a2->f0x0_f32;
    v6 = as_f32(as_u32(v5) ^ 0x80000000);
    if (0.0f > v6) {
        v6 = v5;
    }
    if (a4 == NULL) {
        v7 = 0;
    } else {
        *(float_u *)&local_d0[4] = v6;
        *(uint32_u *)&local_90[4] = as_u32(v4) ^ 0x80000000;
        sub_141361190(&local_118, a2, local_d8);
        v8 = local_108;
        *(uint128_u *)local_158 = local_118;
        v9 = local_f8;
        *(uint128_u *)local_148 = v8;
        v10 = local_e8;
        *(uint128_u *)local_138 = v9;
        *(uint128_u *)local_128 = v10;
        v7 = sub_141361190(&local_118, local_98, local_158);
        v11 = local_108;
        *(uint128_u *)a4 = local_118;
        v12 = local_f8;
        *(uint128_u *)(a4 + 16) = v11;
        v13 = local_e8;
        *(uint128_u *)(a4 + 32) = v12;
        *(uint128_u *)(a4 + 48) = v13;
    }
    if (v2 != NULL) {
        *(float_u *)&local_90[4] = v4;
        *(uint32_u *)&local_d0[4] = as_u32(v6) ^ 0x80000000;
        sub_141361190(&local_118, a2, local_d8);
        v14 = local_108;
        *(uint128_u *)local_158 = local_118;
        v15 = local_f8;
        *(uint128_u *)local_148 = v14;
        v16 = local_e8;
        *(uint128_u *)local_138 = v15;
        *(uint128_u *)local_128 = v16;
        v7 = sub_141361190(&local_118, local_98, local_158);
        v17 = local_108;
        *(uint128_u *)v2 = local_118;
        v18 = local_f8;
        *(uint128_u *)(v2 + 16) = v17;
        v19 = local_e8;
        *(uint128_u *)(v2 + 32) = v18;
        *(uint128_u *)(v2 + 48) = v19;
    }
    return v7;
}
