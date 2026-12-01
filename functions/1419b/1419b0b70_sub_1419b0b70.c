/* sub_1419b0b70 @ 0x1419b0b70
 * 926 bytes, 9 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419b0bf9 sub_1419b1300
 *   0x1419b0c1d __chkstk
 *   0x1419b0eb6 sub_1419b11e0
 *   0x1419b0ec2 __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1419b0b70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r14, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419b0b70_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b0b70_0) == 12, "");

struct s_1419b1300_2; /* likely: accessed elsewhere (types.h) */

// 0x1419b0b70 sub_1419b0b70 (926 bytes)
// likely: the result (heuristic)
int32_t sub_1419b0b70(struct s_1419b0b70_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    struct s_1419b1300_2 *v1;
    uint64_t v2, v3, v5, v10, v12, v15, v16, v30, v31;
    float v4, v6, v7, v8, v9, v11, v35, v36, v37;
    uint32_t v13;
    void *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v32, *v33,
        *v34;
    uint8_t local_c8[32];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r14;
    local_18 = xmm6;
    local_28 = xmm7;
    local_38 = xmm8;
    local_48 = xmm9;
    local_58 = xmm10;
    local_68 = xmm11;
    v1 = (struct s_1419b1300_2 *)a5;
    local_a0 = 0x3f800000;
    local_a8 = 0;
    sub_1419b1300(&local_98, &local_a8, v1);
    v2 = (uint64_t)a2 * 12;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = as_f32(local_84);
    v5 = (uint64_t)local_c8 - (v3 & 0xfffffffffffffff0);
    v6 = as_f32(local_88);
    v7 = as_f32(local_8c);
    v8 = as_f32(local_90);
    v9 = as_f32(local_94);
    v10 = v5 + 32;
    v11 = as_f32(local_98);
    if (a2 < 4) {
        v12 = 0;
    } else {
        v13 = ((a2 - 4) >> 2) + 1;
        v14 = a4 + 1;
        v15 = v5 + 60;
        v16 = v13;
        do {
            v17 = a3 + (uint64_t)*(uint8_t *)(v14 - 1) * 12;
            v18 = v17 + 8;
            v19 = v17 + 4;
            *(float_u *)(v15 - 28) = v9 * *(float_u *)v19 + v11 * *(float_u *)v17 + v8 * *(float_u *)v18;
            *(float_u *)(v15 - 24) = v6 * *(float_u *)v19 + v7 * *(float_u *)v17 + v4 * *(float_u *)v18;
            v20 = a3 + (uint64_t)*(uint8_t *)v14 * 12;
            v21 = v20 + 8;
            v22 = v20 + 4;
            *(float_u *)(v15 - 16) = v9 * *(float_u *)v22 + v11 * *(float_u *)v20 + v8 * *(float_u *)v21;
            *(float_u *)(v15 - 12) = v6 * *(float_u *)v22 + v7 * *(float_u *)v20 + v4 * *(float_u *)v21;
            v23 = a3 + (uint64_t)*(uint8_t *)(v14 + 1) * 12;
            v24 = v23 + 8;
            v25 = v23 + 4;
            *(float_u *)(v15 - 4) = v9 * *(float_u *)v25 + v11 * *(float_u *)v23 + v8 * *(float_u *)v24;
            *(float_u *)v15 = v6 * *(float_u *)v25 + v7 * *(float_u *)v23 + v4 * *(float_u *)v24;
            v26 = a3 + (uint64_t)*(uint8_t *)(v14 + 2) * 12;
            v27 = v26 + 8;
            v28 = v26 + 4;
            *(float_u *)(v15 + 8) = v9 * *(float_u *)v28 + v11 * *(float_u *)v26 + v8 * *(float_u *)v27;
            *(float_u *)(v15 + 12) = v6 * *(float_u *)v28 + v7 * *(float_u *)v26 + v4 * *(float_u *)v27;
            v14 = v14 + 4;
            v15 = v15 + 48;
            v16 = v16 - 1;
        } while (v16 != 0);
        v12 = v13 << 2;
    }
    if ((uint32_t)v12 < a2) {
        v29 = a4 + v12;
        v30 = v10 + v12 * 12;
        v31 = a2 - (uint32_t)v12;
        do {
            v32 = a3 + (uint64_t)*(uint8_t *)v29 * 12;
            v33 = v32 + 8;
            v34 = v32 + 4;
            *(float_u *)v30 = v9 * *(float_u *)v34 + v11 * *(float_u *)v32 + v8 * *(float_u *)v33;
            *(float_u *)(v30 + 4) = v6 * *(float_u *)v34 + v7 * *(float_u *)v32 + v4 * *(float_u *)v33;
            v29 = v29 + 1;
            v30 = v30 + 12;
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    v35 = a1->f0x4_f32;
    v36 = a1->f0x0_f32;
    v37 = a1->f0x8_f32;
    return sub_1419b11e0(v10, a2, v36 * v11 + v35 * v9 + v37 * v8, v36 * v7 + v35 * v6 + v37 * v4);
}
