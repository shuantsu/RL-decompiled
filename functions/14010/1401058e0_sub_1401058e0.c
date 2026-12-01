/* sub_1401058e0 @ 0x1401058e0
 * 1523 bytes, 45 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140105ee0, unwind sub_140105fe0, unwind sub_140106010, unwind sub_140106110, unwind sub_140106220, unwind sub_140106330, unwind sub_140106440, unwind sub_140106480 (+3)
 * calls:
 *   0x140105915 sub_1400a7890
 *   0x14010592b class_141fffa50::class_141fffa50
 *   0x14010593d sub_1400b41f0
 *   0x140105954 class_141fffa50::vf25
 *   0x140105a31 free (import)
 *   0x140105a36 sub_1400bcba0
 *   0x140105a49 class_141fffa50::vf25
 *   0x140105a5c class_141fff7e0::class_141fff7e0 (2)
 *   0x140105a73 class_141fffa50::vf17
 *   0x140105a86 class_141fff970::vf7
 *   0x140105a95 class_141fff7e0::class_141fff7e0 (2)
 *   0x140105acd sub_1400a1d40
 *   0x140105adf class_141fffa50::vf15
 *   0x140105aed class_141fff970::vf7
 *   0x140105af8 sub_1400a1ae0
 *   0x140105b03 class_141fffa50::vf17
 *   0x140105b11 class_141fff970::vf7
 *   0x140105b1c sub_1400a1ae0
 *   0x140105b39 class_141fffa50::vf15
 *   0x140105b47 class_141fff970::vf7
 *   0x140105b52 sub_1400a1ae0
 *   0x140105b5d class_141fffa50::vf17
 *   0x140105b6b class_141fff970::vf7
 *   0x140105b76 sub_1400a1ae0
 *   0x140105b80 sub_1400bcba0
 *   0x140105b8b class_141fff7e0::class_141fff7e0 (2)
 *   0x140105bb9 class_141fffa50::vf26
 *   0x140105c7a free (import)
 *   0x140105d4a free (import)
 *   0x140105e0a free (import)
 *   0x140105eca free (import)
 *   0x140105ed3 class_141fffa50::~class_141fffa50
 * structure: 28 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_1401058e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b2c20_3; /* likely: accessed elsewhere (types.h) */

struct s_1400b2c20_2; /* likely: accessed elsewhere (types.h) */

struct s_1400a1d40_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b9740_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x1401058e0 sub_1401058e0 (1523 bytes)
// likely: the result (heuristic)
uint64_t sub_1401058e0(struct class_141fff7e0 *a1, struct s_1400a1d40_0 *a2, struct s_1400b2c20_2 *a3, struct s_1400b2c20_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v31, v32, v33, v34, v35, v38, v39;
    void *v5, *v6, *v10, *v15, *v16, *v22, *v23, *v29, *v30, *v36, *v37;
    uint8_t local_208[248];
    uint64_t local_110;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (uint32_t)sub_1400a7890(a2);
    if (v1 == 0) {
        class_141fff7e0__ctor_2(a1, sub_1400bcba0());
    } else {
        class_141fffa50__ctor((struct class_141fffa50 *)local_208, a4);
        sub_1400b41f0(a3, &local_78, a4);
        class_141fffa50__vf25((struct class_141fffa50 *)local_208, &local_b0, &local_78);
        local_78 = (uint64_t)&g_141fff7e0;
        v2 = local_68;
        v3 = local_60;
        v4 = v2 < v3 ? v2 : v3;
        v5 = (void *)local_58;
        if (v4 == 0) {
            v6 = (void *)__clobbered_rdx;
        } else {
            v6 = v5 + (v4 << 3);
            v3 = v4 - 1;
            v7 = v4 & 7;
            if (v7 != 0) {
                v8 = 0;
                do {
                    v6 = v6 - 8;
                    *(uint64_u *)v6 = 0;
                    v8 = v8 + 1;
                } while (v7 != v8);
                v4 = v4 - v8;
            }
            if (v3 >= 7) {
                v9 = 0;
                do {
                    v10 = v6 + (v9 << 3);
                    *(uint64_u *)(v10 - 8) = 0;
                    *(uint64_u *)(v10 - 16) = 0;
                    *(uint64_u *)(v10 - 24) = 0;
                    *(uint64_u *)(v10 - 32) = 0;
                    *(uint64_u *)(v10 - 40) = 0;
                    *(uint64_u *)(v10 - 48) = 0;
                    *(uint64_u *)(v10 - 56) = 0;
                    *(uint64_u *)(v10 - 64) = 0;
                    v9 = v9 - 8;
                } while (-v4 != v9);
            }
        }
        free(v5, v6, v3) /* likely */;
        class_141fffa50__vf25((struct class_141fffa50 *)local_208, &local_78, sub_1400bcba0());
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_e0, &local_b0);
        local_80 = (uint64_t)a1;
        class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_110, class_141fff970__vf7((struct class_141fff970 *)local_208, class_141fffa50__vf17((struct class_141fffa50 *)local_208, &local_b0), &local_78));
        v11 = v1 - 1;
        for (;;) {
            if ((uint32_t)v11 == 0) break;
            v11 = (uint32_t)v11 - 1;
            if ((uint8_t)sub_1400a1d40(a2, v11) == 0) {
                sub_1400a1ae0(&local_110, class_141fff970__vf7((struct class_141fff970 *)local_208, class_141fffa50__vf15((struct class_141fffa50 *)local_208, &local_e0, &local_110), &local_b0));
                sub_1400a1ae0(&local_e0, class_141fff970__vf7((struct class_141fff970 *)local_208, class_141fffa50__vf17((struct class_141fffa50 *)local_208, &local_e0), &local_78));
            } else {
                sub_1400a1ae0(&local_e0, class_141fff970__vf7((struct class_141fff970 *)local_208, class_141fffa50__vf15((struct class_141fffa50 *)local_208, &local_e0, &local_110), &local_b0));
                sub_1400a1ae0(&local_110, class_141fff970__vf7((struct class_141fff970 *)local_208, class_141fffa50__vf17((struct class_141fffa50 *)local_208, &local_110), &local_78));
            }
        }
        class_141fffa50__vf26((struct class_141fffa50 *)local_208, local_80, &local_e0);
        local_110 = (uint64_t)&g_141fff7e0;
        v12 = local_100;
        v13 = local_f8;
        v14 = v12 < v13 ? v12 : v13;
        v15 = (void *)local_f0;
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
        local_e0 = (uint64_t)&g_141fff7e0;
        v19 = local_d0;
        v20 = local_c8;
        v21 = v19 < v20 ? v19 : v20;
        v22 = (void *)local_c0;
        a1 = (struct class_141fff7e0 *)local_80;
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
        local_78 = (uint64_t)&g_141fff7e0;
        v26 = local_68;
        v27 = local_60;
        v28 = v26 < v27 ? v26 : v27;
        v29 = (void *)local_58;
        if (v28 != 0) {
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
        }
        free(v29) /* likely */;
        local_b0 = (uint64_t)&g_141fff7e0;
        v33 = local_a0;
        v34 = local_98;
        v35 = v33 < v34 ? v33 : v34;
        v36 = (void *)local_90;
        if (v35 != 0) {
            v37 = v36 + (v35 << 3);
            v38 = v35 & 7;
            v39 = v35;
            while (v38 != 0) {
                v39 = v39 - 1;
                v37 = v37 - 8;
                *(uint64_u *)v37 = 0;
                v38 = v38 - 1;
            }
            if (v35 - 1 >= 7) {
                do {
                    *(uint64_u *)(v37 - 8) = 0;
                    *(uint64_u *)(v37 - 16) = 0;
                    *(uint64_u *)(v37 - 24) = 0;
                    *(uint64_u *)(v37 - 32) = 0;
                    *(uint64_u *)(v37 - 40) = 0;
                    *(uint64_u *)(v37 - 48) = 0;
                    *(uint64_u *)(v37 - 56) = 0;
                    v37 = v37 - 64;
                    *(uint64_u *)v37 = 0;
                    v39 = v39 - 8;
                } while (v39 != 0);
            }
        }
        free(v36) /* likely */;
        class_141fffa50__dtor((struct class_141fffa50 *)local_208);
    }
    return (uint64_t)a1;
}
