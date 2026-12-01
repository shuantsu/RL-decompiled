/* sub_14034ced0 @ 0x14034ced0
 * 494 bytes, 20 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034cf19 (indirect)
 *   0x14034cf3d (indirect)
 *   0x14034cf6b (indirect)
 *   0x14034cf96 (indirect)
 *   0x14034cffb sub_140324c10
 *   0x14034d015 sub_140324e20
 *   0x14034d048 sub_1403963c0
 *   0x14034d072 sub_140324820
 *   0x14034d08d sub_140324820
 *   0x14034d0a0 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034ced0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034ced0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ced0_2) == 16, "");

struct s_14034ced0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ced0_1) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14034ced0 sub_14034ced0 (494 bytes)
// likely: that there is no result (heuristic)
void sub_14034ced0(uint64_t a1, struct s_14034ced0_1 *a2, struct s_14034ced0_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v15, v17, v20, v21, v22;
    int32_t v9, v10, v12, v13, v14, v16;
    uint32_t v11, v18, v19;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_2 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0x7fffffff;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = shadow_1;
    v10 = shadow_2;
    v11 = *(uint32_u *)local_50;
    v12 = v11 == 0 ? 0 : v11 - 1;
    if (v10 >= 0 && v10 <= v12) {
        if (v9 >= 1) {
            v13 = v12 - v10;
            v14 = v9 <= v13 ? v9 : v13;
            v15 = v11 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            v16 = v14 == 0 ? 0 : v14 + 1;
            local_48 = 0;
            *(uint32_u *)local_40 = v16;
            *(uint32_u *)&local_40[4] = v16;
            if (v16 < 1) {
                v17 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                local_48 = v17;
            }
            if (v16 != 0) {
                sub_140324e20(v17, v15 + ((int64_t)v10 << 1), (uint32_t)v16) /* likely */;
            }
            v18 = v16;
            v19 = v16;
            v20 = v17;
            goto L_b11;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v10, (uint32_t)v9, v11 != 0 ? local_58 : (uint64_t)&g_141a682c0, v12) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
L_b11:
    if ((void *)a3 != &local_48) {
        v21 = a3->f0x0_64;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        a3->f0x0_64 = v17;
        a3->f0x8_32 = v18;
        a3->f0xc_32 = v19;
        v20 = 0;
    }
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v22 = local_58;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
