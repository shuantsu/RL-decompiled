/* sub_140310b70 @ 0x140310b70
 * 296 bytes, 7 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140310bc1 (indirect)
 *   0x140310be9 (indirect)
 *   0x140310c14 (indirect)
 *   0x140310c4f sub_1403016d0
 *   0x140310c62 sub_140324820
 *   0x140310c78 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140310b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140310b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310b70_1) == 48, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140310b70 sub_140310b70 (296 bytes)
// likely: that there is no result (heuristic)
void sub_140310b70(struct s_1403016d0_0 *a1, struct s_140310b70_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v8;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t local_28[16];
    uint8_t local_18[16];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint64_u *)local_28 = local_48;
    *(uint32_u *)&local_28[8] = *(uint32_u *)local_40;
    *(uint64_u *)local_18 = local_38;
    *(uint32_u *)&local_18[8] = *(uint32_u *)local_30;
    *(uint128_u *)local_28 = *(uint128_u *)local_28;
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    sub_1403016d0(a1, local_18, local_28);
    *(uint64_u *)local_40 = 0;
    v7 = local_48;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v8 = local_38;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
