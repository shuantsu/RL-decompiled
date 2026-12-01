/* sub_140105280 @ 0x140105280
 * 830 bytes, 34 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401055d0, unwind sub_1401056a0, unwind sub_140105780, unwind sub_140105880, unwind sub_1401058a0, unwind sub_1401058c0
 * calls:
 *   0x1401052a8 class_141fff7e0::class_141fff7e0 (2)
 *   0x1401052b7 sub_1400b41f0
 *   0x1401052cc sub_1400a1aa0
 *   0x1401052eb sub_1400a1d40
 *   0x1401052fa sub_1400b0bd0
 *   0x14010530d sub_1400b4a00
 *   0x140105320 sub_1400b4a00
 *   0x140105336 sub_1400b4a00
 *   0x140105349 sub_1400b4a00
 *   0x140105361 sub_1400a20f0
 *   0x14010536c sub_1400ed5c0
 *   0x14010537f class_141fff7e0::class_141fff7e0 (4)
 *   0x14010538b sub_1400b4cb0
 *   0x14010544a free (import)
 *   0x1401054fa free (import)
 *   0x1401055aa free (import)
 * structure: 21 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140105280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b2c20_2; /* likely: accessed elsewhere (types.h) */

// 0x140105280 sub_140105280 (830 bytes)
// likely: the result (heuristic)
int32_t sub_140105280(struct s_1400b2c20_2 *a1, struct s_14009f190_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25;
    void *v8, *v9, *v15, *v16, *v22, *v23;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_68, a2);
    sub_1400b41f0(a1, &local_c8, a2);
    v1 = 1;
    for (;;) {
        if ((uint8_t)sub_1400a1aa0(&local_c8) != 0) break;
        v2 = 0;
        for (;;) {
            v3 = v2;
            if ((uint8_t)sub_1400a1d40(&local_c8, v3) != 0) break;
            v2 = v2 + 1;
        }
        sub_1400b0bd0(&local_c8, v3);
        if (((uint8_t)v2 & 1) != 0) {
            if (sub_1400b4a00(&local_68, 8) == 3) {
                v1 = -v1;
            } else if (sub_1400b4a00(&local_68, 8) == 5) {
                v1 = -v1;
            }
        }
        if (sub_1400b4a00(&local_c8, 4) == 3) {
            v1 = sub_1400b4a00(&local_68, 4) == 3 ? -v1 : v1;
        }
        sub_1400a20f0(&local_c8, &local_68);
        sub_1400ed5c0(&local_c8, &local_68);
    }
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_98, 1);
    v4 = (uint32_t)sub_1400b4cb0(&local_68, &local_98) == 0 ? v1 : 0;
    local_98 = (uint64_t)&g_141fff7e0;
    v5 = local_88;
    v6 = local_80;
    v7 = v5 < v6 ? v5 : v6;
    v8 = (void *)local_78;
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
    local_c8 = (uint64_t)&g_141fff7e0;
    v12 = local_b8;
    v13 = local_b0;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_a8;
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
    local_68 = (uint64_t)&g_141fff7e0;
    v19 = local_58;
    v20 = local_50;
    v21 = v19 < v20 ? v19 : v20;
    v22 = (void *)local_48;
    if (v21 == 0) {
        free(v22) /* likely */;
        return v4;
    }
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
    free(v22) /* likely */;
    return v4;
}
