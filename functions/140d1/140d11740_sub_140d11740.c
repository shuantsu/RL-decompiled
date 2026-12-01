/* sub_140d11740 @ 0x140d11740
 * 219 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d11787 (indirect)
 *   0x140d117b2 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250df30 g_14250df30 read|addr|indexed 8
 *   0x14250df38 g_14250df38 read|addr|indexed 4
 *   0x14250dfb0 g_14250dfb0 addr
 *   0x14250dfd0 g_14250dfd0 addr
 * interface:
 *   signature: i64@rax sub_140d11740(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d11740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d11740_1) == 48, "");

// 0x140d11740 sub_140d11740 (219 bytes)
// likely: the result (heuristic)
uint64_t sub_140d11740(uint64_t a1, struct s_140d11740_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6, v7;
    uint32_t v8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        v4 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    if (*(uint64_u *)&g_14250dd10 != 0) {
        v6 = (int64_t)(int32_t)shadow_1 << 4;
        if (*(uint32_u *)(g_14250df38 + v6) == 1) {
            v7 = *(uint64_u *)(g_14250df30 + v6);
            v4 = (void *)&g_14250dfb0;
            v8 = 0;
            do {
                if (*(uint64_u *)v4 == v7) {
                    *(uint32_u *)a3 = v8;
                    return (uint64_t)v4;
                }
                v4 = v4 + 8;
                v8 = v8 + 1;
            } while ((int64_t)v4 < (int64_t)&g_14250dfd0);
        }
        v8 = 0xffffffff;
        *(uint32_u *)a3 = v8;
        return (uint64_t)v4;
    }
    *(uint32_u *)a3 = 0xffffffff;
    return (uint64_t)v4;
}
