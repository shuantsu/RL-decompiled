/* sub_1401444e0 @ 0x1401444e0
 * 504 bytes, 11 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401446e0, unwind sub_1401447d0, unwind sub_1401447f0, unwind sub_140144820, unwind sub_1401448d0, unwind sub_140144900, unwind sub_140144930, unwind sub_140144a10 (+1)
 * calls:
 *   0x140144526 sub_14038f5c0
 *   0x140144535 sub_1400b7f70
 *   0x14014454d class_141fff7e0::class_141fff7e0
 *   0x14014455d class_141fff7e0::class_141fff7e0
 *   0x140144575 class_141fff7e0::class_141fff7e0
 *   0x140144585 class_141fff7e0::class_141fff7e0
 *   0x1401445a7 sub_1400fcbd0
 *   0x1401445dc sub_1400b8d70
 *   0x1401445f0 sub_1400b8d70
 *   0x1401445f9 sub_1400fcc80
 *   0x140144623 sub_1400fc5e0
 *   0x1401446b1 free (import)
 *   0x1401446ba sub_1400fccc0
 *   0x1401446c3 sub_1400fe630
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_1401444e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401444e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401444e0_0) == 24, "");

struct s_1400b7f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1401444e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401444e0_32) == 128, "");

struct s_1401444e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401444e0_33) == 225, "");

struct s_1401444e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401444e0_34) == 24, "");

struct s_1401444e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401444e0_35) == 24, "");

// 0x1401444e0 sub_1401444e0 (504 bytes)
// likely: the result (heuristic)
uint64_t sub_1401444e0(struct s_1401444e0_0 *a1, uint64_t a2)
{
    struct s_1400b7f70_0 *v1;
    void *v2, *v3, *v10, *v15;
    struct s_1401444e0_32 *v4;
    struct s_1401444e0_33 *v5;
    uint64_t v6, v7, v8, v9, v11, v12, v13, v14;
    uint128_t local_a8;
    uint8_t local_5c[4];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x1420048f0;
    *(uint64_u *)((void *)a1 + 8) = 0x142004960;
    v1 = (struct s_1400b7f70_0 *)sub_14038f5c0(168) /* likely */;
    local_30 = (uint64_t)v1;
    sub_1400b7f70(v1, a2);
    a1->f0x10_64 = local_30;
    v2 = (void *)a1 + 24;
    local_30 = (uint64_t)a1;
    class_141fff7e0__ctor((struct class_141fff7e0 *)v2);
    v3 = (void *)(local_30 + 72);
    class_141fff7e0__ctor((struct class_141fff7e0 *)v3);
    v4 = (struct s_1401444e0_32 *)local_30;
    v4->f0x78_64 = (uint64_t)&g_142002818;
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)v4 + 128));
    class_141fff7e0__ctor((struct class_141fff7e0 *)(local_30 + 176));
    v5 = (struct s_1401444e0_33 *)local_30;
    local_58 = (uint64_t)v5 + 120;
    v5->f0xe0_8 = 1;
    sub_1400fcbd0(&local_a8, a2, 48);
    local_a8 = u128(0x142000320, 0x1420001b0);
    sub_1400b8d70(*(uint64_u *)(local_30 + 16), &local_a8, v2);
    sub_1400b8d70(*(uint64_u *)(local_30 + 16), &local_a8, v3);
    if ((uint8_t)sub_1400fcc80(&local_a8) == 0) {
        local_48 = 0xffffffffffffffff;
        *(uint128_u *)local_40 = 0;
        sub_1400fc5e0(&local_a8, local_50, local_5c);
        v6 = local_48;
        v7 = *(uint64_u *)local_40;
        v8 = v6 < v7 ? v6 : v7;
        v9 = *(uint64_u *)&local_40[8];
        if (v8 != 0) {
            v10 = (void *)(v9 + v8);
            v11 = v8 & 7;
            if (v11 == 0) {
                v12 = v8;
            } else {
                v13 = 0;
                do {
                    v10 = v10 - 1;
                    *(uint8_t *)v10 = 0;
                    v13 = v13 + 1;
                } while (v11 != v13);
                v12 = v8 - v13;
            }
            if (v8 - 1 >= 7) {
                v14 = 0;
                do {
                    v15 = v10 + v14;
                    *(uint8_t *)(v15 - 1) = 0;
                    *(uint8_t *)(v15 - 2) = 0;
                    *(uint8_t *)(v15 - 3) = 0;
                    *(uint8_t *)(v15 - 4) = 0;
                    *(uint8_t *)(v15 - 5) = 0;
                    *(uint8_t *)(v15 - 6) = 0;
                    *(uint8_t *)(v15 - 7) = 0;
                    *(uint8_t *)(v15 - 8) = 0;
                    v14 = v14 - 8;
                } while (-v12 != v14);
            }
        }
        free(v9) /* likely */;
    }
    sub_1400fccc0(&local_a8);
    sub_1400fe630(&local_a8);
    return local_30;
}
