/* sub_14150d2c0 @ 0x14150d2c0
 * 61 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150d2f5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14150d2c0(i64 a0@rcx, i64 a1@rdx (likely), ...)  [parameters likely; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150d2c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d2c0_0) == 12, "");

// 0x14150d2c0 sub_14150d2c0 (61 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_14150d2c0(struct s_14150d2c0_0 *a1, uint64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint8_t local_18[24];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        a1 = (struct s_14150d2c0_0 *)VCALL(v1, 1)(v1, local_18, a2, &shadow_2, a1->f0x8_32) /* likely */;
    }
    return (uint64_t)a1;
}
