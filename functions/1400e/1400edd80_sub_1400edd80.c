/* sub_1400edd80 @ 0x1400edd80
 * 1216 bytes, 40 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ee250, unwind sub_1400ee3f0, unwind sub_1400ee420, unwind sub_1400ee520, unwind sub_1400ee620, unwind sub_1400ee650, unwind sub_1400ee680
 * calls:
 *   0x1400edde4 (indirect)
 *   0x1400ede12 (indirect)
 *   0x1400ede3a class_141fff7e0::class_141fff7e0
 *   0x1400ede43 class_141fff7e0::class_141fff7e0
 *   0x1400ede4e sub_1400f3b10
 *   0x1400ede59 sub_1400f4720
 *   0x1400ede7b sub_1400a1aa0
 *   0x1400ede8e sub_1400a1ae0
 *   0x1400edea0 sub_1400b2c20
 *   0x1400edea5 sub_1400ad5b0
 *   0x1400edeb1 sub_1400b4cb0
 *   0x1400eded0 (indirect)
 *   0x1400edee1 (indirect)
 *   0x1400edfaa free (import)
 *   0x1400ee06a free (import)
 *   0x1400ee08d (indirect)
 *   0x1400ee096 sub_1400f4fe0
 *   0x1400ee0a1 sub_1400f4720
 *   0x1400ee0bf (indirect)
 *   0x1400ee17a free (import)
 *   0x1400ee23a free (import)
 * structure: 24 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_1400edd80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f4720_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b4cb0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400edd80 sub_1400edd80 (1216 bytes)
// likely: the result (heuristic)
uint64_t sub_1400edd80(uint64_t a1, void *a2, struct s_1400f4720_0 *a3, void *a4)
{
    uint64_t v1, v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v31, v32;
    void *v2, *v3, *v4, *v8, *v9, *v15, *v16, *v22, *v23, *v29, *v30;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = ((int64_t)((uint64_t)a4 - (uint64_t)a3) >> 5) * -3689348814741910323;
    if (v1 == 2) {
        VCALL(a2, 11)(a2, a1, a3, (void *)a3 + 112, (void *)a3 + 160, (void *)a3 + 272) /* likely */;
    } else if (v1 != 1) {
        local_50 = a1;
        class_141fff7e0__ctor((struct class_141fff7e0 *)&local_88);
        class_141fff7e0__ctor((struct class_141fff7e0 *)&local_b8);
        sub_1400f3b10(a3, a4);
        sub_1400f4720(a3, a4);
        v2 = (void *)a3 + 112;
        v3 = a4 - 48;
        v4 = a4 - 160;
        local_58 = (uint64_t)v4;
        for (;;) {
            if ((uint8_t)sub_1400a1aa0(v2) != 0) break;
            sub_1400a1ae0(&local_b8, v3);
            sub_1400b2c20(v3, &local_88, &local_b8, v2);
            if ((uint32_t)sub_1400b4cb0(&local_88, sub_1400ad5b0()) == 0) {
                VCALL(a2, 8)(a2, a3, v4) /* likely */;
            } else {
                VCALL(a2, 10)(a2, &local_128, v4, &local_88) /* likely */;
                VCALL(a2, 8)(a2, a3, &local_128) /* likely */;
                local_128 = (uint64_t)&g_142002818;
                local_f0 = (uint64_t)&g_141fff7e0;
                v5 = local_e0;
                v6 = local_d8;
                v7 = v5 < v6 ? v5 : v6;
                v8 = (void *)local_d0;
                if (v7 != 0) {
                    v9 = v8 + (v7 << 3);
                    v10 = v7 & 7;
                    v11 = v7;
                    while (v10 != 0) {
                        v11 = v11 - 1;
                        v9 = v9 - 8;
                        *(uint64_u *)v9 = 0;
                        v10 = v10 - 1;
                    }
                    if (v7 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v9 - 8) = 0;
                            *(uint64_u *)(v9 - 16) = 0;
                            *(uint64_u *)(v9 - 24) = 0;
                            *(uint64_u *)(v9 - 32) = 0;
                            *(uint64_u *)(v9 - 40) = 0;
                            *(uint64_u *)(v9 - 48) = 0;
                            *(uint64_u *)(v9 - 56) = 0;
                            v9 = v9 - 64;
                            *(uint64_u *)v9 = 0;
                            v11 = v11 - 8;
                        } while (v11 != 0);
                    }
                }
                free(v8) /* likely */;
                local_120 = (uint64_t)&g_141fff7e0;
                v12 = local_110;
                v13 = local_108;
                v14 = v12 < v13 ? v12 : v13;
                v15 = (void *)local_100;
                if (v14 != 0) {
                    v16 = v15 + (v14 << 3);
                    v17 = v14 & 7;
                    v18 = v14;
                    while (v17 != 0) {
                        v18 = v18 - 1;
                        v16 = v16 - 8;
                        *(uint64_u *)v16 = 0;
                        v17 = v17 - 1;
                    }
                    if (v14 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v16 - 8) = 0;
                            *(uint64_u *)(v16 - 16) = 0;
                            *(uint64_u *)(v16 - 24) = 0;
                            *(uint64_u *)(v16 - 32) = 0;
                            *(uint64_u *)(v16 - 40) = 0;
                            *(uint64_u *)(v16 - 48) = 0;
                            *(uint64_u *)(v16 - 56) = 0;
                            v16 = v16 - 64;
                            *(uint64_u *)v16 = 0;
                            v18 = v18 - 8;
                        } while (v18 != 0);
                    }
                }
                free(v15) /* likely */;
                v4 = (void *)local_58;
            }
            sub_1400f4fe0(a3, a4);
            sub_1400f4720(a3, a4);
        }
        VCALL(a2, 10)(a2, local_50, v4, v3) /* likely */;
        local_b8 = (uint64_t)&g_141fff7e0;
        v19 = local_a8;
        v20 = local_a0;
        v21 = v19 < v20 ? v19 : v20;
        v22 = (void *)local_98;
        if (v21 != 0) {
            v23 = v22 + (v21 << 3);
            v24 = v21 & 7;
            v25 = v21;
            while (v24 != 0) {
                v25 = v25 - 1;
                v23 = v23 - 8;
                *(uint64_u *)v23 = 0;
                v24 = v24 - 1;
            }
            if (v21 - 1 >= 7) {
                do {
                    *(uint64_u *)(v23 - 8) = 0;
                    *(uint64_u *)(v23 - 16) = 0;
                    *(uint64_u *)(v23 - 24) = 0;
                    *(uint64_u *)(v23 - 32) = 0;
                    *(uint64_u *)(v23 - 40) = 0;
                    *(uint64_u *)(v23 - 48) = 0;
                    *(uint64_u *)(v23 - 56) = 0;
                    v23 = v23 - 64;
                    *(uint64_u *)v23 = 0;
                    v25 = v25 - 8;
                } while (v25 != 0);
            }
        }
        free(v22) /* likely */;
        local_88 = (uint64_t)&g_141fff7e0;
        v26 = local_78;
        v27 = local_70;
        v28 = v26 < v27 ? v26 : v27;
        v29 = (void *)local_68;
        a1 = local_50;
        if (v28 == 0) {
            free(v29) /* likely */;
            return a1;
        }
        v30 = v29 + (v28 << 3);
        v31 = v28 & 7;
        v32 = v28;
        while (v31 != 0) {
            v32 = v32 - 1;
            v30 = v30 - 8;
            *(uint64_u *)v30 = 0;
            v31 = v31 - 1;
        }
        if (v28 - 1 >= 7) {
            do {
                *(uint64_u *)(v30 - 8) = 0;
                *(uint64_u *)(v30 - 16) = 0;
                *(uint64_u *)(v30 - 24) = 0;
                *(uint64_u *)(v30 - 32) = 0;
                *(uint64_u *)(v30 - 40) = 0;
                *(uint64_u *)(v30 - 48) = 0;
                *(uint64_u *)(v30 - 56) = 0;
                v30 = v30 - 64;
                *(uint64_u *)v30 = 0;
                v32 = v32 - 8;
            } while (v32 != 0);
        }
        free(v29) /* likely */;
    } else {
        VCALL(a2, 10)(a2, a1, a3, (void *)a3 + 112) /* likely */;
    }
    return a1;
}
