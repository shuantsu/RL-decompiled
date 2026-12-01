/* sub_140e93b10 @ 0x140e93b10
 * 142 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e93b45 (indirect)
 *   0x140e93b4d (indirect)
 *   0x140e93b5a sub_1403a21c0
 *   0x140e93b71 sub_1402dceb0
 *   0x140e93b8b sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e93b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e93b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e93b10_1) == 48, "");

// 0x140e93b10 sub_140e93b10 (142 bytes)
// likely: the result (heuristic)
uint64_t sub_140e93b10(void *a1, struct s_140e93b10_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = VCALL(a1, 78)(a1) /* likely */;
    sub_1403a21c0(&local_18, (uint32_t)v3);
    v4 = sub_1402dceb0(*(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0);
    *(uint64_u *)local_10 = 0;
    if (local_18 == 0) {
        v5 = 0;
    } else {
        v5 = sub_140324820(local_18) /* likely */;
    }
    *(uint32_u *)a3 = v4;
    return v5;
}
