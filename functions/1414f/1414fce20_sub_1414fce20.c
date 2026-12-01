/* sub_1414fce20 @ 0x1414fce20
 * 101 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fce6e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414fce20(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fce20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fce20_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fce20_0) == 12, "");

struct s_1414fce20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fce20_32) == 110, "");

// 0x1414fce20 sub_1414fce20 (101 bytes)
// likely: the result (heuristic)
void *sub_1414fce20(struct s_1414fce20_0 *a1)
{
    uint64_t v1, v4;
    struct s_1414fce20_32 *v2;
    void *v3;

    if ((uint8_t)(a1->f0x8_32 >> 31) != 0) {
        v1 = a1->f0x0_64;
        return (void *)(v1 == 0 ? 0 : v1 + 32);
    }
    v2 = (struct s_1414fce20_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
        v4 = VCALL(v3, 1)(v3, v2) /* likely */;
        return (void *)(v4 == 0 ? 0 : v4 + 8);
    }
    return NULL;
}
