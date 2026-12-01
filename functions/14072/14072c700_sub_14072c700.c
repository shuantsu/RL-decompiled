/* sub_14072c700 @ 0x14072c700
 * 605 bytes, 10 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072c86b sub_140773d70
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14072c700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072c700_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c700_3) == 12, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_14072c700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c700_0) == 132, "");

struct s_14072c700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c700_32) == 12, "");

struct s_14072c700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140773d70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c700_33) == 224, "");

struct s_14072c700_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c700_34) == 12, "");

struct s_140773d70_0; /* likely: accessed elsewhere (types.h) */

struct s_14072c700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072c700_35) == 104, "");

// 0x14072c700 sub_14072c700 (605 bytes)
// likely: the result (heuristic)
int8_t sub_14072c700(struct s_14072c700_0 *a1, uint64_t a2, struct s_14047d910_0 *a3, struct s_14072c700_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14072c700_32 *v1;
    uint64_t v2, v13, v15, v17, v21;
    float v3;
    int32_t v4, v18;
    uint32_t v5, v14;
    uint128_t v6, v7, v8, v9, v10, v20;
    struct s_14072c700_33 *v11;
    struct s_14072c700_34 *v12;
    struct s_140773d70_0 *v16;
    struct s_14072c700_35 *v19;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[8];
    uint8_t local_e8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    *(uint32_u *)&local_e8[8] = 0x3f800000;
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[12] = 0xffffffff;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint32_u *)local_a8 = 0xffffffff;
    *(uint32_u *)&local_a8[4] = 0;
    if ((int32_t)a1->f0x80_32 < 1) {
        return (uint32_t)0 == 0;
    }
    v1 = (struct s_14072c700_32 *)a6;
    v2 = 0;
    v3 = 1.0f;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = *(uint128_u *)local_e8;
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v2 + a1->f0x78_64);
        local_1a0 = v1->f0x8_32;
        v12 = (struct s_14072c700_34 *)a5;
        local_178 = 0;
        local_148 = 0;
        local_1a8 = v1->f0x0_64;
        v13 = v12->f0x0_64;
        local_190 = v12->f0x8_32;
        local_180 = a4->f0x8_32;
        v14 = a7;
        local_198 = v13;
        v15 = a4->f0x0_64;
        local_168 = 0;
        *(uint64_u *)local_158 = 0;
        *(uint32_u *)&local_158[8] = 0x3f800000;
        *(uint32_u *)&local_158[12] = 0xffffffff;
        local_138 = 0;
        *(uint64_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0;
        *(uint32_u *)local_118 = 0xffffffff;
        *(uint32_u *)&local_118[4] = 0;
        v16 = (struct s_140773d70_0 *)v11->f0xd8_64;
        local_188 = v15;
        sub_140773d70(v16, &local_178, a3, 0, &local_188, &local_198, &local_1a8, v14);
        if (v3 > *(float_u *)&local_158[8]) {
            v8 = *(uint128_u *)local_158;
            v17 = *(uint64_u *)local_118;
            v6 = local_178;
            v7 = local_168;
            v9 = local_148;
            v10 = local_138;
            *(uint128_u *)local_b8 = *(uint128_u *)local_128;
            *(uint64_u *)local_a8 = v17;
            *(ptr_u *)&local_b8[8] = v11;
            *(uint32_u *)local_a8 = v4;
            v3 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6));
            v5 = 1;
        }
        v18 = v4 + 1;
        v2 = v2 + 8;
        a4 = (struct s_14072c700_3 *)shadow_3;
        a3 = (struct s_14047d910_0 *)shadow_2;
        v4 = v18;
    } while (v4 < (int32_t)a1->f0x80_32);
    v19 = (struct s_14072c700_35 *)shadow_1;
    if (v5 != 0) {
        v20 = *(uint128_u *)local_b8;
        v21 = *(uint64_u *)local_a8;
        *(uint128_u *)v19 = v6;
        *(uint128_u *)((void *)v19 + 16) = v7;
        *(uint128_u *)((void *)v19 + 32) = v8;
        *(uint128_u *)((void *)v19 + 48) = v9;
        *(uint128_u *)((void *)v19 + 64) = v10;
        *(uint128_u *)((void *)v19 + 80) = v20;
        v19->f0x60_64 = v21;
    }
    return v5 == 0;
}
