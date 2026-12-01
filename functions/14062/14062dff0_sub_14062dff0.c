/* sub_14062dff0 @ 0x14062dff0
 * 117 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062e016 sub_140324820
 *   0x14062e029 sub_14062d8e0
 *   0x14062e041 sub_140324820
 * tail calls:
 *   sub_14062d870
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14062dff0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062dff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[64];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062dff0_0) == 228, "");

// 0x14062dff0 sub_14062dff0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_14062dff0(struct s_14062dff0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0xe0_32 = 0;
    v1 = a1->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xd8_64 = 0;
    }
    sub_14062d8e0((void *)a1 + 152);
    a1->f0x90_64 = 0;
    v2 = a1->f0x88_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x88_64 = 0;
    }
    sub_14062d870((void *)a1 + 120); return;
}
