/* sub_140d89b40 @ 0x140d89b40
 * 77 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d89b5c sub_140324820
 *   0x140d89b7b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d89b40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d89b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89b40_0) == 96, "");

// 0x140d89b40 sub_140d89b40 (77 bytes)
// likely: that there is no result (heuristic)
void sub_140d89b40(struct s_140d89b40_0 *a1)
{
    uint64_t v1;
    void *v2;

    a1->f0x58_64 = 0;
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x50_64 = 0;
    }
    v2 = (void *)a1->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, (uint64_t)v2 != (uint64_t)a1 + 16) /* likely */;
        a1->f0x48_64 = 0;
    }
    return;
}
