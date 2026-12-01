/* sub_1400b8da0 @ 0x1400b8da0
 * 633 bytes, 25 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b9020, unwind sub_1400b9110, unwind sub_1400b9200, unwind sub_1400b9220
 * calls:
 *   0x1400b8de7 sub_14009ec60
 *   0x1400b8e0f sub_1400be580
 *   0x1400b8e2b sub_1400b03f0
 *   0x1400b8e46 sub_1400be580
 *   0x1400b8e56 sub_1400a1ae0
 *   0x1400b8f31 free (import)
 *   0x1400b9001 free (import)
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_1400b8da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b8da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b8da0_0) == 112, "");

struct s_1400b8da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b8da0_1) == 40, "");

struct s_1400b03f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400b8da0 sub_1400b8da0 (633 bytes)
// likely: the result (heuristic)
uint64_t sub_1400b8da0(struct s_1400b8da0_0 *a1, struct s_1400b8da0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v9, v10, v11, v12, v14, v15, v16, v19, v20, v21, v22;
    struct s_1400b03f0_1 *v2;
    struct s_1400a1ae0_0 *v3;
    void *v7, *v8, *v13, *v17, *v18, *v23;
    uint64_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_40[4];
    uint8_t local_39;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a2->f0x18_64;
    if (v1 != a1->f0x30_64) {
        if (v1 != 0) {
            if ((*(uint8_t *)a2->f0x20_64 & 1) != 0) {
                v2 = (struct s_1400b03f0_1 *)sub_1400b03f0(a2, &local_a0, (void *)a1 + 24);
                local_39 = 1;
                *(uint32_u *)local_40 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                sub_1400be580(&local_a0, &local_70, 1);
                goto L_b6;
            }
        }
        sub_1400be580(a2, &local_70, 1);
        *(uint32_u *)local_40 = 0;
    L_b6:
        v3 = (struct s_1400a1ae0_0 *)sub_1400a1ae0((void *)a1 + 120, &local_70);
        local_70 = (uint64_t)&g_141fff7e0;
        v4 = local_60;
        v5 = local_58;
        v6 = v4 < v5 ? v4 : v5;
        v7 = (void *)local_50;
        if (v6 != 0) {
            v8 = v7 + (v6 << 3);
            v9 = v6 & 7;
            if (v9 == 0) {
                v10 = v6;
            } else {
                v11 = 0;
                do {
                    v8 = v8 - 8;
                    *(uint64_u *)v8 = 0;
                    v11 = v11 + 1;
                } while (v9 != v11);
                v10 = v6 - v11;
            }
            if (v6 - 1 >= 7) {
                v12 = 0;
                do {
                    v13 = v8 + (v12 << 3);
                    *(uint64_u *)(v13 - 8) = 0;
                    *(uint64_u *)(v13 - 16) = 0;
                    *(uint64_u *)(v13 - 24) = 0;
                    *(uint64_u *)(v13 - 32) = 0;
                    *(uint64_u *)(v13 - 40) = 0;
                    *(uint64_u *)(v13 - 48) = 0;
                    *(uint64_u *)(v13 - 56) = 0;
                    *(uint64_u *)(v13 - 64) = 0;
                    v12 = v12 - 8;
                } while (-v10 != v12);
            }
        }
        free(v7) /* likely */;
        if (*(uint8_t *)local_40 == 0) {
            return (uint64_t)v3;
        }
        local_a0 = (uint64_t)&g_141fff7e0;
        v14 = local_90;
        v15 = local_88;
        v16 = v14 < v15 ? v14 : v15;
        v17 = (void *)local_80;
        if (v16 == 0) {
            free(v17) /* likely */;
            return (uint64_t)v3;
        }
        v18 = v17 + (v16 << 3);
        v19 = v16 & 7;
        if (v19 == 0) {
            v20 = v16;
        } else {
            v21 = 0;
            do {
                v18 = v18 - 8;
                *(uint64_u *)v18 = 0;
                v21 = v21 + 1;
            } while (v19 != v21);
            v20 = v16 - v21;
        }
        if (v16 - 1 >= 7) {
            v22 = 0;
            do {
                v23 = v18 + (v22 << 3);
                *(uint64_u *)(v23 - 8) = 0;
                *(uint64_u *)(v23 - 16) = 0;
                *(uint64_u *)(v23 - 24) = 0;
                *(uint64_u *)(v23 - 32) = 0;
                *(uint64_u *)(v23 - 40) = 0;
                *(uint64_u *)(v23 - 48) = 0;
                *(uint64_u *)(v23 - 56) = 0;
                *(uint64_u *)(v23 - 64) = 0;
                v22 = v22 - 8;
            } while (-v20 != v22);
        }
        free(v17) /* likely */;
    } else {
        sub_14009ec60(a1->f0x68_64, a2->f0x20_64, 1, a1->f0x38_64, v1);
        v3 = (void *)a1 + 72;
    }
    return (uint64_t)v3;
}
