/* sub_1417e4060 @ 0x1417e4060
 * 546 bytes, 28 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417e4088 sub_14186c480
 *   0x1417e4092 sub_14186c0b0
 *   0x1417e40d8 sub_141871c10
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417e4060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e4060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4060_1) == 776, "");

struct s_1417e4060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[896];
    uint64_t f0x468_64; /* pointer */
    uint64_t f0x470_64; /* pointer */
    uint8_t _pad_0x478[8];
    uint64_t f0x480_64; /* pointer */
    uint64_t f0x488_64; /* pointer */
    uint8_t _pad_0x490[360];
    uint64_t f0x5f8_64; /* pointer */
    uint64_t f0x600_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4060_0) == 1544, "");

struct s_141871c10_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e4060 sub_1417e4060 (546 bytes)
// likely: the result (heuristic)
uint64_t sub_1417e4060(struct s_1417e4060_0 *a1, struct s_1417e4060_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8, v11, v12, v15, v16, v17;
    struct s_141871c10_0 *v3;
    uint32_t v4, v6, v10;
    void *v9, *v13, *v18;
    int64_t v14, v19;

    sub_14186c480(a2, 0, (void *)a1 + 216);
    sub_14186c0b0(a2, 1);
    if ((uint32_t)((a1->f0xe0_64 - a1->f0xd8_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)(uint32_t)v1 << 3;
            v3 = *(ptr_u *)(v2 + a1->f0xd8_64);
            sub_141871c10(v3, a2);
            v4 = ((uint64_t)v3 == *(uint64_u *)(v2 + a1->f0xd8_64) ? (uint32_t)v1 : (uint32_t)(v1 - 1)) + 1;
            v1 = v4;
        } while (v4 < (uint32_t)((a1->f0xe0_64 - a1->f0xd8_64) >> 3));
    }
    v5 = a2->f0x300_64;
    if ((uint32_t)((a1->f0x470_64 - a1->f0x468_64) >> 3) != 0) {
        v6 = 0;
        do {
            v7 = a1->f0x468_64;
            v8 = ((uint64_t)v6 << 3) + v7;
            if (*(uint64_u *)v8 != v5) {
                v6 = v6 + 1;
            } else {
                v9 = (void *)a1->f0x470_64;
                if (v6 != (uint32_t)(((uint64_t)v9 - v7) >> 3) - 1) {
                    *(uint64_u *)v8 = *(uint64_u *)(v9 - 8);
                }
                a1->f0x470_64 = a1->f0x470_64 - 8;
            }
        } while (v6 < (uint32_t)((a1->f0x470_64 - a1->f0x468_64) >> 3));
    }
    if ((uint32_t)((a1->f0x488_64 - a1->f0x480_64) >> 3) != 0) {
        v10 = 0;
        do {
            v11 = a1->f0x480_64;
            v12 = ((uint64_t)v10 << 3) + v11;
            if (*(uint64_u *)v12 != v5) {
                v10 = v10 + 1;
            } else {
                v13 = (void *)a1->f0x488_64;
                if (v10 != (uint32_t)(((uint64_t)v13 - v11) >> 3) - 1) {
                    *(uint64_u *)v12 = *(uint64_u *)(v13 - 8);
                }
                a1->f0x488_64 = a1->f0x488_64 - 8;
            }
        } while (v10 < (uint32_t)((a1->f0x488_64 - a1->f0x480_64) >> 3));
    }
    v14 = a1->f0x600_64 - a1->f0x5f8_64;
    if ((uint32_t)((uint64_t)v14 >> 3) == 0) {
        return v14 >> 3;
    }
    v15 = 0;
    do {
        v16 = a1->f0x5f8_64;
        v17 = (v15 << 3) + v16;
        if (*(uint64_u *)v17 != (uint64_t)a2) {
            v15 = (uint32_t)v15 + 1;
        } else {
            v18 = (void *)a1->f0x600_64;
            if ((uint32_t)v15 != (uint32_t)(((uint64_t)v18 - v16) >> 3) - 1) {
                *(uint64_u *)v17 = *(uint64_u *)(v18 - 8);
            }
            a1->f0x600_64 = a1->f0x600_64 - 8;
        }
        v19 = a1->f0x600_64 - a1->f0x5f8_64;
    } while ((uint32_t)v15 < (uint32_t)((uint64_t)v19 >> 3));
    return v19 >> 3;
}
