/* sub_140151500 @ 0x140151500
 * 472 bytes, 11 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401516e0, unwind sub_1401517c0, unwind sub_1401517e0, unwind sub_140151890, unwind sub_1401518c0, unwind sub_140151a60, unwind sub_140151b40, unwind sub_140151c20
 * calls:
 *   0x140151544 sub_140142560
 *   0x140151558 sub_140138020
 *   0x140151568 sub_140138020
 *   0x140151580 sub_140138020
 *   0x14015158d sub_140138020
 *   0x1401515a7 sub_1400fcbd0
 *   0x1401515dc sub_140141940
 *   0x1401515f0 sub_140141940
 *   0x1401515f9 sub_1400fcc80
 *   0x140151623 sub_1400fc5e0
 *   0x1401516b1 free (import)
 *   0x1401516ba sub_1400fccc0
 *   0x1401516c3 sub_1400fe630
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: i64@rax sub_140151500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140151500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151500_0) == 24, "");

struct s_140151500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151500_32) == 96, "");

struct s_140151500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151500_33) == 161, "");

struct s_140151500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140141940_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151500_34) == 24, "");

struct s_140141940_0; /* likely: accessed elsewhere (types.h) */

struct s_140151500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140141940_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151500_35) == 24, "");

// 0x140151500 sub_140151500 (472 bytes)
// likely: the result (heuristic)
uint64_t sub_140151500(struct s_140151500_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v8, *v13;
    struct s_140151500_32 *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v12;
    uint128_t local_98;
    uint8_t local_54[4];
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x142005f60;
    *(uint64_u *)((void *)a1 + 8) = 0x142005fd0;
    a1->f0x10_64 = sub_140142560(a2);
    local_30 = (uint64_t)a1;
    v1 = (void *)a1 + 24;
    sub_140138020(v1);
    v2 = (void *)(local_30 + 56);
    sub_140138020(v2);
    v3 = (struct s_140151500_32 *)local_30;
    v3->f0x58_64 = (uint64_t)&g_142002820;
    sub_140138020((void *)v3 + 96);
    sub_140138020(local_30 + 128);
    *(uint8_t *)(local_30 + 160) = 1;
    sub_1400fcbd0(&local_98, a2, 48);
    local_98 = u128(0x142000320, 0x1420001b0);
    sub_140141940(*(uint64_u *)(local_30 + 16), &local_98, v1);
    sub_140141940(*(uint64_u *)(local_30 + 16), &local_98, v2);
    if ((uint8_t)sub_1400fcc80(&local_98) == 0) {
        local_48 = 0xffffffffffffffff;
        *(uint128_u *)local_40 = 0;
        sub_1400fc5e0(&local_98, local_50, local_54);
        v4 = local_48;
        v5 = *(uint64_u *)local_40;
        v6 = v4 < v5 ? v4 : v5;
        v7 = *(uint64_u *)&local_40[8];
        if (v6 != 0) {
            v8 = (void *)(v7 + v6);
            v9 = v6 & 7;
            if (v9 == 0) {
                v10 = v6;
            } else {
                v11 = 0;
                do {
                    v8 = v8 - 1;
                    *(uint8_t *)v8 = 0;
                    v11 = v11 + 1;
                } while (v9 != v11);
                v10 = v6 - v11;
            }
            if (v6 - 1 >= 7) {
                v12 = 0;
                do {
                    v13 = v8 + v12;
                    *(uint8_t *)(v13 - 1) = 0;
                    *(uint8_t *)(v13 - 2) = 0;
                    *(uint8_t *)(v13 - 3) = 0;
                    *(uint8_t *)(v13 - 4) = 0;
                    *(uint8_t *)(v13 - 5) = 0;
                    *(uint8_t *)(v13 - 6) = 0;
                    *(uint8_t *)(v13 - 7) = 0;
                    *(uint8_t *)(v13 - 8) = 0;
                    v12 = v12 - 8;
                } while (-v10 != v12);
            }
        }
        free(v7) /* likely */;
    }
    sub_1400fccc0(&local_98);
    sub_1400fe630(&local_98);
    return local_30;
}
