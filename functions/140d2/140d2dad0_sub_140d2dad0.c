/* sub_140d2dad0 @ 0x140d2dad0
 * 866 bytes, 22 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2db1c sub_140324c10
 *   0x140d2db42 sub_1402dae00
 *   0x140d2dbaf sub_140d18620
 *   0x140d2dbd4 sub_140d18620
 *   0x140d2dbf9 sub_140d18620
 *   0x140d2dc1e sub_140d18620
 *   0x140d2dc43 sub_140d18620
 *   0x140d2dc68 sub_140d18620
 *   0x140d2dc98 sub_140324c10
 *   0x140d2dcc2 sub_1402dae00
 *   0x140d2dd32 sub_1405d39a0
 *   0x140d2dd57 sub_1405d39a0
 *   0x140d2dd7c sub_1405d39a0
 *   0x140d2de0c sub_140324c10
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ded0 g_14250ded0 read 8
 *   0x14250e0f0 g_14250e0f0 read 8
 *   0x14250e2a0 g_14250e2a0 read 8
 *   0x14250e3d0 g_14250e3d0 read 8
 *   0x14250e438 g_14250e438 read 8
 * interface:
 *   signature: void sub_140d2dad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d2dad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[128];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[24];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[24];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[4];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2dad0_0) == 440, "");

// 0x140d2dad0 sub_140d2dad0 (866 bytes)
// likely: that there is no result (heuristic)
void sub_140d2dad0(struct s_140d2dad0_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v8, v12, v15;
    int32_t v2, v3, v4, v6, v7, v9, v10, v11, v13, v14;
    uint32_t local_28;
    uint64_t local_24;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    a1->f0x118_32 = 0;
    if (a1->f0x11c_32 != 0) {
        a1->f0x11c_32 = 0;
        v1 = a1->f0x110_64;
        if (v1 != 0) {
            a1->f0x110_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x140_64 = 0;
    a1->f0x138_32 = 0;
    if (a1->f0x13c_32 != 0) {
        a1->f0x13c_32 = 0;
        sub_1402dae00((void *)a1 + 288, 0);
    }
    v2 = a1->f0x158_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a1->f0x150_64;
                v6 = v4 + 1;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 328 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v7 = a1->f0x158_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    local_24 = *(uint64_u *)&g_14250e438;
    local_28 = 0;
    sub_140d18620((void *)a1 + 272, shadow_0, &local_28, 0);
    local_24 = *(uint64_u *)&g_14250e438;
    local_28 = 4;
    sub_140d18620((void *)a1 + 272, shadow_0, &local_28, 0);
    local_24 = *(uint64_u *)&g_14250ded0;
    local_28 = 1;
    sub_140d18620((void *)a1 + 272, shadow_0, &local_28, 0);
    local_24 = *(uint64_u *)&g_14250e2a0;
    local_28 = 2;
    sub_140d18620((void *)a1 + 272, shadow_0, &local_28, 0);
    local_24 = *(uint64_u *)&g_14250e3d0;
    local_28 = 3;
    sub_140d18620((void *)a1 + 272, shadow_0, &local_28, 0);
    local_24 = *(uint64_u *)&g_14250e0f0;
    local_28 = 5;
    sub_140d18620((void *)a1 + 272, shadow_0, &local_28, 0);
    a1->f0x168_32 = 0;
    if (a1->f0x16c_32 != 0) {
        a1->f0x16c_32 = 0;
        v8 = a1->f0x160_64;
        if (v8 != 0) {
            a1->f0x160_64 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    a1->f0x190_64 = 0;
    a1->f0x188_32 = 0;
    if (a1->f0x18c_32 != 0) {
        a1->f0x18c_32 = 0;
        sub_1402dae00((void *)a1 + 368, 0);
    }
    v9 = a1->f0x1a8_32;
    if (v9 != 0 && v9 >= 1) {
        v10 = v9;
        v11 = 0;
        do {
            v12 = a1->f0x1a0_64;
            v13 = v11 + 1;
            *(uint32_u *)(((v12 == 0 ? (uint64_t)a1 + 408 : 0) | v12) + ((((int64_t)v10 - 1) & v11) << 2)) = 0xffffffff;
            v14 = a1->f0x1a8_32;
            v10 = v14;
            v11 = v13;
        } while (v11 < v10);
    }
    shadow_1 = 2;
    shadow_1_4 = 1;
    sub_1405d39a0((void *)a1 + 352, shadow_0, &shadow_1, 0);
    shadow_1 = 3;
    shadow_1_4 = 4;
    sub_1405d39a0((void *)a1 + 352, shadow_0, &shadow_1, 0);
    shadow_1 = 5;
    shadow_1_4 = 3;
    sub_1405d39a0((void *)a1 + 352, shadow_0, &shadow_1, 0);
    *(uint128_u *)((void *)a1 + 104) = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    *(uint128_u *)((void *)a1 + 144) = 0;
    *(uint128_u *)((void *)a1 + 160) = 0;
    *(uint128_u *)((void *)a1 + 176) = 0;
    *(uint128_u *)((void *)a1 + 192) = 0;
    *(uint128_u *)((void *)a1 + 208) = 0;
    *(uint128_u *)((void *)a1 + 224) = 0;
    *(uint128_u *)((void *)a1 + 240) = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x60_64 = 0x4000000000000000;
    a1->f0x78_64 = a2;
    a1->f0x108_32 = 0;
    if (a1->f0x10c_32 != 0) {
        a1->f0x10c_32 = 0;
        v15 = a1->f0x100_64;
        if (v15 != 0) {
            a1->f0x100_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    a1->f0x1b0_64 = 0;
    return;
}
