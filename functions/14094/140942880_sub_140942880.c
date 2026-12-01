/* sub_140942880 @ 0x140942880
 * 578 bytes, 33 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140942912 sub_1409e1680
 *   0x140942972 sub_140324c10
 *   0x14094299d memcpy (import)
 *   0x1409429b9 sub_1402d7bd0
 *   0x1409429d9 sub_140324c10
 *   0x140942a09 sub_140324c10
 *   0x140942a25 memcpy (import)
 *   0x140942a62 sub_140324820
 *   0x140942a82 sub_140324820
 *   0x140942a93 sub_140324820
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140942880(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140942880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140942880_32) == 16, "");

// 0x140942880 sub_140942880 (578 bytes)
// likely: the result (heuristic)
int32_t sub_140942880(void *a1, uint64_t a2, uint32_t a3, float a4, uint64_t a5)
{
    struct s_140942880_32 *v1;
    int32_t v2, v4, v8, v11, v15, v16, v17, v23, v24, v25;
    uint64_t v3, v6, v7, v9, v13, v14, v18, v19, v20, v22, v27, v28, v29, v30, v31;
    uint32_t v5, v26, v32;
    void *v10, *v21;
    bool v12;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != 0) {
        *(uint128_u *)local_88 = 0;
        *(uint64_u *)local_78 = 0;
        local_70 = 0;
        local_68 = v_sitof32x4((uint128_t)a3);
        local_64 = 0;
        local_58 = a2;
        local_50 = 0;
        local_48 = 0;
        local_60 = as_u32(a4);
        local_5c = as_u32(a4);
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        sub_1409e1680(&local_70, 0.0, a1, &local_98, 0, 0x7fffffff);
        v1 = (struct s_140942880_32 *)a5;
        v2 = *(uint32_u *)local_90;
        v3 = *(uint64_u *)local_88;
        if (v2 < 1) {
            v4 = v2;
        } else {
            v5 = *(uint32_u *)local_78;
            v6 = 0;
            v7 = *(uint32_u *)&local_88[8];
            v8 = 0;
            do {
                v9 = local_98 + v6;
                if ((uint64_t)local_88 != v9) {
                    v10 = (void *)(v9 + 8);
                    v11 = *(uint32_u *)v10;
                    *(uint32_u *)&local_88[12] = v11;
                    *(uint32_u *)&local_88[8] = v11;
                    if (v3 == 0) {
                        if (v11 < 1) {
                            v12 = v11 == 0;
                            v13 = 0;
                            goto L_b8;
                        }
                    }
                    v13 = sub_140324c10(v3, (uint32_t)(v11 << 1), 8) /* likely */;
                    *(uint64_u *)local_88 = v13;
                    v12 = v11 == 0;
                    v3 = v13;
                L_b8:
                    if (v12) {
                        v7 = v11;
                    } else {
                        if (*(uint32_u *)v10 == 0) {
                            v14 = (uint64_t)&g_141a682c0;
                        } else {
                            v14 = *(uint64_u *)v9;
                        }
                        memcpy(v13, v14, (int64_t)v11 << 1) /* likely */;
                        v7 = v11;
                    }
                }
                v15 = v1->f0x8_32;
                v16 = v15 + 1;
                v1->f0x8_32 = v16;
                v17 = v1->f0xc_32;
                if (v16 > v17) {
                    v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 24);
                    v1->f0xc_32 = v18;
                    v19 = v1->f0x0_64;
                    if (v19 != 0 || (int32_t)v18 >= 1) {
                        v1->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 * 3) << 3, 8) /* likely */;
                    }
                }
                v20 = v1->f0x0_64 + (int64_t)v15 * 24;
                shadow_1 = v20;
                *(uint64_u *)v20 = 0;
                v21 = (void *)(v20 + 8);
                *(uint32_u *)v21 = v7;
                *(uint32_u *)(v20 + 12) = v7;
                if ((int32_t)v7 < 1) {
                    v22 = 0;
                } else {
                    v22 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                    *(uint64_u *)v20 = v22;
                }
                v23 = *(uint32_u *)v21;
                if (v23 != 0) {
                    memcpy(v22, v3, (int64_t)v23 << 1) /* likely */;
                }
                *(uint32_u *)(v20 + 16) = v5;
                v24 = v8 + 1;
                v25 = *(uint32_u *)local_90;
                v6 = v6 + 24;
                v8 = v24;
            } while (v8 < v25);
            v4 = v25;
        }
        v26 = v1->f0x8_32;
        if (v4 >= 1) {
            v27 = 0;
            v28 = v4;
            do {
                v29 = v27 + local_98;
                *(uint64_u *)(v29 + 8) = 0;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                    *(uint64_u *)v29 = 0;
                }
                v27 = v27 + 24;
                v28 = v28 - 1;
            } while (v28 != 0);
        }
        *(uint64_u *)local_90 = 0;
        v31 = local_98;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_98 = 0;
        }
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        v32 = v26;
    } else {
        v32 = 0xffffffff;
    }
    return v32;
}
