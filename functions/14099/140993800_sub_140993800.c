/* sub_140993800 @ 0x140993800
 * 71 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099382e (indirect)
 *   0x140993839 sub_140978fa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140993800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140993800_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140993800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993800_0) == 136, "");

struct s_140993800_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993800_1) == 12, "");

// 0x140993800 sub_140993800 (71 bytes)
// likely: the result (heuristic)
struct s_140993800_1 *sub_140993800(struct s_140993800_0 *a1, struct s_140993800_1 *a2)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x80_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, local_18) /* likely */;
        sub_140978fa0(a2, local_18);
        return a2;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
