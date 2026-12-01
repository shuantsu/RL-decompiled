/* sub_140bd1dc0 @ 0x140bd1dc0
 * 356 bytes, 16 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd1e0f (indirect)
 *   0x140bd1e3a (indirect)
 *   0x140bd1e55 _wcsicmp (import)
 *   0x140bd1e7b sub_1402dc290
 *   0x140bd1e93 sub_140c2b2b0
 *   0x140bd1ea8 sub_140324820
 *   0x140bd1ecc sub_140324820
 *   0x140bd1eeb sub_140324820
 *   0x140bd1f03 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d78168 g_141d78168 arg
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd1dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd1dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1dc0_1) == 48, "");

struct s_1402dc290_1; /* likely: accessed elsewhere (types.h) */

// 0x140bd1dc0 sub_140bd1dc0 (356 bytes)
// likely: that there is no result (heuristic)
void sub_140bd1dc0(void *a1, struct s_140bd1dc0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v7;
    uint64_t v2, v5, v8, v9, v11;
    int32_t v6;
    uint32_t v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, &g_141d78168) /* likely */ != 0) {
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        sub_140c2b2b0(a1 + 272, sub_1402dc290(&local_38, &local_18), &local_28, 0);
        local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v6 = *(uint32_u *)local_20;
        if (v6 >= 1) {
            v7 = (void *)local_28;
            v8 = v6;
            do {
                *(uint64_u *)(v7 + 8) = 0;
                v9 = *(uint64_u *)v7;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                    *(uint64_u *)v7 = 0;
                }
                v7 = v7 + 16;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        if (local_28 == 0) {
            v10 = v6;
        } else {
            sub_140324820(local_28) /* likely */;
            v10 = v6;
        }
    } else {
        v10 = 0;
    }
    *(uint32_u *)a3 = v10;
    *(uint64_u *)local_30 = 0;
    v11 = local_38;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
