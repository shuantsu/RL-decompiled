/* sub_1417dcbd0 @ 0x1417dcbd0
 * 574 bytes, 25 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dcc22 sub_141788740
 *   0x1417dcc53 sub_1417887b0
 *   0x1417dcdf4 __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1417dcbd0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dcbd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcbd0_2) == 12, "");

struct s_1417dcbd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcbd0_1) == 12, "");

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

struct s_1417dcbd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcbd0_32) == 12, "");

// 0x1417dcbd0 sub_1417dcbd0 (574 bytes)
// likely: the result (heuristic)
int32_t sub_1417dcbd0(uint32_t a1, struct s_1417dcbd0_1 *a2, struct s_1417dcbd0_2 *a3, struct s_141788740_0 *a4)
{
    uint64_t v1, v15, v21;
    uint32_t v2, v11, v12, v14, v20, v24;
    uint128_t v3, v4;
    struct s_1417dcbd0_32 *v5;
    float v6, v7, v8, v9, v10, v16, v17, v18, v19, v23;
    void *v13, *v22;
    uint8_t local_98[8];
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint8_t local_60[16];
    uint128_t local_50;
    uint128_t local_40;
    uint32_t local_30;

    if (a1 == 0) {
        return 0xffffffff;
    }
    if (a2 == NULL) {
        return 0xffffffff;
    }
    if (a4 == NULL) {
        v1 = a3->f0x0_64;
        v2 = a3->f0x8_32;
    } else {
        sub_141788740(a4, &local_88);
        v3 = local_88;
        v4 = local_78;
        local_30 = local_68;
        local_50 = v3;
        local_40 = v4;
        v5 = (struct s_1417dcbd0_32 *)sub_1417887b0(&local_50, local_60, a3);
        v1 = v5->f0x0_64;
        v2 = v5->f0x8_32;
    }
    *(uint64_u *)local_98 = v1;
    v6 = *(float_u *)&local_98[4];
    v7 = *(float_u *)local_98;
    v8 = v6 * a2->f0x4_f32;
    local_90 = v2;
    v9 = as_f32(local_90);
    v10 = v8 + v7 * a2->f0x0_f32 + v9 * a2->f0x8_f32;
    if (a1 < 2) {
        v11 = 0;
        return v11;
    }
    if (a1 - 1 < 4) {
        v12 = 1;
        v11 = 0;
    } else {
        v13 = (void *)a2 + 32;
        v14 = 1;
        v15 = 3;
        v11 = 0;
        do {
            v16 = v7 * *(float_u *)(v13 - 20) + v6 * *(float_u *)(v13 - 16) + v9 * *(float_u *)(v13 - 12);
            if (v16 > v10) {
                v10 = v16;
                v11 = v14;
            }
            v17 = v7 * *(float_u *)(v13 - 8) + v6 * *(float_u *)(v13 - 4) + v9 * *(float_u *)v13;
            if (v17 > v10) {
                v10 = v17;
                v11 = v15 - 1;
            }
            v18 = v7 * *(float_u *)(v13 + 4) + v6 * *(float_u *)(v13 + 8) + v9 * *(float_u *)(v13 + 12);
            if (v18 > v10) {
                v10 = v18;
                v11 = v15;
            }
            v19 = v7 * *(float_u *)(v13 + 16) + v6 * *(float_u *)(v13 + 20) + v9 * *(float_u *)(v13 + 24);
            if (v19 > v10) {
                v10 = v19;
                v11 = v15 + 1;
            }
            v20 = v14 + 4;
            v13 = v13 + 48;
            v14 = v20;
            v15 = (uint32_t)v15 + 4;
        } while (v14 < a1 - 3);
        v12 = v20;
    }
    if (v12 >= a1) {
        return v11;
    }
    v21 = v12;
    v22 = (void *)a2 + ((v21 + ((v21 + 1) << 1)) << 2);
    do {
        v23 = v7 * *(float_u *)(v22 - 8) + v6 * *(float_u *)(v22 - 4) + v9 * *(float_u *)v22;
        if (v23 > v10) {
            v10 = v23;
            v11 = v12;
        }
        v24 = v12 + 1;
        v22 = v22 + 12;
        v12 = v24;
    } while (v12 < a1);
    return v11;
}
