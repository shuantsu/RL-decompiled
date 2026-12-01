/* sub_141487670 @ 0x141487670
 * 170 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148769b (indirect)
 *   0x1414876c9 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141487670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141487670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487670_0) == 24, "");

// 0x141487670 sub_141487670 (170 bytes)
void sub_141487670(struct s_141487670_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 <= a1->f0x10_64) {
        a1->f0x8_64 = 0;
        return;
    }
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x0_64) /* likely */;
    v2 = a2 + a3;
    a1->f0x10_64 = v2;
    if (v2 == 0) {
        a1->f0x0_64 = v2;
        a1->f0x8_64 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_14251f348;
    shadow_0 = 75;
    a1->f0x0_64 = VCALL(v3, 14)(v3, a1, v2 * 112, &shadow_0) /* likely */;
    a1->f0x8_64 = 0;
    return;
}
