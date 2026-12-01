/* sub_141402f70 @ 0x141402f70
 * 1543 bytes, 24 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141403562 __security_check_cookie
 * structure: 2 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142012cb8 g_142012cb8 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_141402f70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141402f70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141402f70_2) == 20, "");

struct s_141402f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141402f70_32) == 40, "");

// 0x141402f70 sub_141402f70 (1543 bytes)
// likely: the result (heuristic)
uint64_t sub_141402f70(void *a1, uint32_t a2, struct s_141402f70_2 *a3)
{
    void *v1;
    uint8_t v2, v3, v4, v10, v12, v15, v18, v20, v21, v23, v24, v25, v27, v28, v29, v31, v32, v34, v36,
        v37, v40, v42, v43, v46, v48, v49, v50;
    uint32_t v5, v8, v11, v13, v14, v16, v17, v26, v30, v33, v35, v38, v39, v41, v44, v45, v47, v51;
    uint64_t v6, v7;
    int8_t v9, v19, v22;
    uint8_t local_28;
    uint8_t local_27;
    uint8_t local_26;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20;
    uint8_t local_1f;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 32);
    v2 = *(uint8_t *)((a2 & 0xfff) + *(uint64_u *)(v1 + ((uint64_t)a2 >> 12 << 3)));
    local_28 = v2;
    v3 = *(uint8_t *)(g_142012cb8 + ((uint32_t)v2 & 0xf));
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = a2 + 1;
        v6 = (uint64_t)&local_27;
        v7 = v3;
        do {
            *(uint8_t *)v6 = *(uint8_t *)((v5 & 0xfff) + *(uint64_u *)(v1 + ((uint64_t)v5 >> 12 << 3)));
            v5 = v5 + 1;
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
        v4 = local_28;
    }
    v8 = v4;
    switch ((uint64_t)(v8 & 0xf)) {
    case 0:
        a3->f0x0_32 = 0;
        a3->f0x4_32 = (v8 >> 4) | ((int32_t)(int8_t)local_27 << 4);
        return (uint64_t)v3 + 1;
    case 1:
        a3->f0x0_32 = 0;
        break;
    case 2:
        a3->f0x0_32 = 1;
        a3->f0x4_32 = (v8 >> 4) | ((int32_t)(int8_t)local_27 << 4);
        return (uint64_t)v3 + 1;
    case 3:
        a3->f0x0_32 = 1;
        break;
    case 4:
        v9 = local_27;
        a3->f0x0_32 = 2;
        a3->f0x4_32 = (int32_t)((v8 >> 2) | (int8_t)(v9 << 6)) >> 2;
        a3->f0x8_32 = (int32_t)v9 >> 2;
        return (uint64_t)v3 + 1;
    case 5:
        v10 = local_27;
        v11 = ((uint32_t)v10 >> 6) | ((int32_t)(int8_t)local_26 << 2);
        a3->f0x0_32 = 2;
        a3->f0x8_32 = v11;
        a3->f0x4_32 = ((int32_t)(int8_t)(v10 << 2) << 2) | (v8 >> 4);
        return (uint64_t)v3 + 1;
    case 6:
        v12 = local_26;
        v13 = ((int32_t)(int8_t)(v12 << 6) << 2) | (uint32_t)local_27;
        a3->f0x0_32 = 2;
        v14 = ((uint32_t)v12 >> 2) | ((int32_t)(int8_t)local_25 << 6);
        a3->f0x4_32 = (v13 << 4) | (v8 >> 4);
        a3->f0x8_32 = v14;
        return (uint64_t)v3 + 1;
    case 7:
        v15 = local_26;
        v16 = ((int32_t)(int8_t)(v15 << 2) << 6) | (uint32_t)local_27;
        a3->f0x0_32 = 2;
        v17 = ((int32_t)(int8_t)local_24 << 8) | (uint32_t)local_25;
        a3->f0x4_32 = (v16 << 4) | (v8 >> 4);
        a3->f0x8_32 = (v17 << 2) | ((uint32_t)v15 >> 6);
        return (uint64_t)v3 + 1;
    case 8:
        v18 = local_27;
        a3->f0x0_32 = 3;
        v19 = local_26;
        a3->f0x4_32 = (int32_t)((v8 >> 1) | (int8_t)(v18 << 7)) >> 3;
        a3->f0x8_32 = (int32_t)(int8_t)(v18 << 2) >> 3;
        a3->f0x10_32 = (int32_t)v19 >> 3;
        a3->f0xc_32 = (int32_t)(((uint32_t)v18 >> 3) | (int8_t)(v19 << 5)) >> 3;
        return (uint64_t)v3 + 1;
    case 9:
        v20 = local_27;
        v21 = local_26;
        a3->f0x4_32 = (int32_t)((v8 >> 3) | (int8_t)(v20 << 5)) >> 1;
        v22 = local_25;
        a3->f0x10_32 = (int32_t)v22 >> 1;
        a3->f0x0_32 = 3;
        a3->f0x8_32 = (int32_t)(((uint32_t)v20 >> 2) | (int8_t)(v21 << 6)) >> 1;
        a3->f0xc_32 = (int32_t)(((uint32_t)v21 >> 1) | (int8_t)(v22 << 7)) >> 1;
        return (uint64_t)v3 + 1;
    case 10:
        v23 = local_27;
        v24 = local_26;
        a3->f0x0_32 = 3;
        a3->f0x4_32 = ((int32_t)(int8_t)(v23 << 3) << 1) | (v8 >> 4);
        v25 = local_25;
        a3->f0x8_32 = ((int32_t)(int8_t)(v24 << 2) << 1) | ((uint32_t)v23 >> 5);
        v26 = (int8_t)local_24;
        a3->f0xc_32 = ((int32_t)(int8_t)(v25 << 1) << 1) | ((uint32_t)v24 >> 6);
        a3->f0x10_32 = ((uint32_t)v25 >> 7) | (v26 << 1);
        return (uint64_t)v3 + 1;
    case 11:
        v27 = local_27;
        v28 = local_25;
        a3->f0x0_32 = 3;
        a3->f0x4_32 = ((int32_t)(int8_t)(v27 << 1) << 3) | (v8 >> 4);
        v29 = local_24;
        a3->f0x8_32 = ((((int32_t)(int8_t)(v28 << 6) << 2) | (uint32_t)local_26) << 1) | ((uint32_t)v27 >> 7);
        v30 = (int8_t)local_23;
        a3->f0xc_32 = ((int32_t)(int8_t)(v29 << 3) << 3) | ((uint32_t)v28 >> 2);
        a3->f0x10_32 = ((uint32_t)v29 >> 5) | (v30 << 3);
        return (uint64_t)v3 + 1;
    case 12:
        v31 = local_26;
        v32 = local_25;
        v33 = ((((int32_t)(int8_t)(v31 << 7) << 1) | (uint32_t)local_27) << 4) | (v8 >> 4);
        a3->f0x0_32 = 3;
        a3->f0x4_32 = v33;
        v34 = local_23;
        a3->f0x8_32 = ((int32_t)(int8_t)(v32 << 2) << 5) | ((uint32_t)v31 >> 1);
        v35 = (int8_t)local_22;
        a3->f0xc_32 = ((((int32_t)(int8_t)(v34 << 5) << 3) | (uint32_t)local_24) << 2) | ((uint32_t)v32 >> 6);
        a3->f0x10_32 = ((uint32_t)v34 >> 3) | (v35 << 5);
        return (uint64_t)v3 + 1;
    case 13:
        v36 = local_26;
        v37 = local_24;
        v38 = ((int32_t)(int8_t)(v36 << 5) << 3) | (uint32_t)local_27;
        a3->f0x0_32 = 3;
        v39 = ((int32_t)(int8_t)(v37 << 6) << 2) | (uint32_t)local_25;
        a3->f0x4_32 = (v38 << 4) | (v8 >> 4);
        v40 = local_22;
        a3->f0x8_32 = (v39 << 5) | ((uint32_t)v36 >> 3);
        v41 = (int8_t)local_21;
        a3->f0xc_32 = ((((int32_t)(int8_t)(v40 << 7) << 1) | (uint32_t)local_23) << 6) | ((uint32_t)v37 >> 2);
        a3->f0x10_32 = ((uint32_t)v40 >> 1) | (v41 << 7);
        return (uint64_t)v3 + 1;
    case 14:
        v42 = local_26;
        v43 = local_24;
        v44 = ((int32_t)(int8_t)(v42 << 3) << 5) | (uint32_t)local_27;
        a3->f0x0_32 = 3;
        v45 = ((int32_t)(int8_t)(v43 << 2) << 6) | (uint32_t)local_25;
        a3->f0x4_32 = (v44 << 4) | (v8 >> 4);
        v46 = local_22;
        a3->f0x8_32 = (v45 << 3) | ((uint32_t)v42 >> 5);
        v47 = local_21;
        a3->f0xc_32 = ((((int32_t)(int8_t)(v46 << 1) << 7) | (uint32_t)local_23) << 2) | ((uint32_t)v43 >> 6);
        a3->f0x10_32 = ((((int32_t)(int8_t)local_20 << 8) | v47) << 1) | ((uint32_t)v46 >> 7);
        return (uint64_t)v3 + 1;
    case 15:
        v48 = local_26;
        a3->f0x0_32 = 3;
        a3->f0x4_32 = ((((int32_t)(int8_t)(v48 << 1) << 7) | (uint32_t)local_27) << 4) | (v8 >> 4);
        v49 = local_23;
        v50 = local_21;
        a3->f0x8_32 = ((((((int32_t)(int8_t)(v49 << 6) << 2) | (uint32_t)local_24) << 8) | local_25) << 1) | ((uint32_t)v48 >> 7);
        v51 = (int32_t)(int8_t)local_1f << 8;
        a3->f0xc_32 = ((((int32_t)(int8_t)(v50 << 3) << 5) | (uint32_t)local_22) << 6) | ((uint32_t)v49 >> 2);
        a3->f0x10_32 = ((v51 | local_20) << 3) | ((uint32_t)v50 >> 5);
        return (uint64_t)v3 + 1;
    default:
        __unreachable();
    }
    a3->f0x4_32 = ((((int32_t)(int8_t)local_26 << 8) | (uint32_t)local_27) << 4) | (v8 >> 4);
    return (uint64_t)v3 + 1;
}
