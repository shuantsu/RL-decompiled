/* sub_14079f480 @ 0x14079f480
 * 60 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079f48d sub_14079f260
 *   0x14079f4a2 sub_140324820
 * tail calls:
 *   sub_14079f760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14079f480(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079f480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f480_0) == 76, "");

// 0x14079f480 sub_14079f480 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14079f480(struct s_14079f480_0 *a1)
{
    uint64_t v1;

    sub_14079f260((void *)a1 + 80);
    a1->f0x48_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x40_64 = 0;
    }
    sub_14079f760(a1); return;
}
