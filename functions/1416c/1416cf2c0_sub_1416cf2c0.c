/* sub_1416cf2c0 @ 0x1416cf2c0
 * 728 bytes, 33 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cf415 sub_1416d1530
 *   0x1416cf4b0 sub_1416cf6b0
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205e470 g_14205e470 addr
 *   0x14205e471 g_14205e471 addr
 *   0x14205e500 g_14205e500 read|addr|indexed 1
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205ef30 g_14205ef30 read|addr|indexed 1
 *   0x14205f030 g_14205f030 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_1416cf2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416cf2c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416cf2c0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[118];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[264];
    uint64_t f0x190_64; /* pointer */
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64; /* pointer */
    uint64_t f0x1a8_64; /* pointer */
    uint64_t f0x1b0_64; /* pointer */
    uint64_t f0x1b8_64; /* pointer */
    uint64_t f0x1c0_64; /* pointer */
    uint64_t f0x1c8_64; /* pointer */
    uint64_t f0x1d0_64; /* pointer */
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cf2c0_0) == 488, "");

struct s_1416cf2c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cf2c0_32) == 2, "");

// 0x1416cf2c0 sub_1416cf2c0 (728 bytes)
// likely: the result (heuristic)
void *sub_1416cf2c0(struct s_1416cf2c0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1416cf2c0_0 *v1;
    int64_t v2, v3, v5;
    int32_t v4, v11, v17;
    uint32_t v6, v14;
    uint8_t v7, v16;
    struct s_1416cf2c0_32 *v8;
    void *v9;
    uint16_t v10, v15;
    uint64_t v12, v13;

    v1 = a1;
    v2 = 236;
    for (;;) {
        v1->f0x0_8 = *(uint8_t *)((void *)&g_14205e470 - (uint64_t)a1 + (uint64_t)v1);
        v1->f0x1_8 = *(uint8_t *)((void *)&g_14205e471 - (uint64_t)a1 + (uint64_t)v1);
        v3 = v2 - 1;
        if (v2 != 1) {
            v1 = (void *)v1 + 2;
            v2 = v3;
        } else {
            break;
        }
    }
    v4 = v3;
    v5 = v3;
    v6 = v4;
    do {
        v7 = *(uint8_t *)(g_14205e500 + v5);
        if (v7 != 28 && v7 != 0 && *(uint32_u *)(a2 + (v5 << 2)) != v6) {
            return NULL;
        }
        v5 = v5 + 1;
        v6 = v6 + 1;
    } while (v5 < 128);
    v8 = (void *)a1 + 1000;
    v9 = (void *)a1 + 488;
    v10 = v3;
    for (;;) {
        v11 = *(uint32_u *)((void *)v8 + ((uint64_t)a2 - (uint64_t)a1) - 1000);
        if (v11 != -1) {
            if (v11 > -1) {
                if (v11 > 127) {
                    if ((int32_t)sub_1416d1530((uint32_t)v11) <= -1) {
                        *(uint8_t *)((void *)a1 + v3 + 144) = 0;
                        *(uint16_u *)v9 = 0xffff;
                        v8->f0x0_16 = 1;
                        goto continue_b27;
                    }
                    if (v11 > 65535) {
                        a1 = NULL;
                        return (void *)a1;
                    }
                    v12 = (int64_t)v11 >> 8;
                    v13 = (uint32_t)(v11 >> 5) & 7;
                    v14 = shl32(1, (uint8_t)((uint32_t)v11 & 0x1f));
                    if ((*(uint32_u *)(g_14205ea30 + ((v13 + ((uint64_t)*(uint8_t *)(g_14205ef30 + v12) << 3)) << 2)) & v14) == 0) {
                        *(uint8_t *)((void *)a1 + v3 + 144) = (*(uint32_u *)(g_14205ea30 + ((v13 + ((uint64_t)*(uint8_t *)(g_14205f030 + v12) << 3)) << 2)) & v14) != 0 ? (uint32_t)26 : 28;
                    } else {
                        *(uint8_t *)((void *)a1 + v3 + 144) = 22;
                    }
                    v8->f0x0_8 = (uint8_t)sub_1416cf6b0((uint32_t)v11, (void *)a1 + 1001 + ((int64_t)v4 << 2));
                    v15 = v11;
                    v10 = 0;
                } else {
                    v16 = *(uint8_t *)(g_14205e500 + v11);
                    if (v16 != 28 && v16 != 0 && v11 != v4) {
                        a1 = NULL;
                        return (void *)a1;
                    }
                    *(uint8_t *)((void *)a1 + v3 + 144) = v16;
                    v8->f0x1_8 = v11;
                    v8->f0x0_8 = 1;
                    v15 = v11 == 0 ? 0xffff : (uint16_t)v11;
                }
                *(uint16_u *)v9 = v15;
                goto continue_b27;
            }
            if (v11 >= -4) {
                *(uint8_t *)((void *)a1 + v3 + 144) = 3 - (uint8_t)v11;
                v8->f0x0_8 = 0;
                *(uint16_u *)v9 = v10;
                goto continue_b27;
            }
            a1 = NULL;
            return (void *)a1;
        }
        *(uint8_t *)((void *)a1 + v3 + 144) = 1;
        *(uint16_u *)v9 = 0xffff;
        v8->f0x0_16 = 1;
    continue_b27:
        v17 = v4 + 1;
        if (v17 >= 256) {
            a1->f0x1e0_64 = a4;
            a1->f0x1d8_64 = a3;
            if (a3 != 0) {
                a1->f0x190_64 = (uint64_t)sub_1416d5ba0;
                a1->f0x198_64 = (uint64_t)sub_1416d5ba0;
                a1->f0x1a0_64 = (uint64_t)sub_1416d5ba0;
                a1->f0x1a8_64 = (uint64_t)sub_1416d5c10;
                a1->f0x1b0_64 = (uint64_t)sub_1416d5c10;
                a1->f0x1b8_64 = (uint64_t)sub_1416d5c10;
                a1->f0x1c0_64 = (uint64_t)sub_1416d5b60;
                a1->f0x1c8_64 = (uint64_t)sub_1416d5b60;
                a1->f0x1d0_64 = (uint64_t)sub_1416d5b60;
            }
            a1->f0x78_64 = (uint64_t)sub_1416d5d30;
            a1->f0x80_64 = (uint64_t)sub_1416d5c80;
            break;
        }
        v8 = (void *)v8 + 4;
        v3 = v3 + 1;
        v9 = v9 + 2;
        v4 = v17;
    }
    return (void *)a1;
}
