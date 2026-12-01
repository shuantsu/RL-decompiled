/* sub_1409cc8b0 @ 0x1409cc8b0
 * 1755 bytes, 8 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cc91c (indirect)
 *   0x1409cc987 sub_14036c520
 *   0x1409cce88 sub_1403a3420
 *   0x1409cce9c sub_1409cae00
 *   0x1409ccf10 sub_1409cc6d0
 *   0x1409ccf1c sub_1409df0f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_1409cc8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc6d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1409cc8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64; /* struct s_1409cc8b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc8b0_0) == 160, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_1409cc8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc8b0_32) == 76, "");

// 0x1409cc8b0 sub_1409cc8b0 (1755 bytes)
// likely: that there is no result (heuristic)
void sub_1409cc8b0(struct s_1409cc8b0_0 *a1, void *a2, struct s_14036c520_1 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    float v1, v2, v20;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v23,
        v24, v25, v26, v28, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42;
    uint32_t v17;
    struct s_1409cc8b0_32 *v27;
    uint64_t v29;
    void *v30, *v34;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        return;
    }
    shadow_3 = as_u32(a4);
    VCALL(a2, 95)(a2) /* likely */;
    if (0.0f >= as_f32(a8)) {
        a8 = 0x3f800000;
    }
    if (0.0f >= as_f32(a9)) {
        a9 = 0x3f800000;
    }
    v1 = as_f32(a5) * as_f32(a11);
    v2 = a4 * as_f32(a10);
    sub_14036c520(&local_e8, a3, &g_1423e7980);
    v3 = local_d8;
    v4 = local_e8;
    v5 = local_c8;
    v6 = local_b8;
    *(uint32_u *)&local_108[8] = 0x80000000;
    v7 = v_fmul32x4(0, v5);
    *(uint32_u *)&local_108[12] = 0x3f800000;
    v8 = v_fmul32x4(0, v3);
    v9 = v_fmul32x4(0, v6);
    v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v8, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4)), v7), v9);
    v11 = v_fmul32x4(0, v4);
    v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3), v11), v7), v9);
    v13 = insert128(*(uint128_u *)local_108, as_u32(v2) ^ 0x80000000, 0, 32);
    v14 = insert128(v_shuffle32x4(v13, v13, 1, 0, 6, 7), as_u32(v1) ^ 0x80000000, 0, 32);
    v15 = v_shuffle32x4(v14, v14, 1, 0, 6, 7);
    *(uint128_u *)local_108 = v15;
    v16 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v8, v11), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5)), v9);
    *(uint32_u *)&local_108[8] = 0;
    v17 = a1->f0x80_32;
    *(uint32_u *)&local_108[12] = 0x3f800000;
    v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v3), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v5)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v6));
    v19 = insert128(*(uint128_u *)local_108, as_u32(v2), 0, 32);
    v20 = a1->f0x78_f32 + a1->f0x68_f32 + 0.0f;
    v21 = insert128(v_shuffle32x4(v19, v19, 1, 0, 6, 7), as_u32(v1), 0, 32);
    v22 = v_shuffle32x4(v21, v21, 1, 0, 6, 7);
    v23 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v22));
    *(uint128_u *)local_108 = v22;
    *(uint32_u *)&local_108[12] = 0x3f800000;
    v24 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v22));
    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v22));
    v26 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v22));
    v27 = (struct s_1409cc8b0_32 *)a1->f0x98_64;
    v28 = insert128(*(uint128_u *)local_108, as_u32(v20), 0, 32);
    v29 = (int32_t)v27->f0x48_32;
    v30 = (void *)v27->f0x40_64;
    v31 = insert128(v_shuffle32x4(v28, v28, 1, 0, 6, 7), as_u32(a1->f0x7c_f32 + a1->f0x6c_f32), 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 2, 1, 4, 7), v17, 0, 32);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    *(uint128_u *)local_108 = v33;
    v34 = v30 + v29 * 80;
    v35 = *(uint128_u *)(v34 - 80);
    v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v33));
    v37 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v33));
    v38 = *(uint128_u *)(v34 - 48);
    v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v33));
    v40 = *(uint128_u *)(v34 - 64);
    v41 = *(uint128_u *)(v34 - 32);
    v42 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v33));
    local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v40)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v41));
    local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v40)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v41));
    local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v40)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v41));
    *(uint128_u *)local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v35), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v40)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v41));
    local_f8 = (uint32_t)sub_1403a3420(&local_138, 64, 0);
    sub_1409cae00((void *)v27 + 64, &local_138);
    sub_1409cc6d0(a1, a2, 0.0, 0.0, 0, shadow_3, a5, a6, a7, a8, a9);
    sub_1409df0f0(a1->f0x98_64);
    return;
}
