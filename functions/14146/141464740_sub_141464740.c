/* sub_141464740 @ 0x141464740
 * 125 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141464778 (indirect)
 *   0x141464783 class_142015888::class_142015888
 *   0x141464798 sub_141465cd0
 *   0x1414647a5 sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141464740(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464740_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464740_2) == 48, "");

struct class_142015888; /* likely: a class, its layout is in types.h */

// 0x141464740 sub_141464740 (125 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_141464740(uint64_t a1, uint64_t a2, struct s_141464740_2 *a3, uint64_t a4)
{
    void *v1;
    struct class_142015888 *v2;
    struct class_142015888 *v3;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3->f0x28_64 != 0) {
        return a3->f0x28_64 != 0;
    }
    v1 = *(ptr_u *)&g_14251f348;
    shadow_2 = 67;
    v2 = (struct class_142015888 *)VCALL(v1, 14)(v1, a4, 104, &shadow_2) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142015888 *)class_142015888__ctor(v2);
    }
    sub_141465cd0(a3, v3, 0);
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    return a3->f0x28_64 != 0;
}
