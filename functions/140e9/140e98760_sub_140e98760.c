/* sub_140e98760 @ 0x140e98760
 * 207 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e987a5 (indirect)
 *   0x140e987d0 (indirect)
 *   0x140e987df sub_140f072a0
 *   0x140e987f7 sub_140324820
 *   0x140e98811 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e98760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e98760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e98760_1) == 48, "");

// 0x140e98760 sub_140e98760 (207 bytes)
// likely: that there is no result (heuristic)
void sub_140e98760(void *a1, struct s_140e98760_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6;
    uint8_t v2;
    uint64_t v5, v7;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140f072a0(a1, &local_18, shadow_1);
    if (*(int32_u *)local_10 < 1) {
        *(uint64_u *)local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        *(uint64_u *)a3 = 0;
    } else {
        v6 = (void *)local_18;
        v7 = *(uint64_u *)v6;
        *(uint64_u *)local_10 = 0;
        sub_140324820(v6) /* likely */;
        *(uint64_u *)a3 = v7;
    }
    return;
}
