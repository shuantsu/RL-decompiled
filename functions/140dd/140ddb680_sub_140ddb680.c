/* sub_140ddb680 @ 0x140ddb680
 * 89 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddb691 sub_14032b9b0
 *   0x140ddb6a6 sub_140324820
 *   0x140ddb6b7 sub_140548120
 * tail calls:
 *   class_141e4b7b8::~class_141e4b7b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141beffe0 g_141beffe0 stored
 * interface:
 *   signature: void sub_140ddb680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ddb680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddb680_0) == 116, "");

// 0x140ddb680 sub_140ddb680 (89 bytes)
// likely: that there is no result (heuristic)
void sub_140ddb680(struct s_140ddb680_0 *a1)
{
    uint64_t v1;

    sub_14032b9b0((void *)a1 + 120);
    a1->f0x70_32 = 0;
    v1 = a1->f0x68_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x68_64 = 0;
    }
    sub_140548120((void *)a1 + 40);
    a1->f0x8_64 = (uint64_t)&g_141beffe0;
    class_141e4b7b8__dtor((struct class_141e4b7b8 *)a1); return;
}
