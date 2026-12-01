/* sub_1412d2500 @ 0x1412d2500
 * 549 bytes, 8 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d2515 __chkstk
 *   0x1412d2638 sub_1412cffe0
 *   0x1412d2708 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412d2500(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cee40_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d2500 sub_1412d2500 (549 bytes)
// likely: the result (heuristic)
int32_t sub_1412d2500(void *a1, uint64_t a2, uint32_t a3, struct s_1412cee40_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v13;
    void *v2, *v3, *v5, *v18, *v23;
    uint32_t v4, v7, v8, v9, v10, v11, v12, v16, v17, v19, v20, v21, v22;
    int32_t v6;
    struct s_1412cee40_1 *v14;
    struct s_1412cee40_1 *v15;
    uint8_t local_98[32];
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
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

    __chkstk();
    v1 = a6;
    v2 = (void *)a8;
    local_70 = a5;
    v3 = (void *)a7;
    v4 = *(uint8_t *)(v3 + 4);
    v5 = v3 + 1;
    v6 = *(uint32_u *)v2;
    local_50 = (uint64_t)v3;
    v7 = *(uint8_t *)v3 | ((uint32_t)*(uint8_t *)v5 << 8);
    local_68 = v1;
    v8 = (uint32_t)*(uint8_t *)(v3 + 7) << 8;
    v9 = v7 | ((uint32_t)*(uint8_t *)(v3 + 2) << 16) | ((uint32_t)*(uint8_t *)(v3 + 3) << 24);
    local_58 = (uint64_t)v2;
    v10 = v4 | ((uint32_t)*(uint8_t *)(v3 + 5) << 8);
    local_60 = (uint64_t)v5;
    v11 = v8 | *(uint8_t *)(v3 + 6);
    local_78 = v9;
    v12 = v10 | (v11 << 16);
    local_47 = (uint8_t)(v9 >> 8);
    local_46 = (uint8_t)(v9 >> 16);
    local_45 = (uint8_t)(v9 >> 24);
    local_43 = (uint8_t)(v12 >> 8);
    local_42 = (uint8_t)(v12 >> 16);
    local_74 = v12;
    local_48 = v9;
    local_44 = v12;
    local_41 = (uint8_t)(v12 >> 24);
    if (a3 == 0) {
        v13 = v12 >> 24;
        *(uint32_u *)v2 = v6;
        return v13;
    }
    v14 = (struct s_1412cee40_1 *)local_70;
    v15 = (struct s_1412cee40_1 *)local_68;
    v16 = a3;
    v17 = 0;
    v18 = a1;
    v19 = v9;
    v20 = v12;
    do {
        if (v6 == 0) {
            sub_1412cffe0(&local_78, a4, v14, v15);
            v21 = local_78;
            v22 = local_74;
            local_47 = (uint8_t)(v21 >> 8);
            local_46 = (uint8_t)(v21 >> 16);
            local_45 = (uint8_t)(v21 >> 24);
            local_43 = (uint8_t)(v22 >> 8);
            local_42 = (uint8_t)(v22 >> 16);
            local_41 = (uint8_t)(v22 >> 24);
            local_48 = v21;
            local_44 = v22;
            v17 = v17 + 1;
            v19 = v21;
            v20 = v22;
        }
        v13 = v6;
        *(uint8_t *)(v18 + (a2 - (uint64_t)a1)) = *(uint8_t *)(local_98 + v13 + 80) ^ *(uint8_t *)v18;
        v6 = (uint32_t)(v6 + 1) & 7;
        v16 = v16 - 1;
        v18 = v18 + 1;
    } while (v16 != 0);
    v23 = (void *)local_60;
    v2 = (void *)local_58;
    if (v17 != 0) {
        *(uint8_t *)local_50 = v19;
        *(uint8_t *)v23 = (uint8_t)(v19 >> 8);
        *(uint8_t *)(v23 + 1) = (uint8_t)(v19 >> 16);
        *(uint8_t *)(v23 + 2) = (uint8_t)(v19 >> 24);
        *(uint8_t *)(v23 + 3) = v20;
        *(uint8_t *)(v23 + 4) = (uint8_t)(v20 >> 8);
        *(uint8_t *)(v23 + 5) = (uint8_t)(v20 >> 16);
        *(uint8_t *)(v23 + 6) = (uint8_t)(v20 >> 24);
        v13 = v20 >> 16;
    }
    *(uint32_u *)v2 = v6;
    return v13;
}
