/* sub_1418c5950 @ 0x1418c5950
 * 783 bytes, 24 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c59a9 (indirect)
 *   0x1418c59d9 (indirect)
 *   0x1418c5a59 (indirect)
 *   0x1418c5bb4 sub_1418c4110
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418c5950(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c5950_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5950_3) == 44, "");

struct s_1418c5950_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5950_32) == 12, "");

struct s_1418c5950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5950_33) == 44, "");

struct s_1418c5950_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c5950_34) == 12, "");

// 0x1418c5950 sub_1418c5950 (783 bytes)
// likely: the result (heuristic)
int8_t sub_1418c5950(void *a1, uint64_t a2, void *a3, struct s_1418c5950_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    void *v1, *v4, *v8, *v15, *v27, *v33;
    uint32_t v2, v6, v26, v30, v31, v32, v34;
    bool v3;
    struct s_1418c5950_32 *v5;
    struct s_1418c5950_33 *v7;
    uint64_t v9, v12, v28, v29;
    float v10, v11, v13, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25;
    struct s_1418c5950_34 *v20;
    uint32_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a10;
    *(uint32_u *)a9 = 0xffffffff;
    v2 = (uint32_t)VCALL(a3, 3)(a3) /* likely */;
    v3 = v2 == 0;
    if (v3) {
        v4 = v1;
    } else {
        v5 = (struct s_1418c5950_32 *)a13;
        v6 = 0;
        v4 = v1;
        do {
            v7 = (struct s_1418c5950_33 *)VCALL(a3, 4)(a3, v6) /* likely */;
            if (v7->f0x18_f32 * v5->f0x4_f32 + v7->f0x14_f32 * v5->f0x0_f32 + v5->f0x8_f32 * v7->f0x1c_f32 >= 0.0f) {
                v8 = (void *)a5;
                v9 = a12;
                *(uint32_u *)v4 = v6;
                v4 = v4 + 4;
                v10 = v7->f0x28_f32;
                v11 = v7->f0x24_f32;
                VCALL(v8, 9)(v8, shadow_0, &a10, &shadow_2, (void *)v7 + 20, v9, /*out rax*/ &v12) /* likely */;
                v13 = as_f32((uint32_t)a10);
                if (!(v10 >= v13)) {
                    return 0;
                }
                v14 = as_f32(shadow_2);
                if (!(v14 >= v11)) {
                    return 0;
                }
                v15 = (void *)a7;
                v16 = f32_min_x86(v10 - v13, v14 - v11);
                if (!(v16 >= *(float_u *)v15)) {
                    v17 = v7->f0x18_f32;
                    v18 = v7->f0x14_f32;
                    v19 = v7->f0x1c_f32;
                    a4 = (struct s_1418c5950_3 *)shadow_3;
                    v20 = (struct s_1418c5950_34 *)a8;
                    v21 = v17 * a4->f0x10_f32 + v18 * a4->f0x0_f32 + v19 * a4->f0x20_f32;
                    v22 = v18 * a4->f0x4_f32 + v17 * a4->f0x14_f32;
                    v23 = v19 * a4->f0x28_f32;
                    v24 = v19 * a4->f0x24_f32;
                    v25 = v18 * a4->f0x8_f32 + v17 * a4->f0x18_f32;
                    *(float_u *)v15 = v16;
                    v20->f0x0_64 = ((uint64_t)as_u32(v22 + v24) << 32) | as_u32(v21);
                    local_70 = as_u32(v25 + v23);
                    v20->f0x8_32 = local_70;
                    *(uint32_u *)a9 = v6;
                    goto continue_b8;
                }
            }
            a4 = (struct s_1418c5950_3 *)shadow_3;
        continue_b8:
            v26 = v6 + 1;
            v6 = v26;
        } while (v6 < v2);
        a1 = (void *)shadow_0;
    }
    v27 = (void *)a11;
    v12 = a9;
    *(uint32_u *)v27 = (uint32_t)(((uint64_t)v4 - (uint64_t)v1) >> 2);
    if (*(uint32_u *)v12 != -1) {
        return 1;
    }
    v12 = sub_1418c4110(a1, a3, a4, a5, a6, a7, a8, v12);
    if ((uint8_t)v12 == 0) {
        return 0;
    }
    if (v1 == NULL) {
        return 1;
    }
    if (v3) {
        *(uint32_u *)v27 = v2;
        return 1;
    }
    if (v2 < 8) {
        v28 = 0;
    } else {
        v29 = 0;
        do {
            v30 = v29 + 4;
            *(uint128_u *)(v1 + (v29 << 2)) = v_add32x4(((uint128_t)(uint32_t)v29 << 96) | (((uint128_t)(uint32_t)v29 << 64) | (((uint64_t)(uint32_t)v29 << 32) | (uint32_t)v29)), u128(0x300000002, 0x100000000));
            v31 = (uint32_t)v29 + 8;
            *(uint128_u *)(v1 + ((uint64_t)v30 << 2)) = v_add32x4(((uint128_t)v30 << 96) | (((uint128_t)v30 << 64) | (((uint64_t)v30 << 32) | v30)), u128(0x300000002, 0x100000000));
            v29 = v31;
        } while (v31 < v2 - (v2 & 7));
        v28 = v31;
        v12 = v30;
    }
    if ((uint32_t)v28 < v2) {
        v32 = v28;
        v33 = v1 + (v28 << 2);
        do {
            *(uint32_u *)v33 = v32;
            v34 = v32 + 1;
            v32 = v34;
            v33 = v33 + 4;
        } while (v32 < v2);
        v12 = (uint32_t)v28;
    }
    *(uint32_u *)v27 = v2;
    return 1;
}
