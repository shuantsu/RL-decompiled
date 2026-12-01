/* class_141cdc3f0::vf90 @ 0x1408c2510
 * name: class_141cdc3f0::vf90 (vtable); C name class_141cdc3f0__vf90
 * 1195 bytes, 4 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c2595 sub_1408d6e20
 *   0x1408c296f __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 * class: class_141cdc3f0 (slot 90, overrides class_141cdaf18::vf90; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 90 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 90 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 90 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 90 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 90 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 90 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 * interface:
 *   signature: i64@rax class_141cdc3f0__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdc3f0; /* likely: a class, its layout is in types.h; fields used here: f0x110_8, f0x114_64 */

struct s_1408c2510_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c2510_3) == 816, "");

// 0x1408c2510 class_141cdc3f0__vf90 (1195 bytes)
// likely: the result (heuristic)
void *class_141cdc3f0__vf90(struct class_141cdc3f0 *this, void *a2, uint64_t a3, struct s_1408c2510_3 *a4, uint32_t a5)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    void *v29;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = a5;
    sub_1408d6e20(a4, local_e8, (uint32_t)v1, this->f0x110_8, this->f0x114_64);
    v2 = local_d8;
    v3 = *(uint128_u *)((void *)a4 + 1888);
    v4 = *(uint128_u *)((void *)a4 + 1904);
    v5 = *(uint128_u *)&g_1424ff740;
    v6 = *(uint128_u *)&g_1424ff6d0;
    v7 = *(uint128_u *)&g_1424ff730;
    v8 = *(uint128_u *)&g_1424ff720;
    v9 = *(uint128_u *)&g_1424ff710;
    v10 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    local_108 = v3;
    v11 = v_fcmp_olt32x4(0, v10 & *(uint128_u *)&g_1424ff750);
    local_f8 = v4;
    if ((((uint8_t)((int128_t)v11 < 0) << 3) | (((uint8_t)((v11 >> 95) & 1) << 2) | (((uint8_t)((v11 >> 63) & 1) << 1) | ((v11 >> 31) & 1)))) == 0) {
        v12 = *(uint128_u *)&g_1424fa200;
        v13 = *(uint128_u *)&g_1424fa1f0;
    } else {
        v14 = *(uint128_u *)local_e8;
        v15 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v10);
        v13 = v_fmul32x4(v14, v5);
        v16 = v_fmul32x4(v2 & v6, v15);
        v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 3, 2, 5, 4), v_shuffle32x4(v13, v13, 0, 0, 4, 4)), v7), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 2, 3, 4, 5), v_shuffle32x4(v13, v13, 1, 1, 5, 5)), v8)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_shuffle32x4(v13, v13, 2, 2, 6, 6)), v9));
        v3 = local_108;
        v12 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_shuffle32x4(v17, v17, 0, 0, 4, 4)), v7), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v14)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v8)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_shuffle32x4(v17, v17, 2, 2, 6, 6)), v9))) ^ v15) & v6) ^ v15;
    }
    v18 = v_fmul32x4(v3, v5);
    v19 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    v20 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v21 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v22 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v23 = v_fmul32x4(v20 & v6, v12);
    v24 = v_shuffle32x4(v3, v3, 0, 0, 4, 4);
    v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 3, 2, 5, 4), v24), v7), v_fmul32x4(v23, v21)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 2, 3, 4, 5), v19), v8)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 6), v22), v9));
    v26 = v_fmul32x4(local_f8, v12);
    v27 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_shuffle32x4(v25, v25, 0, 0, 4, 4)), v7), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v18)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 3, 4, 5), v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v8)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 7, 6), v_shuffle32x4(v25, v25, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710)), local_f8) ^ v26;
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 3, 2, 5, 4), v24), v7), v_fmul32x4(v21, v13)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 2, 3, 4, 5), v19), v8)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 7, 6), v22), *(uint128_u *)&g_1424ff710));
    v28 = (v27 & *(uint128_u *)&g_1424ff6d0) ^ v26;
    v29 = a2 + 16;
    *(uint128_u *)v29 = v28;
    v30 = *(uint128_u *)(((int64_t)v1 << 5) + a4->f0x328_64 + 16);
    v31 = v_fmul32x4(local_108, *(uint128_u *)&g_1424ff740);
    *(uint32_u *)&local_e8[12] = 0x3f800000;
    v32 = insert128(*(uint128_u *)local_e8, (uint32_t)v30, 0, 32);
    v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v30, v30, 1, 1, 5, 5), 0, 32);
    v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6), 0, 32);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    *(uint128_u *)local_e8 = v35;
    v36 = v_fmul32x4(v35 & *(uint128_u *)&g_1424ff6d0, v20);
    *(uint32_u *)&local_e8[12] = 0x3f800000;
    v37 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 3, 2, 5, 4), v24), *(uint128_u *)&g_1424ff730), v_fmul32x4(v36, v21)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 2, 3, 4, 5), v19), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 7, 6), v22), *(uint128_u *)&g_1424ff710));
    v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 3, 2, 5, 4), v_shuffle32x4(v37, v37, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v31)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 2, 3, 4, 5), v_shuffle32x4(v37, v37, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_shuffle32x4(v37, v37, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710)), local_f8);
    v39 = insert128(*(uint128_u *)local_e8, (uint32_t)v38, 0, 32);
    v40 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v38, v38, 1, 1, 5, 5), 0, 32);
    v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v38, v38, 2, 2, 6, 6), 0, 32);
    *(uint128_u *)v29 = ((v_shuffle32x4(v41, v41, 1, 2, 4, 7) ^ v28) & *(uint128_u *)&g_1424ff6d0) ^ v28;
    return a2;
}
