/* sub_140dacf40 @ 0x140dacf40
 * 72 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dacf5b (indirect)
 *   0x140dacf62 class_141b7b258::~class_141b7b258
 *   0x140dacf75 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dacf40(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dacf40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dacf40_0) == 56, "");

// 0x140dacf40 sub_140dacf40 (72 bytes)
// likely: the result (heuristic)
struct s_140dacf40_0 *sub_140dacf40(struct s_140dacf40_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
