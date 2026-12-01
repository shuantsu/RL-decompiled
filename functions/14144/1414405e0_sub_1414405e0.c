/* sub_1414405e0 @ 0x1414405e0
 * 63 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141440617 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414405e0(i64 a0@rcx, i64 a1@rdx (likely), ...)  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414405e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4736];
    uint64_t f0x1280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414405e0_0) == 4744, "");

// 0x1414405e0 sub_1414405e0 (63 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1414405e0(struct s_1414405e0_0 *a1, uint64_t a2, ...)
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
    v1 = (void *)a1->f0x1280_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, local_18, a2, &shadow_2, 0x23000) /* likely */;
    }
    return;
}
