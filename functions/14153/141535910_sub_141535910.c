/* sub_141535910 @ 0x141535910
 * 143 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141535926 (indirect)
 *   0x14153593c (indirect)
 *   0x141535947 sub_141374040
 *   0x14153596c sub_1414c96d0
 *   0x141535991 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141535910(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141535910_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535910_2) == 32, "");

struct s_141535910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141535910_0) == 16, "");

// 0x141535910 sub_141535910 (143 bytes)
// likely: that there is no result (heuristic)
void sub_141535910(struct s_141535910_0 *a1, uint64_t a2, struct s_141535910_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v6;
    uint32_t v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (((uint32_t)VCALL(a3, 2)(a3) /* likely */ & 0xff00) == 512) {
        v1 = (void *)a3->f0x18_64;
        sub_141374040(&shadow_2, VCALL(v1, 1)(v1) /* likely */);
        v2 = (void *)a1->f0x8_64;
        local_18 = (uint64_t)&shadow_2;
        local_10 = (uint64_t)&shadow_2;
        sub_1414c96d0(v2, v2, &local_18);
        v3 = (void *)(shadow_2 & 0xfffffffffffffffc);
        v4 = v3 + 8;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v3) /* likely */;
        }
    }
    return;
}
