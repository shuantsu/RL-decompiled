/* sub_140d58170 @ 0x140d58170
 * 298 bytes, 10 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d581a9 (indirect)
 *   0x140d581dd (indirect)
 *   0x140d58203 (indirect)
 *   0x140d5822e (indirect)
 *   0x140d58264 sub_140324820
 *   0x140d58287 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d58170(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d58170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58170_1) == 48, "");

// 0x140d58170 sub_140d58170 (298 bytes)
// likely: that there is no result (heuristic)
void sub_140d58170(uint64_t a1, struct s_140d58170_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v13;
    uint64_t v2, v4, v6, v10, v11, v12, v14, v15;
    int32_t v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    shadow_2 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = 1;
    v9 = *(uint32_u *)local_20;
    if (v9 >= 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = v10 + local_28;
            *(uint64_u *)(v12 + 56) = 0;
            v13 = (void *)(v12 + 48);
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v13 = 0;
            }
            v10 = v10 + 72;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
