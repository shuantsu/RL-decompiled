/* sub_140c51b30 @ 0x140c51b30
 * 466 bytes, 23 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c51b42 sub_140c6ce90
 *   0x140c51b92 (indirect)
 *   0x140c51c10 (indirect)
 *   0x140c51c1d sub_140c6ad10
 *   0x140c51c91 (indirect)
 *   0x140c51cc1 (indirect)
 *   0x140c51cdd (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140c51b30(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c51b30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51b30_2) == 24, "");

struct s_140c51b30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51b30_32) == 16, "");

struct s_140c6ad10_0; /* likely: accessed elsewhere (types.h) */

// 0x140c51b30 sub_140c51b30 (466 bytes)
// likely: the result (heuristic)
uint64_t sub_140c51b30(void *a1, uint64_t a2, struct s_140c51b30_2 *a3, uint64_t a4)
{
    struct s_140c51b30_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v12, v14, v18, v20, v21, v25, v27, v29;
    void *v4, *v5, *v9, *v10, *v11, *v13, *v16, *v17, *v19, *v22, *v23, *v24, *v26, *v28;
    struct s_140c6ad10_0 *v15;

    sub_140c6ce90(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 40;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
            v9 = (void *)v3 + v8 * 40;
            v10 = v9 + 16;
        } while (*(uint64_u *)v10 != -2);
        v11 = v4 + 24;
        v12 = *(uint64_u *)v11;
        if (v12 != v2) {
            v13 = (void *)v3 + ((v12 * 5 + 2) << 3);
            v14 = *(uint64_u *)v13;
            while (v14 != v2) {
                v13 = (void *)v3 + ((v14 * 5 + 2) << 3);
                v14 = *(uint64_u *)v13;
            }
            *(uint64_u *)v10 = v6;
            v15 = *(ptr_u *)v11;
            *(ptr_u *)(v9 + 24) = v15;
            v16 = v4 + 32;
            *(uint128_u *)(v9 + 32) = *(uint128_u *)v16;
            v17 = v4 + 48;
            v18 = *(uint64_u *)v17;
            *(uint64_u *)(v9 + 48) = v18;
            if (v18 != 0) {
                v19 = *(ptr_u *)&g_1424f43b0;
                v15 = (struct s_140c6ad10_0 *)VCALL(v19, 204)(v19, v18, v9, v6) /* likely */;
            }
            *(uint64_u *)v13 = v8;
            *(uint128_u *)v16 = *(uint128_u *)a3;
            v20 = a3->f0x10_64;
            v21 = *(uint64_u *)v17;
            if (v20 != 0) {
                v22 = *(ptr_u *)&g_1424f43b0;
                v15 = (struct s_140c6ad10_0 *)VCALL(v22, 204)(v22, v20) /* likely */;
            }
            *(uint64_u *)v17 = v20;
            if (v21 != 0) {
                v23 = *(ptr_u *)&g_1424f43b0;
                v15 = (struct s_140c6ad10_0 *)VCALL(v23, 230)(v23, v21) /* likely */;
            }
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v10 = v6;
            *(uint64_u *)(v9 + 24) = *(uint64_u *)v11;
            v24 = v4 + 32;
            *(uint128_u *)(v9 + 32) = *(uint128_u *)v24;
            v25 = *(uint64_u *)(v4 + 48);
            *(uint64_u *)(v9 + 48) = v25;
            if (v25 != 0) {
                v26 = *(ptr_u *)&g_1424f43b0;
                VCALL(v26, 204)(v26, v25, v9, v6) /* likely */;
            }
            v15 = (struct s_140c6ad10_0 *)sub_140c6ad10(v24, a3);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint128_u *)(v4 + 32) = *(uint128_u *)a3;
        v27 = a3->f0x10_64;
        *(uint64_u *)(v4 + 48) = v27;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            v29 = VCALL(v28, 204)(v28, v27, __noarg, v6) /* likely */;
            *(uint64_u *)(v4 + 24) = v2;
            return v29;
        }
        v15 = (struct s_140c6ad10_0 *)(v2 * 5);
    }
    *(uint64_u *)(v4 + 24) = v2;
    return (uint64_t)v15;
}
