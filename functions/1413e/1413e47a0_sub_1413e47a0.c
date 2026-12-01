/* sub_1413e47a0 @ 0x1413e47a0
 * 1497 bytes, 23 blocks, 440 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e4d64 __security_check_cookie
 * structure: 2 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1420119a0 g_1420119a0 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_1413e47a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e4dd0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413e47a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e47a0_2) == 20, "");

// 0x1413e47a0 sub_1413e47a0 (1497 bytes)
// likely: the result (heuristic)
uint64_t sub_1413e47a0(void *a1, uint32_t a2, struct s_1413e47a0_2 *a3)
{
    void *v1;
    uint8_t v2, v3, v4, v12, v14, v17, v20, v22, v23, v25, v26, v27, v29, v30, v31, v33, v34, v36, v38,
        v39, v42, v44, v45, v48;
    uint64_t v5, v6, v7;
    uint32_t v8, v9, v10, v13, v15, v16, v18, v19, v28, v32, v35, v37, v40, v41, v43, v46, v47, v49;
    int8_t v11, v21, v24;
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
    uint8_t local_1e;
    uint8_t local_1d;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = *(uint8_t *)(v1 + a2);
    local_28 = v2;
    v3 = *(uint8_t *)(g_1420119a0 + ((uint32_t)v2 & 0xf));
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = a2 + 1;
        v6 = (uint64_t)&local_27;
        v7 = v3;
        do {
            *(uint8_t *)v6 = *(uint8_t *)(v1 + v5);
            v5 = (uint32_t)(v5 + 1);
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
        v4 = local_28;
    }
    v8 = v4;
    switch ((uint64_t)(v8 & 0xf)) {
    case 0:
        a3->f0x0_32 = 0;
        break;
    case 1:
        v9 = ((((int32_t)(int8_t)local_25 << 8) | (int8_t)local_26) << 8) | (uint32_t)local_27;
        a3->f0x0_32 = 0;
        a3->f0x4_32 = (v9 << 4) | (v8 >> 4);
        return (uint64_t)v3 + 1;
    case 2:
        a3->f0x0_32 = 1;
        break;
    case 3:
        v10 = ((((int32_t)(int8_t)local_25 << 8) | (int8_t)local_26) << 8) | (uint32_t)local_27;
        a3->f0x0_32 = 1;
        a3->f0x4_32 = (v10 << 4) | (v8 >> 4);
        return (uint64_t)v3 + 1;
    case 4:
        v11 = local_27;
        a3->f0x0_32 = 2;
        a3->f0x4_32 = (int32_t)((v8 >> 2) | (int8_t)(v11 << 6)) >> 2;
        a3->f0x8_32 = (int32_t)v11 >> 2;
        return (uint64_t)v3 + 1;
    case 5:
        v12 = local_27;
        v13 = ((uint32_t)v12 >> 6) | ((int32_t)(int8_t)local_26 << 2);
        a3->f0x0_32 = 2;
        a3->f0x8_32 = v13;
        a3->f0x4_32 = ((int32_t)(int8_t)(v12 << 2) << 2) | (v8 >> 4);
        return (uint64_t)v3 + 1;
    case 6:
        v14 = local_26;
        v15 = ((int32_t)(int8_t)(v14 << 6) << 2) | (uint32_t)local_27;
        a3->f0x0_32 = 2;
        v16 = ((uint32_t)v14 >> 2) | ((int32_t)(int8_t)local_25 << 6);
        a3->f0x4_32 = (v15 << 4) | (v8 >> 4);
        a3->f0x8_32 = v16;
        return (uint64_t)v3 + 1;
    case 7:
        v17 = local_24;
        v18 = ((int32_t)(int8_t)(v17 << 6) << 2) | (uint32_t)local_25;
        a3->f0x0_32 = 2;
        v19 = ((int32_t)(int8_t)local_21 << 8) | (uint32_t)local_22;
        a3->f0x4_32 = (((((v18 << 8) | local_26) << 8) | local_27) << 4) | (v8 >> 4);
        a3->f0x8_32 = (((v19 << 8) | local_23) << 6) | ((uint32_t)v17 >> 2);
        return (uint64_t)v3 + 1;
    case 8:
        v20 = local_27;
        a3->f0x0_32 = 3;
        v21 = local_26;
        a3->f0x4_32 = (int32_t)((v8 >> 1) | (int8_t)(v20 << 7)) >> 3;
        a3->f0x8_32 = (int32_t)(int8_t)(v20 << 2) >> 3;
        a3->f0x10_32 = (int32_t)v21 >> 3;
        a3->f0xc_32 = (int32_t)(((uint32_t)v20 >> 3) | (int8_t)(v21 << 5)) >> 3;
        return (uint64_t)v3 + 1;
    case 9:
        v22 = local_27;
        v23 = local_26;
        a3->f0x4_32 = (int32_t)((v8 >> 3) | (int8_t)(v22 << 5)) >> 1;
        v24 = local_25;
        a3->f0x10_32 = (int32_t)v24 >> 1;
        a3->f0x0_32 = 3;
        a3->f0x8_32 = (int32_t)(((uint32_t)v22 >> 2) | (int8_t)(v23 << 6)) >> 1;
        a3->f0xc_32 = (int32_t)(((uint32_t)v23 >> 1) | (int8_t)(v24 << 7)) >> 1;
        return (uint64_t)v3 + 1;
    case 10:
        v25 = local_27;
        a3->f0x0_32 = 3;
        a3->f0x4_32 = ((int32_t)(int8_t)(v25 << 3) << 1) | (v8 >> 4);
        v26 = local_26;
        v27 = local_25;
        a3->f0x8_32 = ((int32_t)(int8_t)(v26 << 2) << 1) | ((uint32_t)v25 >> 5);
        v28 = (int32_t)(int8_t)local_24 << 1;
        a3->f0xc_32 = ((uint32_t)v26 >> 6) | ((int32_t)(int8_t)(v27 << 1) << 1);
        a3->f0x10_32 = ((uint32_t)v27 >> 7) | v28;
        return (uint64_t)v3 + 1;
    case 11:
        v29 = local_27;
        v30 = local_25;
        a3->f0x0_32 = 3;
        a3->f0x4_32 = ((int32_t)(int8_t)(v29 << 1) << 3) | (v8 >> 4);
        v31 = local_24;
        a3->f0x8_32 = ((((int32_t)(int8_t)(v30 << 6) << 2) | (uint32_t)local_26) << 1) | ((uint32_t)v29 >> 7);
        v32 = (int8_t)local_23;
        a3->f0xc_32 = ((int32_t)(int8_t)(v31 << 3) << 3) | ((uint32_t)v30 >> 2);
        a3->f0x10_32 = ((uint32_t)v31 >> 5) | (v32 << 3);
        return (uint64_t)v3 + 1;
    case 12:
        v33 = local_26;
        v34 = local_25;
        v35 = ((((int32_t)(int8_t)(v33 << 7) << 1) | (uint32_t)local_27) << 4) | (v8 >> 4);
        a3->f0x0_32 = 3;
        a3->f0x4_32 = v35;
        v36 = local_23;
        a3->f0x8_32 = ((int32_t)(int8_t)(v34 << 2) << 5) | ((uint32_t)v33 >> 1);
        v37 = (int8_t)local_22;
        a3->f0xc_32 = ((((int32_t)(int8_t)(v36 << 5) << 3) | (uint32_t)local_24) << 2) | ((uint32_t)v34 >> 6);
        a3->f0x10_32 = ((uint32_t)v36 >> 3) | (v37 << 5);
        return (uint64_t)v3 + 1;
    case 13:
        v38 = local_26;
        v39 = local_24;
        v40 = ((int32_t)(int8_t)(v38 << 5) << 3) | (uint32_t)local_27;
        a3->f0x0_32 = 3;
        v41 = ((int32_t)(int8_t)(v39 << 6) << 2) | (uint32_t)local_25;
        a3->f0x4_32 = (v40 << 4) | (v8 >> 4);
        v42 = local_22;
        a3->f0x8_32 = (v41 << 5) | ((uint32_t)v38 >> 3);
        v43 = (int8_t)local_21;
        a3->f0xc_32 = ((((int32_t)(int8_t)(v42 << 7) << 1) | (uint32_t)local_23) << 6) | ((uint32_t)v39 >> 2);
        a3->f0x10_32 = ((uint32_t)v42 >> 1) | (v43 << 7);
        return (uint64_t)v3 + 1;
    case 14:
        v44 = local_24;
        v45 = local_20;
        v46 = ((int32_t)(int8_t)(v44 << 5) << 3) | (uint32_t)local_25;
        a3->f0x0_32 = 3;
        v47 = ((int32_t)(int8_t)(v45 << 6) << 2) | (uint32_t)local_21;
        a3->f0x4_32 = (((((v46 << 8) | local_26) << 8) | local_27) << 4) | (v8 >> 4);
        v48 = local_1c;
        a3->f0x8_32 = (((((v47 << 8) | local_22) << 8) | local_23) << 5) | ((uint32_t)v44 >> 3);
        v49 = local_1a;
        a3->f0xc_32 = ((((((((int32_t)(int8_t)(v48 << 7) << 1) | (uint32_t)local_1d) << 8) | local_1e) << 8) | local_1f) << 6) | ((uint32_t)v45 >> 2);
        a3->f0x10_32 = ((((((int32_t)(int8_t)local_19 << 8) | v49) << 8) | local_1b) << 7) | ((uint32_t)v48 >> 1);
        return (uint64_t)v3 + 1;
    case 15:
        a3->f0x0_32 = 4;
        return (uint64_t)v3 + 1;
    default:
        __unreachable();
    }
    a3->f0x4_32 = (v8 >> 4) | ((int32_t)(int8_t)local_27 << 4);
    return (uint64_t)v3 + 1;
}
