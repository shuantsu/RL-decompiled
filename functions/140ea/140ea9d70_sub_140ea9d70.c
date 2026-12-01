/* sub_140ea9d70 @ 0x140ea9d70
 * 555 bytes, 1 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea9e04 sub_14027f9b0
 *   0x140ea9ed0 sub_1402aab60
 *   0x140ea9f63 sub_1402aab60
 *   0x140ea9f6f __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: void sub_140ea9d70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea9d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1456];
    union { uint32_t f0x5b0_32; float f0x5b0_f32; };
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
    union { uint32_t f0x5bc_32; float f0x5bc_f32; };
    union { uint32_t f0x5c0_32; float f0x5c0_f32; };
    union { uint32_t f0x5c4_32; float f0x5c4_f32; };
    uint32_t f0x5c8_32;
    uint32_t f0x5cc_32;
    uint32_t f0x5d0_32;
    uint8_t _pad_0x5d4[444];
    uint64_t f0x790_64; /* struct s_140ea9d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9d70_1) == 1944, "");

struct s_140ea9d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9d70_32) == 216, "");

struct s_140ea9d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9d70_33) == 476, "");

struct s_140ea9d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9d70_34) == 476, "");

// 0x140ea9d70 sub_140ea9d70 (555 bytes)
// likely: that there is no result (heuristic)
void sub_140ea9d70(uint64_t a1, struct s_140ea9d70_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v11, v16;
    uint64_t v2;
    float v3, v4, v5, v12, v15, v17, v18;
    uint32_t v6, v8, v9, v10, v13;
    struct s_140ea9d70_33 *v7;
    struct s_140ea9d70_34 *v14;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[48];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = *(uint128_u *)((void *)a2 + 1440);
    v2 = a5;
    v3 = a2->f0x5b0_f32;
    v4 = a2->f0x5b4_f32;
    v5 = a2->f0x5b8_f32;
    *(uint64_u *)a3 = *(uint64_u *)(a2->f0x790_64 + 208);
    *(uint128_u *)local_c8 = v1;
    sub_14027f9b0(local_a8, local_c8);
    v6 = a2->f0x5d0_32;
    v7 = *(ptr_u *)&g_142515720;
    *(uint32_u *)local_c8 = a2->f0x5c8_32 ^ 0x80000000;
    v8 = a2->f0x5cc_32;
    *(uint32_u *)&local_c8[8] = v6 ^ 0x80000000;
    v9 = a2->f0x5c0_32;
    *(uint32_u *)&local_c8[4] = v8 ^ 0x80000000;
    v10 = a2->f0x5bc_32;
    local_70 = as_u32(v5 * 0.02f);
    local_6c = 0;
    local_78 = as_u32(v3 * 0.02f);
    local_74 = as_u32(v4 * 0.02f);
    v11 = insert128(0x3f800000, as_u32(1.0f / v7->f0x1d8_f32), 0, 32);
    *(uint32_u *)&local_c8[12] = 0;
    local_ac = 0;
    local_b8 = as_u32(as_f32(v10 ^ 0x80000000) * 0.02f);
    v12 = as_f32(a2->f0x5c4_32 ^ 0x80000000) * 0.02f;
    local_b4 = as_u32(as_f32(v9 ^ 0x80000000) * 0.02f);
    local_b0 = as_u32(v12);
    sub_1402aab60(local_a8, &local_b8, local_c8, v11, a4);
    v13 = a2->f0x5c8_32;
    v14 = *(ptr_u *)&g_142515720;
    local_b4 = a2->f0x5cc_32;
    v15 = a2->f0x5bc_f32 * 0.02f;
    local_ac = 0;
    v16 = insert128(0x3f800000, as_u32(1.0f / v14->f0x1d8_f32), 0, 32);
    *(uint32_u *)&local_c8[12] = 0;
    local_b8 = v13;
    local_b0 = a2->f0x5d0_32;
    v17 = a2->f0x5c0_f32;
    *(float_u *)local_c8 = v15;
    v18 = a2->f0x5c4_f32 * 0.02f;
    *(float_u *)&local_c8[4] = v17 * 0.02f;
    *(float_u *)&local_c8[8] = v18;
    sub_1402aab60(local_a8, local_c8, &local_b8, v16, v2);
    return;
}
