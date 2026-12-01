/* sub_140f7ec70 @ 0x140f7ec70
 * 554 bytes, 25 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7ec89 sub_14038f5c0
 *   0x140f7ecf6 sub_140f8f190
 *   0x140f7ed1d sub_140f813f0
 *   0x140f7ed65 sub_14038f5c0
 *   0x140f7ee07 sub_140f813f0
 *   0x140f7ee40 sub_14038f780
 *   0x140f7ee4d sub_1417096b8
 *   0x140f7ee71 sub_14038f780
 *   0x140f7ee7e sub_1417096b8
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b28 g_142517b28 read 8
 *   0x142517b38 g_142517b38 read 8
 *   0x142517b48 g_142517b48 read 8
 *   0x142517b50 g_142517b50 read 4
 *   0x142517b58 g_142517b58 arg
 * interface:
 *   signature: void sub_140f7ec70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7ec70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ec70_32) == 16, "");

struct s_140f8f190_0; /* likely: accessed elsewhere (types.h) */

struct s_140f7ec70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ec70_33) == 100, "");

struct s_140f7ec70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ec70_34) == 52, "");

// 0x140f7ec70 sub_140f7ec70 (554 bytes)
// likely: that there is no result (heuristic)
void sub_140f7ec70(void)
{
    struct s_140f7ec70_32 *v1, *v7;
    int32_t v2, v3, v6, v10, v11, v12, v17, v18, v19;
    uint32_t v4, v5;
    uint64_t v8, v13, v14, v15;
    struct s_140f7ec70_34 *v9;
    uint16_t v16;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0xffff;
    v1 = (struct s_140f7ec70_32 *)sub_14038f5c0(16) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
    }
    if (*(int32_u *)&g_142517b50 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (uint32_t)sub_140f8f190(*(uint64_u *)&g_142517b38, *(uint64_u *)&g_142517b48 + ((int64_t)v2 << 2), &g_142517b58, &shadow_0, 0);
            if (v4 != 0) {
                v5 = (((uint32_t)1 << ((uint8_t)*(uint32_u *)(*(uint64_u *)&g_142517b38 + 96) & 0x1f)) - 1) & v4;
                sub_140f813f0(v1, v1->f0x8_32 + 1);
                *(uint32_u *)(v1->f0x0_64 + ((int64_t)(int32_t)(v1->f0x8_32 - 1) << 2)) = v5;
            }
            v6 = v3 + 1;
            v2 = v2 + 3;
            v3 = v6;
        } while (v3 < *(int32_u *)&g_142517b50);
    }
    if ((int32_t)v1->f0x8_32 >= 1) {
        do {
            v7 = (struct s_140f7ec70_32 *)sub_14038f5c0(16) /* likely */;
            shadow_1 = (uint64_t)v7;
            if (v7 != NULL) {
                v7->f0x0_64 = 0;
                v7->f0x8_64 = 0;
            }
            if ((int32_t)v1->f0x8_32 < 1) goto continue_b22;
            v8 = 0;
            v9 = *(ptr_u *)&g_142517b28;
            v10 = 0;
            do {
                v11 = *(uint32_u *)(v8 + v1->f0x0_64);
                *(uint16_u *)(v9->f0x18_64 + ((int64_t)v11 << 1)) = 0;
                v9 = *(ptr_u *)&g_142517b28;
                v12 = v9->f0x30_32;
                v13 = v9->f0x8_64 + ((int64_t)((v12 * v11) << 1) << 1);
                if (v12 < 1) goto continue_b21;
                v14 = (uint32_t)v12;
                v15 = 0;
                do {
                    v16 = *(uint16_u *)(v13 + ((int64_t)(int32_t)(v14 + v15) << 1));
                    if (v16 != 0xffff && *(uint16_u *)(v9->f0x18_64 + ((uint64_t)v16 << 1)) != 0) {
                        sub_140f813f0(v7, v7->f0x8_32 + 1);
                        *(uint32_u *)(v7->f0x0_64 + ((int64_t)(int32_t)(v7->f0x8_32 - 1) << 2)) = v16;
                        v9 = *(ptr_u *)&g_142517b28;
                    }
                    v17 = v9->f0x30_32;
                    v18 = (uint32_t)v15 + 1;
                    v14 = (uint32_t)v17;
                    v15 = (uint32_t)v18;
                } while (v18 < v17);
            continue_b21:
                v19 = v10 + 1;
                v8 = v8 + 4;
                v10 = v19;
            } while (v10 < (int32_t)v1->f0x8_32);
        continue_b22:
            sub_14038f780();
            sub_14038f780();
            v1 = v7;
        } while ((int32_t)v1->f0x8_32 > 0);
    }
    sub_14038f780();
    sub_14038f780();
    return;
}
