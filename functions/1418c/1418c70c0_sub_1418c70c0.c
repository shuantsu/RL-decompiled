/* sub_1418c70c0 @ 0x1418c70c0
 * 203 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c70ef sub_141747170
 *   0x1418c70fe (indirect)
 *   0x1418c710c sub_141747170
 *   0x1418c711b (indirect)
 *   0x1418c7129 sub_141747170
 *   0x1418c7138 (indirect)
 *   0x1418c7145 sub_141747170
 *   0x1418c7153 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418c70c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418c6a20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418c70c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c70c0_0) == 40, "");

// 0x1418c70c0 sub_1418c70c0 (203 bytes)
// likely: the result (heuristic)
int8_t sub_1418c70c0(struct s_1418c70c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = a5;
    if (a1->f0x20_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x20_64) /* likely */;
        a1->f0x20_64 = 0;
    }
    if (a1->f0x18_64 != 0) {
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    if (a1->f0x10_64 != 0) {
        v4 = (void *)sub_141747170();
        VCALL(v4, 3)(v4, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    if (a1->f0x0_64 != 0) {
        v5 = (void *)sub_141747170();
        VCALL(v5, 3)(v5, a1->f0x0_64) /* likely */;
        a1->f0x0_64 = 0;
    }
    a1->f0x20_64 = v1;
    a1->f0x0_64 = a2;
    a1->f0x10_64 = a3;
    a1->f0x18_64 = a4;
    return 1;
}
