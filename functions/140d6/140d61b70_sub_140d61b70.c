/* sub_140d61b70 @ 0x140d61b70
 * 615 bytes, 14 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d61c2d sub_1402d3fe0
 *   0x140d61c8b sub_1402d3fe0
 *   0x140d61cba sub_140d64ca0
 *   0x140d61ccf sub_140324820
 *   0x140d61d09 sub_140b67400
 *   0x140d61d11 EOS_EResult_ToString (import)
 *   0x140d61d1e sub_14038eaa0
 *   0x140d61d55 sub_140396550
 *   0x140d61d7c sub_14038f780
 *   0x140d61d91 sub_140324820
 *   0x140d61db0 sub_140d788b0
 *   0x140d61dbf __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2cd80 u"Failed to request linked accounts for id (%s) with error (%s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250f130 g_14250f130 arg
 * interface:
 *   signature: void sub_140d61b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d61b70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61b70_1) == 48, "");

struct s_140d61b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d788b0_0 * */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_140d61b70_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61b70_0) == 28, "");

struct s_140d61b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61b70_32) == 28, "");

struct s_140d61b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61b70_33) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d788b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d61b70 sub_140d61b70 (615 bytes)
// likely: that there is no result (heuristic)
void sub_140d61b70(struct s_140d61b70_0 *a1, struct s_140d61b70_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v12, v13;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11;
    struct s_140d61b70_32 *v14;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint8_t local_1d8[48];
    uint8_t local_1a8[16];
    uint8_t local_198[8];
    uint8_t local_190[48];
    uint8_t local_160[16];
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_138[256];
    uint64_t local_38;

    *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + (int64_t)(int32_t)a1->f0x18_32 * 80 + 72) = a2->f0x28_64;
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        if (v1 == 18) goto L_b11;
        sub_140b67400((int64_t)(int32_t)a1->f0x18_32 * 80 + *(uint64_u *)(a1->f0x10_64 + 8), &local_1e8);
        v2 = *(uint64_u *)(sub_14038eaa0(local_138, EOS_EResult_ToString(a2->f0x0_32) /* likely */) + 256);
        sub_140396550(*(uint64_u *)&g_1423b8e70, 223, u"Failed to request linked accounts for id (%s) with error (%s)", *(uint32_u *)local_1e0 != 0 ? local_1e8 : (uint64_t)&g_141a682c0, v2) /* likely */;
        v3 = (void *)local_38;
        if (v3 != NULL) {
            *(uint16_u *)v3 = 0;
            if (local_38 != (uint64_t)local_138) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_1e0 = 0;
        v4 = local_1e8;
    } else {
        v5 = (int64_t)(int32_t)a1->f0x18_32 * 80 + *(uint64_u *)(a1->f0x10_64 + 8);
        local_1e8 = (uint64_t)local_1d8;
        *(uint128_u *)local_1d8 = 0;
        *(uint128_u *)&local_1d8[16] = 0;
        *(uint128_u *)&local_1d8[32] = 0;
        *(uint128_u *)local_1a8 = 0;
        *(uint64_u *)local_198 = 0;
        *(uint64_u *)local_1d8 = *(uint64_u *)v5;
        v6 = (void *)(v5 + 8);
        *(uint128_u *)&local_1d8[8] = *(uint128_u *)v6;
        v7 = (void *)(v5 + 24);
        *(uint128_u *)&local_1d8[24] = *(uint128_u *)v7;
        v8 = (void *)(v5 + 40);
        *(uint64_u *)&local_1d8[40] = *(uint64_u *)v8;
        v9 = (void *)(v5 + 48);
        sub_1402d3fe0(local_1a8, v9);
        v10 = (void *)(v5 + 64);
        *(uint8_t *)local_198 = *(uint8_t *)v10;
        v11 = (void *)(v5 + 65);
        *(uint8_t *)&local_198[1] = *(uint8_t *)v11;
        local_1e8 = (uint64_t)local_190;
        *(uint128_u *)local_190 = 0;
        *(uint128_u *)&local_190[16] = 0;
        *(uint128_u *)&local_190[32] = 0;
        *(uint128_u *)local_160 = 0;
        *(uint64_u *)local_150 = 0;
        *(uint64_u *)local_190 = *(uint64_u *)v5;
        *(uint128_u *)&local_190[8] = *(uint128_u *)v6;
        *(uint128_u *)&local_190[24] = *(uint128_u *)v7;
        *(uint64_u *)&local_190[40] = *(uint64_u *)v8;
        sub_1402d3fe0(local_160, v9);
        *(uint8_t *)local_150 = *(uint8_t *)v10;
        *(uint8_t *)&local_150[1] = *(uint8_t *)v11;
        local_148 = *(uint64_u *)(v5 + 72);
        sub_140d64ca0(&g_14250f130, &local_1e8, local_1d8, 0);
        *(uint64_u *)&local_160[8] = 0;
        v12 = *(uint64_u *)local_160;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            *(uint64_u *)local_160 = 0;
        }
        *(uint64_u *)&local_1a8[8] = 0;
        v4 = *(uint64_u *)local_1a8;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
L_b11:
    v13 = a1->f0x10_64 + 24;
    *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
    v14 = (struct s_140d61b70_32 *)a1->f0x10_64;
    if (v14->f0x18_32 == 0) {
        sub_140d788b0(a1->f0x0_64, a1->f0x8_8, v14);
    }
    return;
}
