/* sub_1407f6fb0 @ 0x1407f6fb0
 * 892 bytes, 38 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f7028 sub_1407f7330
 *   0x1407f7100 sub_1407fa2f0
 *   0x1407f7146 memmove (import)
 *   0x1407f715f sub_1402d7bd0
 *   0x1407f718c sub_140324c10
 *   0x1407f71be memmove (import)
 *   0x1407f71d7 sub_1402d7bd0
 *   0x1407f7205 sub_140324c10
 *   0x1407f722e sub_1402d7bd0
 *   0x1407f7252 sub_140324c10
 *   0x1407f727e sub_14060cd00
 *   0x1407f72c6 sub_140324c10
 *   0x1407f72dd sub_140324820
 *   0x1407f72ea sub_1402d3ad0
 *   0x1407f7303 sub_140324820
 *   0x1407f7313 __security_check_cookie
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422dbff4 g_1422dbff4 read 4
 *   0x1424fe0d4 g_1424fe0d4 read 4
 * interface:
 *   signature: i64@rax sub_1407f6fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm9, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f6fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407f6fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6fb0_0) == 928, "");

struct s_1407f7330_2; /* likely: accessed elsewhere (types.h) */

struct s_1407f7330_3; /* likely: accessed elsewhere (types.h) */

struct s_1407f6fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f6fb0_32) == 108, "");

struct s_1407fa2f0_2; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1407f6fb0 sub_1407f6fb0 (892 bytes)
// likely: the result (heuristic)
void *sub_1407f6fb0(struct s_1407f6fb0_0 *a1, void *a2, struct s_1407f7330_2 *a3, struct s_1407f7330_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v11, v15, v17, v18, v22, v24, v30, v32, v33;
    int32_t v6, v28, v29, v31;
    struct s_1407fa2f0_2 *v9;
    int64_t v10, v27;
    uint32_t v12, v13, v14, v16, v19, v20, v21, v23, v25;
    void *v26;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_d8;
    uint64_t local_d4;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;

    local_c8 = (uint64_t)a2;
    v1 = a5;
    v2 = a6;
    v3 = a7;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    sub_1407f7330(a1, a2, a3, a4, v1, v2, v3, &local_f8, a8, 0);
    if (*(int32_u *)(a1->f0x398_64 + 104) < 65536) {
        local_e8 = (uint64_t)&local_a8;
        local_a8 = 0;
        local_a0 = 0;
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_68 = 0;
        local_60 = 0;
        if (*(uint32_u *)&g_1422dbff4 == 0 || *(uint32_u *)&g_1424fe0d4 != 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)local_f0 - 1;
            if (v6 < 0) {
                v4 = 0;
                v5 = 0;
            } else {
                v7 = (uint32_t)v6;
                v4 = 0;
                do {
                    v8 = v7 << 3;
                    v9 = *(ptr_u *)(local_f8 + v8);
                    v10 = (uint64_t)(uint32_t)v7 - 1;
                    if (v10 < 0) goto continue_b27;
                    v11 = (uint32_t)(v7 - 1);
                    for (;;) {
                        local_d8 = 0x3f800000;
                        local_d4 = 0x3f800000;
                        v4 = sub_1407fa2f0(a1->f0x398_64, *(uint64_u *)(local_f8 + (v10 << 3)), v9, 0xffff, 0xffff, 1, &local_d8, v4, (uint32_t)v4);
                        if (v4 != 0) break;
                        v10 = v10 - 1;
                        if (v10 <= -1) goto continue_b27;
                        v11 = (uint32_t)v11 - 1;
                    }
                    v12 = *(uint32_u *)local_f0;
                    v13 = v12 - (uint32_t)v7;
                    if (v13 == 1) {
                        v14 = v12;
                    } else {
                        v15 = local_f8;
                        memmove(v15 + v8, v15 + ((int64_t)(int32_t)(v7 + 1) << 3), (int64_t)(int32_t)(v13 - 1) << 3) /* likely */;
                        v14 = *(uint32_u *)local_f0;
                    }
                    v16 = v14 - 1;
                    *(uint32_u *)local_f0 = v16;
                    v17 = sub_1402d7bd0(v16, *(uint32_u *)&local_f0[4], 8);
                    v18 = local_f8;
                    if ((uint32_t)v17 != *(uint32_u *)&local_f0[4]) {
                        *(uint32_u *)&local_f0[4] = v17;
                        if (v18 != 0 || (int32_t)v17 >= 1) {
                            v18 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                            local_f8 = v18;
                        }
                    }
                    v19 = *(uint32_u *)local_f0;
                    v20 = v19 - (uint32_t)v11;
                    if (v20 == 1) {
                        v21 = v19;
                    } else {
                        v22 = (int32_t)v11;
                        memmove(v18 + (v22 << 3), v18 + ((int64_t)(int32_t)(v11 + 1) << 3), (int64_t)(int32_t)(v20 - 1) << 3, v22) /* likely */;
                        v21 = *(uint32_u *)local_f0;
                    }
                    v23 = v21 - 1;
                    *(uint32_u *)local_f0 = v23;
                    v24 = sub_1402d7bd0(v23, *(uint32_u *)&local_f0[4], 8);
                    v25 = *(uint32_u *)&local_f0[4];
                    v26 = (void *)local_f8;
                    if ((uint32_t)v24 == v25) {
                        v27 = v25;
                    } else {
                        *(uint32_u *)&local_f0[4] = v24;
                        if (v26 != NULL || (int32_t)v24 >= 1) {
                            v26 = (void *)sub_140324c10(v26, (uint32_t)(v24 << 3), 8) /* likely */;
                            local_f8 = (uint64_t)v26;
                            v27 = *(uint32_u *)&local_f0[4];
                        } else {
                            v27 = (uint32_t)v24;
                        }
                    }
                    v28 = *(uint32_u *)local_f0;
                    v29 = v28 + 1;
                    *(uint32_u *)local_f0 = v29;
                    if (v29 > (int32_t)v27) {
                        v30 = sub_1402d7bd0((uint32_t)v29, v27, 8);
                        *(uint32_u *)&local_f0[4] = v30;
                        v26 = (void *)local_f8;
                        if (v26 != NULL || (int32_t)v30 >= 1) {
                            v26 = (void *)sub_140324c10(v26, (uint32_t)(v30 << 3), 8) /* likely */;
                            local_f8 = (uint64_t)v26;
                        }
                    }
                    *(uint64_u *)(v26 + ((int64_t)v28 << 3)) = v4;
                    local_c0 = v4;
                    local_b8 = 1;
                    sub_14060cd00(&local_a8, &local_e8, &local_c0, 0);
                    v7 = *(uint32_u *)local_f0;
                    v4 = 0;
                continue_b27:
                    v31 = (uint32_t)v7 - 1;
                    v7 = (uint32_t)v31;
                } while (v31 > -1);
                v5 = local_68;
                a2 = (void *)local_c8;
            }
        }
        *(uint32_u *)local_f0 = v4;
        if (*(uint32_u *)&local_f0[4] != 0) {
            *(uint32_u *)&local_f0[4] = v4;
            v32 = local_f8;
            if (v32 != 0) {
                local_f8 = sub_140324c10(v32, 0, 8) /* likely */;
                v5 = local_68;
            }
        }
        local_60 = v4;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_68 = v4;
        }
        sub_1402d3ad0(&local_a8);
    } else {
        a2 = NULL;
    }
    *(uint64_u *)local_f0 = 0;
    v33 = local_f8;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    return a2;
}
