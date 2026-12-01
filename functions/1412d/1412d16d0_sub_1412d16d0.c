/* sub_1412d16d0 @ 0x1412d16d0
 * 483 bytes, 8 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d16e8 __chkstk
 *   0x1412d17d5 sub_1412cdb20
 *   0x1412d1896 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412d16d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cdb20_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d16d0 sub_1412d16d0 (483 bytes)
// likely: the result (heuristic)
int32_t sub_1412d16d0(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v4, *v6, *v9, *v11, *v13, *v15, *v23;
    uint32_t v5, v7, v8, v12, v14, v16, v17, v18, v21, v22, v25, v26, v28, v29;
    uint64_t v10, v19;
    struct s_1412cdb20_1 *v20;
    uint8_t v24, v27, v30, v31;
    uint8_t local_68[4];
    uint8_t local_64[4];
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
    v2 = (void *)a6;
    v3 = v1 + 1;
    v4 = v1 + 7;
    v5 = *(uint8_t *)v4;
    v6 = v1 + 4;
    v7 = *(uint8_t *)v6;
    v8 = *(uint8_t *)v1;
    v9 = v1 + 6;
    v10 = *(uint32_u *)v2;
    local_50 = (uint64_t)v1;
    v11 = v1 + 2;
    v12 = v8 | ((uint32_t)*(uint8_t *)v3 << 8) | ((uint32_t)*(uint8_t *)v11 << 16);
    local_60 = a4;
    v13 = v1 + 3;
    v14 = v12 | ((uint32_t)*(uint8_t *)v13 << 24);
    local_58 = (uint64_t)v2;
    v15 = v1 + 5;
    v16 = v7 | ((uint32_t)*(uint8_t *)v15 << 8);
    *(uint32_u *)local_68 = v14;
    v17 = (v5 << 8) | *(uint8_t *)v9;
    local_48 = v14;
    v18 = v16 | (v17 << 16);
    local_47 = (uint8_t)(v14 >> 8);
    local_46 = (uint8_t)(v14 >> 16);
    local_45 = (uint8_t)(v14 >> 24);
    local_43 = (uint8_t)(v18 >> 8);
    local_42 = (uint8_t)(v18 >> 16);
    *(uint32_u *)local_64 = v18;
    local_44 = v18;
    local_41 = (uint8_t)(v18 >> 24);
    if (a3 == 0) {
        v19 = v18 >> 24;
        *(uint32_u *)v2 = v10;
        return v19;
    }
    v20 = (struct s_1412cdb20_1 *)local_60;
    v21 = a3;
    v22 = 0;
    v23 = a1;
    v24 = v14;
    v25 = v14;
    v26 = v18;
    v27 = v18;
    do {
        if ((uint32_t)v10 == 0) {
            sub_1412cdb20(local_68, v20, (uint32_t)(v10 + 1));
            v28 = *(uint32_u *)local_68;
            v29 = *(uint32_u *)local_64;
            v30 = *(uint8_t *)local_68;
            v31 = *(uint8_t *)local_64;
            local_47 = (uint8_t)(v28 >> 8);
            local_46 = (uint8_t)(v28 >> 16);
            local_45 = (uint8_t)(v28 >> 24);
            local_43 = (uint8_t)(v29 >> 8);
            local_42 = (uint8_t)(v29 >> 16);
            local_41 = (uint8_t)(v29 >> 24);
            local_48 = v30;
            local_44 = v31;
            v22 = v22 + 1;
            v24 = v30;
            v25 = v28;
            v26 = v29;
            v27 = v31;
        }
        v19 = (int32_t)v10;
        *(uint8_t *)(v23 + (a2 - (uint64_t)a1)) = *(uint8_t *)(local_38 + v19 - 16) ^ *(uint8_t *)v23;
        v10 = ((uint32_t)v10 + 1) & 7;
        v21 = v21 - 1;
        v23 = v23 + 1;
    } while (v21 != 0);
    v2 = (void *)local_58;
    if (v22 != 0) {
        *(uint8_t *)local_50 = v24;
        *(uint8_t *)v3 = (uint8_t)(v25 >> 8);
        *(uint8_t *)v11 = (uint8_t)(v25 >> 16);
        *(uint8_t *)v13 = (uint8_t)(v25 >> 24);
        *(uint8_t *)v6 = v27;
        *(uint8_t *)v15 = (uint8_t)(v26 >> 8);
        *(uint8_t *)v9 = (uint8_t)(v26 >> 16);
        *(uint8_t *)v4 = (uint8_t)(v26 >> 24);
        v19 = v26 >> 16;
    }
    *(uint32_u *)v2 = v10;
    return v19;
}
