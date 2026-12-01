/* sub_140512fe0 @ 0x140512fe0
 * 327 bytes, 3 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140512ffa sub_140560eb0
 *   0x140513006 sub_140560eb0
 *   0x140513012 sub_140560eb0
 *   0x14051301e sub_140560eb0
 *   0x14051302a sub_140560eb0
 *   0x140513036 sub_140560eb0
 *   0x140513042 sub_140560eb0
 *   0x14051304e sub_140560eb0
 *   0x14051305a sub_140560eb0
 *   0x140513066 sub_140560eb0
 *   0x140513072 sub_140560eb0
 *   0x14051307e sub_140560eb0
 *   0x14051308a sub_140560eb0
 *   0x140513096 sub_140560eb0
 *   0x1405130a2 sub_140560eb0
 *   0x1405130ae sub_140560eb0
 *   0x1405130ba sub_140560eb0
 *   0x1405130c6 sub_140560eb0
 *   0x1405130d2 sub_140560eb0
 *   0x1405130de sub_140560eb0
 *   0x1405130ea sub_140560eb0
 *   0x1405130f6 sub_140560eb0
 *   0x140513105 sub_140560eb0
 *   0x140513114 sub_140560eb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140512fe0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140512fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140512fe0_0) == 20, "");

// 0x140512fe0 sub_140512fe0 (327 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140512fe0_0 *sub_140512fe0(struct s_140512fe0_0 *a1, void *a2)
{
    if ((int32_t)a1->f0x10_32 >= 29) {
        sub_140560eb0(a1, a2) /* likely */;
        sub_140560eb0(a1, a2 + 6) /* likely */;
        sub_140560eb0(a1, a2 + 12) /* likely */;
        sub_140560eb0(a1, a2 + 18) /* likely */;
        sub_140560eb0(a1, a2 + 24) /* likely */;
        sub_140560eb0(a1, a2 + 30) /* likely */;
        sub_140560eb0(a1, a2 + 36) /* likely */;
        sub_140560eb0(a1, a2 + 42) /* likely */;
        sub_140560eb0(a1, a2 + 48) /* likely */;
        sub_140560eb0(a1, a2 + 54) /* likely */;
        sub_140560eb0(a1, a2 + 60) /* likely */;
        sub_140560eb0(a1, a2 + 66) /* likely */;
        sub_140560eb0(a1, a2 + 72) /* likely */;
        sub_140560eb0(a1, a2 + 78) /* likely */;
        sub_140560eb0(a1, a2 + 84) /* likely */;
        sub_140560eb0(a1, a2 + 90) /* likely */;
        sub_140560eb0(a1, a2 + 96) /* likely */;
        sub_140560eb0(a1, a2 + 102) /* likely */;
        sub_140560eb0(a1, a2 + 108) /* likely */;
        sub_140560eb0(a1, a2 + 114) /* likely */;
        sub_140560eb0(a1, a2 + 120) /* likely */;
        sub_140560eb0(a1, a2 + 126) /* likely */;
        sub_140560eb0(a1, a2 + 132) /* likely */;
        sub_140560eb0(a1, a2 + 138) /* likely */;
    }
    return a1;
}
