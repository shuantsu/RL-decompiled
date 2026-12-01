/* sub_1403637f0 @ 0x1403637f0
 * 306 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140363830 (indirect)
 *   0x14036385a (indirect)
 *   0x140363885 (indirect)
 *   0x1403638a0 sub_140396550
 *   0x1403638e8 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62398 u"Divide by zero"
 *   0x141b623c0 u"execDivide_SQWordSQWord: %lld / -1 overpasses int64 max valu..."
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_1403637f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403637f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403637f0_1) == 48, "");

// 0x1403637f0 sub_1403637f0 (306 bytes)
// likely: the result (heuristic)
uint64_t sub_1403637f0(uint64_t a1, struct s_1403637f0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v9;
    int64_t v8, v10, v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = shadow_1;
    if (v8 == 0) {
        v9 = sub_140396550(a2, 769, u"Divide by zero") /* likely */;
        *(uint64_u *)a3 = 0;
        return v9;
    }
    v10 = shadow_3;
    if (v10 != INT64_MIN || v8 != -1) {
        v11 = v10 / v8;
        *(uint64_u *)a3 = v11;
        return v11;
    }
    sub_140396550(a2, 769, u"execDivide_SQWordSQWord: %lld / -1 overpasses int64 max value, clamping to int64 max", 0x8000000000000000) /* likely */;
    *(uint64_u *)a3 = 0x7fffffffffffffff;
    return 0x7fffffffffffffff;
}
