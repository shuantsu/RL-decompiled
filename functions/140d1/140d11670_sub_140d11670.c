/* sub_140d11670 @ 0x140d11670
 * 203 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f36d0
 * calls:
 *   0x140d116b4 (indirect)
 *   0x140d116e4 sub_140d2aef0
 *   0x140d11708 sub_140324820
 *   0x140d11720 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250df30 g_14250df30 arg
 * interface:
 *   signature: void sub_140d11670(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d11670_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d11670_2) == 16, "");

struct s_140d11670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d11670_1) == 48, "");

// 0x140d11670 sub_140d11670 (203 bytes)
// likely: that there is no result (heuristic)
void sub_140d11670(uint64_t a1, struct s_140d11670_1 *a2, struct s_140d11670_2 *a3)
{
    void *v1, *v2;
    uint64_t v3, v6;
    uint32_t v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    shadow_1 = 1;
    if (*(uint64_u *)&g_14250dd10 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        sub_140d2aef0(&g_14250df30, &local_18);
        v3 = local_18;
        v4 = *(uint32_u *)local_10;
        v5 = *(uint32_u *)&local_10[4];
    }
    if ((void *)a3 != &local_18) {
        v6 = a3->f0x0_64;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        a3->f0x0_64 = v3;
        a3->f0x8_32 = v4;
        a3->f0xc_32 = v5;
        v3 = 0;
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
