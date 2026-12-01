/* sub_140d56e80 @ 0x140d56e80
 * 587 bytes, 18 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d56ed1 (indirect)
 *   0x140d56f0b (indirect)
 *   0x140d56f36 (indirect)
 *   0x140d56f82 sub_1402d3fe0
 *   0x140d57029 sub_14038e7a0
 *   0x140d57035 EOS_EpicAccountId_FromString (import)
 *   0x140d57058 sub_14038f780
 *   0x140d57066 EOS_Friends_GetStatus (import)
 *   0x140d57084 sub_140324820
 *   0x140d57099 sub_140324820
 *   0x140d570a6 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d56e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d56e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56e80_1) == 48, "");

struct s_140d56e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56e80_0) == 112, "");

struct s_140d56e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56e80_32) == 136, "");

// 0x140d56e80 sub_140d56e80 (587 bytes)
// likely: that there is no result (heuristic)
void sub_140d56e80(struct s_140d56e80_0 *a1, struct s_140d56e80_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v11, *v13, *v17;
    uint64_t v2, v4, v9, v14, v19, v20;
    uint8_t v7;
    int32_t v8, v12;
    uint32_t v10, v15;
    struct s_140d56e80_32 *v16;
    bool v18;
    uint8_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint128_t local_170;
    uint128_t local_160;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[48];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint8_t local_c8[128];
    uint64_t local_48;

    local_188 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_188) /* likely */;
    *(uint128_u *)local_118 = 0;
    *(uint128_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[32] = 0;
    *(uint128_u *)local_e8 = 0;
    *(uint64_u *)local_d8 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_118) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_180 = (uint64_t)&local_178;
    *(uint128_u *)local_148 = 0;
    *(uint64_u *)local_138 = 0;
    local_178 = *(uint64_u *)local_118;
    local_170 = *(uint128_u *)&local_118[8];
    local_160 = *(uint128_u *)&local_118[24];
    local_150 = *(uint64_u *)&local_118[40];
    sub_1402d3fe0(local_148, local_e8);
    *(uint8_t *)local_138 = *(uint8_t *)local_d8;
    *(uint8_t *)&local_138[1] = *(uint8_t *)&local_d8[1];
    local_180 = (uint64_t)&local_178;
    local_130 = 1;
    v7 = local_188;
    v8 = *(uint64_u *)&g_14250f3c8;
    if (v8 != 0) {
        v9 = *(uint64_u *)&g_14250f3c0;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v9) + ((((int64_t)v8 - 1) & (uint64_t)v7) << 2));
        v11 = *(ptr_u *)&g_14250f380;
        v12 = v10;
        while (v12 != -1) {
            v13 = v11 + (int64_t)v12 * 24;
            if (*(uint32_u *)v13 != v7) goto continue_140d57004;
            if (v13 == NULL) break;
            v14 = *(uint64_u *)(v13 + 8);
            goto L_b8;
        continue_140d57004:
            v15 = *(uint32_u *)(v13 + 16);
            v12 = v15;
        }
    }
    v14 = 0;
L_b8:
    local_128 = v14;
    v16 = (struct s_140d56e80_32 *)sub_14038e7a0(local_c8, *(uint32_u *)&local_148[8] != 0 ? *(uint64_u *)local_148 : (uint64_t)&g_141a682c0);
    local_120 = EOS_EpicAccountId_FromString(v16->f0x80_64) /* likely */;
    v17 = (void *)local_48;
    if (v17 != NULL) {
        *(uint8_t *)v17 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    v18 = (uint32_t)EOS_Friends_GetStatus(a1->f0x68_64, &local_130) /* likely */ == 2;
    *(uint64_u *)&local_148[8] = 0;
    v19 = *(uint64_u *)local_148;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    *(uint32_u *)a3 = v18;
    *(uint64_u *)&local_e8[8] = 0;
    v20 = *(uint64_u *)local_e8;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
