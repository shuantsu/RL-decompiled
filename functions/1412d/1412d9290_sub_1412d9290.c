/* sub_1412d9290 @ 0x1412d9290
 * 492 bytes, 8 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d92a8 __chkstk
 *   0x1412d939e sub_1412d8b90
 *   0x1412d945f __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412d9290(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d8b90_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d9290 sub_1412d9290 (492 bytes)
// likely: the result (heuristic)
int32_t sub_1412d9290(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v5, *v6, *v10, *v11, *v13, *v15, *v22;
    uint32_t v3, v7, v8, v12, v14, v16, v17, v20, v21, v23, v24, v27, v28;
    int32_t v9;
    uint64_t v18;
    struct s_1412d8b90_1 *v19;
    uint8_t v25, v26;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;
    uint8_t local_38[8];

    __chkstk();
    v1 = (void *)a5;
    v2 = v1 + 4;
    v3 = *(uint8_t *)v2;
    v4 = v1 + 1;
    v5 = (void *)a6;
    v6 = v1 + 6;
    v7 = *(uint8_t *)v6;
    v8 = *(uint8_t *)v1;
    local_50 = (uint64_t)v1;
    v9 = *(uint32_u *)v5;
    v10 = v1 + 2;
    v11 = v1 + 3;
    v12 = (v8 << 24) | ((uint32_t)*(uint8_t *)v4 << 16) | ((uint32_t)*(uint8_t *)v10 << 8) | *(uint8_t *)v11;
    local_60 = a4;
    v13 = v1 + 5;
    v14 = (v3 << 24) | ((uint32_t)*(uint8_t *)v13 << 16);
    local_58 = (uint64_t)v5;
    v15 = v1 + 7;
    v16 = (v7 << 8) | *(uint8_t *)v15;
    local_68 = v12;
    v17 = v14 | v16;
    local_45 = v12;
    local_64 = v17;
    local_48 = (uint8_t)(v12 >> 24);
    local_47 = (uint8_t)(v12 >> 16);
    local_46 = (uint8_t)(v12 >> 8);
    local_44 = (uint8_t)(v17 >> 24);
    local_43 = (uint8_t)(v17 >> 16);
    local_42 = (uint8_t)(v17 >> 8);
    local_41 = v17;
    if (a3 == 0) {
        v18 = v17 >> 8;
        *(uint32_u *)v5 = v9;
        return v18;
    }
    v19 = (struct s_1412d8b90_1 *)local_60;
    v20 = a3;
    v21 = 0;
    v22 = a1;
    v23 = v12;
    v24 = v17;
    v25 = v12;
    v26 = v17;
    do {
        if (v9 == 0) {
            sub_1412d8b90(&local_68, v19);
            v27 = local_68;
            v28 = local_64;
            local_48 = (uint8_t)(v27 >> 24);
            local_47 = (uint8_t)(v27 >> 16);
            local_46 = (uint8_t)(v27 >> 8);
            local_44 = (uint8_t)(v28 >> 24);
            local_43 = (uint8_t)(v28 >> 16);
            local_42 = (uint8_t)(v28 >> 8);
            local_45 = v27;
            local_41 = v28;
            v21 = v21 + 1;
            v23 = v27;
            v24 = v28;
            v25 = v27;
            v26 = v28;
        }
        v18 = v9;
        *(uint8_t *)(v22 + (a2 - (uint64_t)a1)) = *(uint8_t *)(local_38 + v18 - 16) ^ *(uint8_t *)v22;
        v9 = (uint32_t)(v9 + 1) & 7;
        v20 = v20 - 1;
        v22 = v22 + 1;
    } while (v20 != 0);
    v5 = (void *)local_58;
    if (v21 != 0) {
        *(uint8_t *)local_50 = (uint8_t)(v23 >> 24);
        *(uint8_t *)v4 = (uint8_t)(v23 >> 16);
        *(uint8_t *)v10 = (uint8_t)(v23 >> 8);
        *(uint8_t *)v11 = v25;
        *(uint8_t *)v2 = (uint8_t)(v24 >> 24);
        *(uint8_t *)v13 = (uint8_t)(v24 >> 16);
        *(uint8_t *)v6 = (uint8_t)(v24 >> 8);
        *(uint8_t *)v15 = v26;
        v18 = v24 >> 16;
    }
    *(uint32_u *)v5 = v9;
    return v18;
}
