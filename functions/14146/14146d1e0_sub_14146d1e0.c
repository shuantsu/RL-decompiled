/* sub_14146d1e0 @ 0x14146d1e0
 * 87 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146d1f8 sub_141374040
 *   0x14146d209 sub_141467020
 *   0x14146d22e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14146d1e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146d1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146d1e0_0) == 296, "");

// 0x14146d1e0 sub_14146d1e0 (87 bytes)
// likely: that there is no result (heuristic)
void sub_14146d1e0(struct s_14146d1e0_0 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x120_64 != 0) {
        sub_141374040(&shadow_0, a2);
        sub_141467020(a1->f0x120_64, &shadow_0);
        v1 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v2 = v1 + 8;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v1) /* likely */;
        }
    }
    return;
}
