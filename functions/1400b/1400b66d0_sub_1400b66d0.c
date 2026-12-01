/* sub_1400b66d0 @ 0x1400b66d0
 * 580 bytes, 22 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b6920, unwind sub_1400b6a00, unwind sub_1400b6ae0, unwind sub_1400b6b00
 * calls:
 *   0x1400b6707 sub_1400b41f0
 *   0x1400b6715 sub_1400b6b20
 *   0x1400b67e1 free (import)
 *   0x1400b67f1 sub_1400b4cb0
 *   0x1400b680b sub_1400b41f0
 *   0x1400b6819 sub_1400b6b20
 *   0x1400b68f1 free (import)
 *   0x1400b6901 sub_1400b6b20
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_1400b66d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b2c20_3; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400b66d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b66d0_0) == 44, "");

// 0x1400b66d0 sub_1400b66d0 (580 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400b66d0(struct s_1400b66d0_0 *a1, struct class_141fff7e0 *a2, struct s_1400b2c20_3 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    if (a1->f0x28_32 != 1) {
        if ((int32_t)sub_1400b4cb0(a1, a3) < 0) {
            sub_1400b6b20(a1, a2, a3);
        } else {
            sub_1400b41f0(a1, &local_60, a3);
            sub_1400b6b20(&local_60, a2, a3);
            local_60 = (uint64_t)&g_141fff7e0;
            v1 = local_50;
            v2 = local_48;
            v3 = v1 < v2 ? v1 : v2;
            v4 = (void *)local_40;
            if (v3 == 0) {
                free(v4) /* likely */;
                return a2;
            }
            v5 = v4 + (v3 << 3);
            v6 = v3 & 7;
            if (v6 == 0) {
                v7 = v3;
            } else {
                v8 = 0;
                do {
                    v5 = v5 - 8;
                    *(uint64_u *)v5 = 0;
                    v8 = v8 + 1;
                } while (v6 != v8);
                v7 = v3 - v8;
            }
            if (v3 - 1 >= 7) {
                v9 = 0;
                do {
                    v10 = v5 + (v9 << 3);
                    *(uint64_u *)(v10 - 8) = 0;
                    *(uint64_u *)(v10 - 16) = 0;
                    *(uint64_u *)(v10 - 24) = 0;
                    *(uint64_u *)(v10 - 32) = 0;
                    *(uint64_u *)(v10 - 40) = 0;
                    *(uint64_u *)(v10 - 48) = 0;
                    *(uint64_u *)(v10 - 56) = 0;
                    *(uint64_u *)(v10 - 64) = 0;
                    v9 = v9 - 8;
                } while (-v7 != v9);
            }
            free(v4) /* likely */;
        }
    } else {
        sub_1400b41f0(a1, &local_60, a3);
        sub_1400b6b20(&local_60, a2, a3);
        local_60 = (uint64_t)&g_141fff7e0;
        v11 = local_50;
        v12 = local_48;
        v13 = v11 < v12 ? v11 : v12;
        v14 = (void *)local_40;
        if (v13 == 0) {
            free(v14) /* likely */;
            return a2;
        }
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 >= 7) {
            v19 = 0;
            do {
                v20 = v15 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v17 != v19);
        }
        free(v14) /* likely */;
    }
    return a2;
}
