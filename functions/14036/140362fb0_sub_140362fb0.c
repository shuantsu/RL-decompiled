/* sub_140362fb0 @ 0x140362fb0
 * 208 bytes, 5 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140362feb (indirect)
 *   0x140363016 (indirect)
 *   0x140363069 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b61fd0 u"ClampSQWordToInt: %lld is out of int32 range, clamping to %l..."
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140362fb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140362fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140362fb0_1) == 48, "");

// 0x140362fb0 sub_140362fb0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_140362fb0(uint64_t a1, struct s_140362fb0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v7;
    int64_t v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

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
    if ((uint64_t)(v6 + 2147483648) > 0xffffffff) {
        v7 = v6 > 2147483647 ? (uint64_t)0x7fffffff : 0xffffffff80000000;
        sub_140396550(a2, 769, u"ClampSQWordToInt: %lld is out of int32 range, clamping to %lld", v6, v7) /* likely */;
        *(uint32_u *)a3 = v7;
        return;
    }
    *(uint32_u *)a3 = v6;
    return;
}
