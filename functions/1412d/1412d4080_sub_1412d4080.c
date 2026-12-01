/* sub_1412d4080 @ 0x1412d4080
 * 510 bytes, 12 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d4094 __chkstk
 *   0x1412d41a0 sub_1412d3630
 *   0x1412d4269 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1412d4080(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d3630_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d4080 sub_1412d4080 (510 bytes)
// likely: the result (heuristic)
uint64_t sub_1412d4080(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v5, *v6, *v8, *v9, *v11, *v13, *v20;
    uint64_t v2;
    int32_t v3, v16;
    uint32_t v7, v10, v12, v14, v15, v18, v19, v21, v22, v25, v26;
    struct s_1412d3630_1 *v17;
    uint8_t v23, v24;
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
    v1 = (void *)a6;
    v2 = a5;
    local_60 = a4;
    local_58 = (uint64_t)v1;
    v3 = *(uint32_u *)v1;
    local_50 = v2;
    if (v3 > -1) {
        v4 = (void *)(v2 + 4);
        v5 = (void *)(v2 + 1);
        v6 = (void *)(v2 + 6);
        v7 = (uint32_t)*(uint8_t *)v6 << 8;
        v8 = (void *)(v2 + 2);
        v9 = (void *)(v2 + 3);
        v10 = ((uint32_t)*(uint8_t *)v2 << 24) | ((uint32_t)*(uint8_t *)v5 << 16) | ((uint32_t)*(uint8_t *)v8 << 8) | *(uint8_t *)v9;
        v11 = (void *)(v2 + 5);
        v12 = ((uint32_t)*(uint8_t *)v4 << 24) | ((uint32_t)*(uint8_t *)v11 << 16);
        local_68 = v10;
        v13 = (void *)(v2 + 7);
        v14 = v7 | *(uint8_t *)v13;
        local_45 = v10;
        v15 = v12 | v14;
        local_48 = (uint8_t)(v10 >> 24);
        local_47 = (uint8_t)(v10 >> 16);
        local_46 = (uint8_t)(v10 >> 8);
        local_44 = (uint8_t)(v15 >> 24);
        local_43 = (uint8_t)(v15 >> 16);
        local_64 = v15;
        local_42 = (uint8_t)(v15 >> 8);
        local_41 = v15;
        if (a3 == 0) {
            v16 = v3;
            v2 = v15 >> 8;
            *(uint32_u *)v1 = v16;
            return v2;
        }
        v17 = (struct s_1412d3630_1 *)local_60;
        v18 = a3;
        v16 = v3;
        v19 = 0;
        v20 = a1;
        v21 = v10;
        v22 = v15;
        v23 = v10;
        v24 = v15;
        do {
            if (v16 == 0) {
                sub_1412d3630(&local_68, v17);
                v25 = local_68;
                v26 = local_64;
                local_48 = (uint8_t)(v25 >> 24);
                local_47 = (uint8_t)(v25 >> 16);
                local_46 = (uint8_t)(v25 >> 8);
                local_44 = (uint8_t)(v26 >> 24);
                local_43 = (uint8_t)(v26 >> 16);
                local_42 = (uint8_t)(v26 >> 8);
                local_45 = v25;
                local_41 = v26;
                v19 = v19 + 1;
                v21 = v25;
                v22 = v26;
                v23 = v25;
                v24 = v26;
            }
            v2 = v16;
            *(uint8_t *)(v20 + (a2 - (uint64_t)a1)) = *(uint8_t *)(local_38 + v2 - 16) ^ *(uint8_t *)v20;
            v16 = (uint32_t)(v16 + 1) & 7;
            v18 = v18 - 1;
            v20 = v20 + 1;
        } while (v18 != 0);
        v1 = (void *)local_58;
        if (v19 != 0) {
            *(uint8_t *)local_50 = (uint8_t)(v21 >> 24);
            *(uint8_t *)v5 = (uint8_t)(v21 >> 16);
            *(uint8_t *)v8 = (uint8_t)(v21 >> 8);
            *(uint8_t *)v9 = v23;
            *(uint8_t *)v4 = (uint8_t)(v22 >> 24);
            *(uint8_t *)v11 = (uint8_t)(v22 >> 16);
            *(uint8_t *)v6 = (uint8_t)(v22 >> 8);
            *(uint8_t *)v13 = v24;
            v2 = v22 >> 16;
        }
        *(uint32_u *)v1 = v16;
    } else {
        *(uint32_u *)v1 = 0xffffffff;
    }
    return v2;
}
