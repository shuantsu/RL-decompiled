/* sub_140d11590 @ 0x140d11590
 * 219 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d115c5 (indirect)
 *   0x140d115f0 (indirect)
 *   0x140d11627 sub_140d501f0
 *   0x140d1165b sub_1403963c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0a730 u"Cannot unregister controller for an invalid LocalPlayer: (ID..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250df30 g_14250df30 read|addr|arg|indexed 8
 *   0x14250df38 g_14250df38 write|addr|indexed 4
 *   0x14250df80 g_14250df80 write|addr|indexed 4
 *   0x14250df98 g_14250df98 write|addr|indexed 4
 * interface:
 *   signature: void sub_140d11590(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d11590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d11590_1) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d11590 sub_140d11590 (219 bytes)
// likely: that there is no result (heuristic)
void sub_140d11590(uint64_t a1, struct s_140d11590_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v7, v8;
    uint32_t v6;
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
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = shadow_1;
    if (*(uint64_u *)&g_14250dd10 != 0) {
        if (v6 <= 3) {
            v7 = (int64_t)(int32_t)v6 << 4;
            sub_140d501f0(g_14250df30, *(uint64_u *)(g_14250df30 + v7));
            *(uint32_u *)(g_14250df38 + v7) = 0;
            v8 = (int64_t)(int32_t)v6 << 2;
            *(uint32_u *)(g_14250df98 + v8) = 0;
            *(uint32_u *)(g_14250df80 + v8) = 0;
            return;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Cannot unregister controller for an invalid LocalPlayer: (ID: %d)", (int64_t)(int32_t)v6) /* likely */;
    }
    return;
}
