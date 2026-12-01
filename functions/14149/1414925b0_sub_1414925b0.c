/* sub_1414925b0 @ 0x1414925b0
 * 119 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414925e5 (indirect)
 *   0x1414925f3 sub_141477050
 * tail calls:
 *   sub_141492630
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414925b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414925b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1414925b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414925b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414925b0_0) == 48, "");

struct s_1414925b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414925b0_32) == 66, "");

// 0x1414925b0 sub_1414925b0 (119 bytes)
// likely: the result (heuristic)
uint64_t sub_1414925b0(struct s_1414925b0_0 *a1)
{
    void *v1;
    struct s_1414925b0_32 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x28_64 == 0) {
        v1 = *(ptr_u *)&g_14251f348;
        shadow_0 = 74;
        v2 = (struct s_1414925b0_32 *)VCALL(v1, 14)(v1, a1, 72, &shadow_0) /* likely */;
        if (v2 != NULL) {
            sub_141477050(v2);
            v2->f0x38_32 = 0xbf800000;
            v2->f0x40_16 = 0;
            v2->f0x3c_32 = 0xbf800000;
        }
        a1->f0x28_64 = (uint64_t)v2;
    }
    return sub_141492630(a1);
}
