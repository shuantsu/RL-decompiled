/* sub_14150d1a0 @ 0x14150d1a0
 * 66 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150d1da (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14150d1a0(i64 a0@rcx, i64 a1@rdx (likely), ...)  [parameters likely; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150d1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150d1a0_0) == 17, "");

// 0x14150d1a0 sub_14150d1a0 (66 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14150d1a0(struct s_14150d1a0_0 *a1, uint64_t a2, ...)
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
    if (a1->f0x10_8 != 0) {
        v1 = (void *)a1->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 1)(v1, local_18, a2, &shadow_2, 0x6000) /* likely */;
        }
    }
    return;
}
