/* sub_141798800 @ 0x141798800
 * 566 bytes, 21 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141798845 sub_141788740
 *   0x141798873 sub_1417887b0
 *   0x141798a17 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: f32@xmm0 sub_141798800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141798800_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798800_1) == 12, "");

struct s_141798800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* struct s_141798800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798800_0) == 64, "");

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

struct s_141798800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798800_32) == 32, "");

// 0x141798800 sub_141798800 (566 bytes)
// likely: the result (heuristic)
__regs_t sub_141798800(struct s_141798800_0 *a1, struct s_141798800_1 *a2, struct s_141788740_0 *a3)
{
    uint32_t v1, v9, v12, v13, v16, v23, v27;
    uint64_t v2, v17;
    uint128_t v3, v4, v14;
    struct s_141798800_32 *v5;
    float v6, v7, v8, v10, v11, v18, v19, v20, v21, v22, v25, v26;
    void *v15, *v24;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint128_t local_50;
    uint128_t local_40;
    uint32_t local_30;

    local_7c = 0;
    if (a3 == NULL) {
        v1 = a2->f0x4_32;
        local_88 = a2->f0x0_32;
        local_80 = a2->f0x8_32;
        local_84 = v1;
        v2 = (uint64_t)&local_88;
    } else {
        sub_141788740(a3, &local_78);
        v3 = local_78;
        v4 = local_68;
        local_30 = local_58;
        local_50 = v3;
        local_40 = v4;
        v2 = sub_1417887b0(&local_50, &local_88, a2);
    }
    v5 = (struct s_141798800_32 *)a1->f0x38_64;
    v6 = *(float_u *)v2;
    v7 = *(float_u *)(v2 + 4);
    v8 = *(float_u *)(v2 + 8);
    v9 = a1->f0x34_32;
    v10 = v6 * v5->f0x14_f32;
    v11 = v7 * v5->f0x18_f32 + v10 + v8 * v5->f0x1c_f32;
    if (v9 < 2) {
        v12 = 0;
        return __regs(/*rax*/ v12, /*xmm0*/ (uint128_t)as_u32(v10));
    }
    if (v9 - 1 < 4) {
        v13 = 1;
        v12 = 0;
        v14 = (uint128_t)as_u32(v10);
    } else {
        v15 = (void *)v5 + 72;
        v16 = 1;
        v17 = 3;
        v12 = 0;
        do {
            v18 = v7 * *(float_u *)(v15 - 4) + v6 * *(float_u *)(v15 - 8) + v8 * *(float_u *)v15;
            if (v18 > v11) {
                v11 = v18;
                v12 = v16;
            }
            v19 = v7 * *(float_u *)(v15 + 40) + v6 * *(float_u *)(v15 + 36) + v8 * *(float_u *)(v15 + 44);
            if (v19 > v11) {
                v11 = v19;
                v12 = v17 - 1;
            }
            v20 = v7 * *(float_u *)(v15 + 84) + v6 * *(float_u *)(v15 + 80) + v8 * *(float_u *)(v15 + 88);
            if (v20 > v11) {
                v11 = v20;
                v12 = v17;
            }
            v21 = v6 * *(float_u *)(v15 + 124);
            v22 = v7 * *(float_u *)(v15 + 128) + v21 + v8 * *(float_u *)(v15 + 132);
            if (v22 > v11) {
                v11 = v22;
                v12 = v17 + 1;
            }
            v23 = v16 + 4;
            v15 = v15 + 176;
            v16 = v23;
            v17 = (uint32_t)v17 + 4;
        } while (v16 < v9 - 3);
        v13 = v23;
        v14 = (uint128_t)as_u32(v21);
    }
    if (v13 >= v9) {
        return __regs(/*rax*/ v12, /*xmm0*/ v14);
    }
    v24 = (void *)v5 + 28 + (uint64_t)v13 * 44;
    do {
        v25 = v6 * *(float_u *)(v24 - 8);
        v26 = v7 * *(float_u *)(v24 - 4) + v25 + v8 * *(float_u *)v24;
        if (v26 > v11) {
            v11 = v26;
            v12 = v13;
        }
        v27 = v13 + 1;
        v24 = v24 + 44;
        v13 = v27;
    } while (v13 < v9);
    return __regs(/*rax*/ v12, /*xmm0*/ (uint128_t)as_u32(v25));
}
