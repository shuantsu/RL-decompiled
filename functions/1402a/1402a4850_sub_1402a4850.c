/* sub_1402a4850 @ 0x1402a4850
 * 1045 bytes, 25 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a48a7 sub_1402abf80
 *   0x1402a48c6 sub_1402abf80
 *   0x1402a48eb sub_1402abf80
 *   0x1402a490f sub_1402abf80
 *   0x1402a4988 sub_1402a4c70
 *   0x1402a4a2e sub_1402a4c70
 *   0x1402a4ae1 sub_1402a4c70
 *   0x1402a4bac sub_1402a4c70
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1402a4850(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402abf80_3; /* likely: accessed elsewhere (types.h) */

struct s_1402abf80_2; /* likely: accessed elsewhere (types.h) */

struct s_1402a4850_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4850_1) == 12, "");

struct s_1402a4850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a4850_32) == 37, "");

struct s_1402a4c70_2; /* likely: accessed elsewhere (types.h) */

struct s_1402a4c70_3; /* likely: accessed elsewhere (types.h) */

// 0x1402a4850 sub_1402a4850 (1045 bytes)
// likely: the result (heuristic)
int8_t sub_1402a4850(uint64_t a1, struct s_1402a4850_1 *a2, struct s_1402abf80_2 *a3, struct s_1402abf80_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1;
    struct s_1402a4850_32 *v2;
    uint64_t v3, v5, v6, v7, v8;
    struct s_1402abf80_3 *v4;
    struct s_1402a4c70_2 *v9;
    float v10, v11, v12, v13, v18, v19, v20, v21, v28, v29, v30, v31, v36, v37, v38;
    uint32_t v14, v15, v22, v24, v33, v34, v40, v42;
    uint16_t v16, v23, v25, v27, v32, v35, v39, v41;
    struct s_1402a4c70_3 *v17;
    struct s_1402a4c70_2 *v26;
    uint8_t local_78[16];
    uint16_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    v1 = *(uint128_u *)a2;
    v2 = (struct s_1402a4850_32 *)a7;
    local_68 = local_68 & 0xfff0;
    v3 = a5;
    v4 = (struct s_1402abf80_3 *)a6;
    *(uint128_u *)v2 = v1;
    v2->f0x10_16 = v2->f0x10_16 | 0xf;
    v5 = sub_1402abf80(__noarg, a2, a3, a4, v3, v4);
    v6 = sub_1402abf80(__noarg, a2, a3, a5, v4, a4);
    v7 = sub_1402abf80(__noarg, a2, a3, v4, shadow_3, a5);
    v8 = sub_1402abf80(__noarg, a2, shadow_3, a6, a5, a3);
    if ((int32_t)v5 < 0) {
        v2->f0x24_8 = 1;
        return 0;
    }
    if ((int32_t)v6 < 0) {
        v2->f0x24_8 = 1;
        return 0;
    }
    if ((int32_t)v7 < 0) {
        v2->f0x24_8 = 1;
        return 0;
    }
    if ((int32_t)v8 < 0) {
        v2->f0x24_8 = 1;
        return 0;
    }
    if ((uint32_t)v5 == 0 && (uint32_t)v6 == 0 && (uint32_t)v7 == 0 && (uint32_t)v8 == 0) {
        return 0;
    }
    v9 = (struct s_1402a4c70_2 *)shadow_2;
    if ((uint32_t)v5 == 0) {
        v10 = 3.4028235e38f;
    } else {
        sub_1402a4c70(__noarg, a2, v9, shadow_3, a5, local_78);
        v11 = *(float_u *)&local_78[4] - a2->f0x4_f32;
        v12 = *(float_u *)local_78 - a2->f0x0_f32;
        v13 = *(float_u *)&local_78[8] - a2->f0x8_f32;
        v10 = v11 * v11 + v12 * v12 + v13 * v13;
        if (!(3.4028235e38f > v10)) {
            v10 = 3.4028235e38f;
        } else {
            v14 = local_60;
            *(uint128_u *)v2 = *(uint128_u *)local_78;
            v2->f0x10_16 = v2->f0x10_16 & 0xfff0;
            v15 = local_64;
            v16 = local_68 & 7;
            v2->f0x10_16 = v2->f0x10_16 | v16;
            v2->f0x14_32 = v15;
            v2->f0x1c_32 = local_5c;
            v2->f0x18_32 = v14;
            v2->f0x20_32 = 0;
        }
    }
    v17 = (struct s_1402a4c70_3 *)a6;
    if ((uint32_t)v6 != 0) {
        sub_1402a4c70(__noarg, a2, v9, a5, v17, local_78);
        v18 = *(float_u *)&local_78[4] - a2->f0x4_f32;
        v19 = *(float_u *)local_78 - a2->f0x0_f32;
        v20 = *(float_u *)&local_78[8] - a2->f0x8_f32;
        v21 = v18 * v18 + v19 * v19 + v20 * v20;
        if (v10 > v21) {
            v22 = local_60;
            *(uint128_u *)v2 = *(uint128_u *)local_78;
            v2->f0x10_16 = v2->f0x10_16 & 0xfff0;
            v23 = local_68;
            v24 = local_64;
            v25 = v23 & 1;
            v2->f0x10_16 = v2->f0x10_16 | (((v23 & 6) << 1) | v25);
            v2->f0x14_32 = v24;
            v2->f0x20_32 = local_5c;
            v2->f0x1c_32 = v22;
            v2->f0x18_32 = 0;
            v10 = v21;
        }
    }
    v26 = (struct s_1402a4c70_2 *)shadow_3;
    if ((uint32_t)v7 == 0) {
        v27 = 0xfff0;
    } else {
        sub_1402a4c70(__noarg, a2, v9, v17, v26, local_78);
        v28 = *(float_u *)&local_78[4] - a2->f0x4_f32;
        v29 = *(float_u *)local_78 - a2->f0x0_f32;
        v30 = *(float_u *)&local_78[8] - a2->f0x8_f32;
        v31 = v28 * v28 + v29 * v29 + v30 * v30;
        if (!(v10 > v31)) {
            v27 = 0xfff0;
        } else {
            v32 = local_68;
            v33 = local_5c;
            *(uint128_u *)v2 = *(uint128_u *)local_78;
            v2->f0x10_16 = v2->f0x10_16 & 0xfff0;
            v34 = local_64;
            v35 = (v32 & 2) << 2;
            v2->f0x10_16 = v2->f0x10_16 | (((v32 >> 1) & 2) | v35 | (v32 & 1));
            v2->f0x14_32 = v34;
            v2->f0x20_32 = local_60;
            v2->f0x18_32 = v33;
            v2->f0x1c_32 = 0;
            v10 = v31;
            v27 = 0xfff0;
        }
    }
    if ((uint32_t)v8 != 0) {
        sub_1402a4c70(__noarg, a2, v26, v17, a5, local_78);
        v36 = *(float_u *)&local_78[4] - a2->f0x4_f32;
        v37 = *(float_u *)local_78 - a2->f0x0_f32;
        v38 = *(float_u *)&local_78[8] - a2->f0x8_f32;
        if (v10 > v36 * v36 + v37 * v37 + v38 * v38) {
            v39 = local_68;
            v40 = local_5c;
            *(uint128_u *)v2 = *(uint128_u *)local_78;
            v2->f0x10_16 = v2->f0x10_16 & v27;
            v41 = v39 & 1;
            v2->f0x18_32 = local_64;
            v42 = local_60;
            v2->f0x1c_32 = v40;
            v2->f0x20_32 = v42;
            v2->f0x14_32 = 0;
            v2->f0x10_16 = v2->f0x10_16 | (((((v39 & 2) << 1) | v41) << 1) | (v39 & 4));
        }
    }
    return 1;
}
