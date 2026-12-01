/* sub_1419a7350 @ 0x1419a7350
 * 1007 bytes, 23 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a73f3 (indirect)
 *   0x1419a73fe (indirect)
 *   0x1419a7583 sub_1419a6f40
 *   0x1419a766d sub_1419a7130
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419a7350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a7350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7350_32) == 48, "");

struct s_1419a7350_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7350_33) == 12, "");

struct s_1419a7350_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7350_34) == 12, "");

struct s_1419a6f40_1; /* likely: accessed elsewhere (types.h) */

struct s_1419a7350_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7350_35) == 36, "");

// 0x1419a7350 sub_1419a7350 (1007 bytes)
// likely: the result (heuristic)
int8_t sub_1419a7350(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    void *v1, *v2, *v8, *v10, *v12, *v17, *v18, *v19, *v20, *v21, *v41, *v47;
    struct s_1419a7350_32 *v3;
    float v4, v5, v6, v24, v25, v26, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39;
    uint64_t v7, v15, v16, v32, v42, v43;
    struct s_1419a7350_33 *v9;
    bool v11;
    struct s_1419a7350_34 *v13;
    uint32_t v14, v22, v40, v44, v45, v46, v48;
    struct s_1419a6f40_1 *v23;
    struct s_1419a7350_35 *v27;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (void *)a11;
    v2 = (void *)a14;
    *(uint32_u *)v2 = 0xffffffff;
    v3 = (struct s_1419a7350_32 *)a5;
    local_f8 = (uint64_t)v1;
    v4 = v3->f0x24_f32;
    v5 = v3->f0x28_f32;
    v6 = v3->f0x2c_f32;
    v7 = VCALL(a1, 5)(a1) /* likely */;
    v8 = (void *)VCALL(a1, 7)(a1) /* likely */;
    v9 = (struct s_1419a7350_33 *)a13;
    v10 = (void *)a12;
    local_f0 = (uint64_t)v8;
    v11 = (uint32_t)v7 == 0;
    if (v11) {
        v12 = v1;
    } else {
        v13 = (struct s_1419a7350_34 *)a6;
        v14 = 0;
        do {
            v15 = v14;
            v16 = v15 * 44 + (uint64_t)v8;
            v17 = (void *)(v16 + 20);
            v18 = (void *)(v16 + 24);
            v19 = (void *)(v16 + 28);
            if (!(*(float_u *)v17 * v13->f0x0_f32 + v13->f0x4_f32 * *(float_u *)v18 + *(float_u *)v19 * v13->f0x8_f32 + *(float_u *)(v16 + 32) >= 0.0f)) goto continue_b7;
            v20 = (void *)local_f8;
            v21 = (void *)a8;
            v22 = a7;
            v23 = (struct s_1419a6f40_1 *)shadow_1;
            *(uint32_u *)v20 = v14;
            v24 = *(float_u *)v17;
            v25 = *(float_u *)v18;
            v26 = *(float_u *)v19;
            local_f8 = (uint64_t)v20 + 4;
            v27 = (struct s_1419a7350_35 *)a5;
            v28 = v24 * v27->f0x0_f32 + v25 * v27->f0xc_f32 + v26 * v27->f0x18_f32;
            v29 = v26 * v27->f0x20_f32;
            v30 = v24 * v27->f0x4_f32 + v25 * v27->f0x10_f32 + v26 * v27->f0x1c_f32;
            v31 = v24 * v27->f0x8_f32 + v25 * v27->f0x14_f32;
            local_e8 = as_u32(v28);
            v32 = a9;
            v33 = v31 + v29;
            local_e4 = as_u32(v30);
            local_e0 = as_u32(v33);
            v34 = v28 * v4 + v30 * v5 + v33 * v6;
            v35 = v34 + *(float_u *)(v16 + 40);
            v36 = v34 + *(float_u *)(v16 + 36);
            sub_1419a6f40(&local_e8, v23, v22, v21, v32, &a14, &a11, /*out rax*/ &v15);
            v37 = as_f32((uint32_t)a14);
            if (!(v35 >= v37)) {
                return 0;
            }
            v38 = as_f32((uint32_t)a11);
            if (!(v38 >= v36)) {
                return 0;
            }
            v8 = (void *)local_f0;
            v39 = f32_min_x86(v38 - v36, v35 - v37);
            if (!(v39 >= *(float_u *)v10)) {
                *(float_u *)v10 = v39;
                v9->f0x0_f32 = v28;
                v9->f0x4_f32 = v30;
                v9->f0x8_f32 = v33;
                *(uint32_u *)v2 = v14;
            }
        continue_b7:
            v40 = v14 + 1;
            v14 = v40;
        } while (v14 < (uint32_t)v7);
        v12 = (void *)local_f8;
        v8 = (void *)v15;
    }
    v41 = (void *)a10;
    *(uint32_u *)v41 = (uint32_t)(((uint64_t)v12 - (uint64_t)v1) >> 2);
    if (*(uint32_u *)v2 != -1) {
        return 1;
    }
    v15 = sub_1419a7130(shadow_0, shadow_1, shadow_2, shadow_3, a5, a7, a8, a9, v10, v9, v2);
    if ((uint8_t)v15 == 0) {
        return 0;
    }
    if (v1 == NULL) {
        v8 = (void *)v15;
        return 1;
    }
    if (v11) {
        *(uint32_u *)v41 = v7;
        v8 = (void *)v15;
        return 1;
    }
    if ((uint32_t)v7 < 8) {
        v42 = 0;
    } else {
        v43 = 0;
        do {
            v44 = v43 + 4;
            *(uint128_u *)(v1 + (v43 << 2)) = v_add32x4(((uint128_t)(uint32_t)v43 << 96) | (((uint128_t)(uint32_t)v43 << 64) | (((uint64_t)(uint32_t)v43 << 32) | (uint32_t)v43)), u128(0x300000002, 0x100000000));
            v45 = (uint32_t)v43 + 8;
            *(uint128_u *)(v1 + ((uint64_t)v44 << 2)) = v_add32x4(((uint128_t)v44 << 96) | (((uint128_t)v44 << 64) | (((uint64_t)v44 << 32) | v44)), u128(0x300000002, 0x100000000));
            v43 = v45;
        } while (v45 < (uint32_t)v7 - ((uint32_t)v7 & 7));
        v42 = v45;
        v15 = v44;
    }
    if ((uint32_t)v42 < (uint32_t)v7) {
        v46 = v42;
        v47 = v1 + (v42 << 2);
        do {
            *(uint32_u *)v47 = v46;
            v48 = v46 + 1;
            v46 = v48;
            v47 = v47 + 4;
        } while (v46 < (uint32_t)v7);
        v15 = (uint32_t)v42;
    }
    *(uint32_u *)v41 = v7;
    v8 = (void *)v15;
    return 1;
}
