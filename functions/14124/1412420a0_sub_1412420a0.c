/* sub_1412420a0 @ 0x1412420a0
 * 577 bytes, 32 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412420ad __chkstk
 *   0x1412420ca sub_1412423b0
 *   0x1412420f8 sub_14121efa0
 *   0x141242132 sub_14121efa0
 *   0x14124214a sub_1411f0d20
 *   0x14124216a sub_1411f0d20
 *   0x1412421af sub_141237fc0
 *   0x141242233 sub_141237fc0
 *   0x1412422ba sub_14121f720
 * tail calls:
 *   sub_141241fa0
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f88f30 g_141f88f30 arg
 *   0x141f88fa0 g_141f88fa0 arg
 * interface:
 *   signature: i64@rax sub_1412420a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412420a0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1412420a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412420a0_16) == 16, "");

struct s_1412420a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412420a0_33 * */
    uint64_t f0x8_64; /* struct s_1412420a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412420a0_32) == 16, "");

struct s_1412420a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412420a0_33) == 20, "");

struct s_1412420a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412420a0_34) == 20, "");

// 0x1412420a0 sub_1412420a0 (577 bytes)
// likely: the result (heuristic)
uint64_t sub_1412420a0(void *a1, void *a2, void *a3, int32_t a4)
{
    int64_t v1, v9;
    uint32_t v2, v13, v14, v15, v17, v21, v22, v23, v24;
    uint64_t v3, v6, v7, v10, v11, v16, v18, v19, v25;
    struct s_1412420a0_16 *v4;
    struct s_1412420a0_32 *v5;
    bool v8;
    uint8_t v12, v20;

    __chkstk();
    v1 = a4;
    v2 = a4;
    v3 = sub_1412423b0(a2, a3, (uint32_t)a4);
    if ((int32_t)v3 >= 0) {
        return sub_141241fa0(a1, a2, (uint32_t)v3);
    }
    v4 = (struct s_1412420a0_16 *)sub_14121efa0(&g_141f88fa0);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4->f0x0_32 = 1;
    v5 = (struct s_1412420a0_32 *)sub_14121efa0(&g_141f88f30);
    v4->f0x8_64 = (uint64_t)v5;
    if (v5 == NULL) {
        sub_14121f720(v4, &g_141f88fa0);
        return 0;
    }
    if (v5->f0x0_64 == 0) {
        v6 = sub_1411f0d20();
        *(uint64_u *)v4->f0x8_64 = v6;
        if (v6 == 0) {
            sub_14121f720(v4, &g_141f88fa0);
            return 0;
        }
    }
    if (*(uint64_u *)(v4->f0x8_64 + 8) == 0) {
        v7 = sub_1411f0d20();
        *(uint64_u *)(v4->f0x8_64 + 8) = v7;
        if (v7 == 0) {
            sub_14121f720(v4, &g_141f88fa0);
            return 0;
        }
    }
    v8 = a4 < 1;
    if (!v8) {
        v9 = v1;
        do {
            if (*(uint8_t *)(a2 + v9 - 1) != 0) break;
            v2 = v2 - 1;
            v9 = v9 - 1;
        } while (v9 > 0);
    }
    if ((uint32_t)sub_141237fc0(*(uint64_u *)v4->f0x8_64, a2, v2) == 0) {
        sub_14121f720(v4, &g_141f88fa0);
        return 0;
    }
    v10 = *(uint64_u *)v4->f0x8_64 + 16;
    *(uint32_u *)v10 = *(uint32_u *)v10 & 0xfffffff8;
    v11 = *(uint64_u *)v4->f0x8_64 + 16;
    *(uint32_u *)v11 = *(uint32_u *)v11 | 8;
    if ((int32_t)v2 >= 1) {
        v12 = *(uint8_t *)(a2 + (int32_t)v2 - 1);
        if ((v12 & 0x7f) == 0) {
            v13 = 1;
        } else {
            v14 = 1;
            do {
                v15 = v14 + 1;
                v14 = v15;
            } while ((v12 & ((uint32_t)255 >> ((uint8_t)v14 & 0x1f))) != 0);
            v13 = v15;
        }
        v16 = *(uint64_u *)v4->f0x8_64 + 16;
        *(uint32_u *)v16 = *(uint32_u *)v16 | (8 - v13);
    }
    if (!v8) {
        v17 = v1;
        for (;;) {
            if (*(uint8_t *)(a3 + v1 - 1) != 255) {
                v1 = v17;
                break;
            }
            v17 = v17 - 1;
            v1 = v1 - 1;
            if (v1 <= 0) {
                v1 = v17;
                break;
            }
        }
    }
    if ((uint32_t)sub_141237fc0(*(uint64_u *)(v4->f0x8_64 + 8), a3, (uint32_t)v1) == 0) {
        sub_14121f720(v4, &g_141f88fa0);
        return 0;
    }
    v18 = *(uint64_u *)(v4->f0x8_64 + 8) + 16;
    *(uint32_u *)v18 = *(uint32_u *)v18 & 0xfffffff8;
    v19 = *(uint64_u *)(v4->f0x8_64 + 8) + 16;
    *(uint32_u *)v19 = *(uint32_u *)v19 | 8;
    if ((int32_t)v1 < 1) {
        *(ptr_u *)a1 = v4;
        return 1;
    }
    v20 = *(uint8_t *)(a3 + (int32_t)v1 - 1);
    if ((v20 & 0x7f) == 127) {
        v21 = 1;
    } else {
        v22 = 1;
        do {
            v23 = v22 + 1;
            v24 = (uint32_t)255 >> ((uint8_t)v23 & 0x1f);
            v22 = v23;
        } while ((v20 & v24) != v24);
        v21 = v23;
    }
    v25 = *(uint64_u *)(v4->f0x8_64 + 8) + 16;
    *(uint32_u *)v25 = *(uint32_u *)v25 | (8 - v21);
    *(ptr_u *)a1 = v4;
    return 1;
}
