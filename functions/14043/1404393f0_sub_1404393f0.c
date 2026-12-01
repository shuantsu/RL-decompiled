/* sub_1404393f0 @ 0x1404393f0
 * 101 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140439418 sub_140324820
 *   0x14043942d sub_140324820
 *   0x140439439 sub_140313030
 * tail calls:
 *   class_141a681c8::class_141a681c8 (4)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404393f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404393f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404393f0_0) == 304, "");

// 0x1404393f0 sub_1404393f0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1404393f0(struct s_1404393f0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x128_64 = 0;
    v1 = a1->f0x120_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x120_64 = 0;
    }
    a1->f0x118_32 = 0;
    v2 = a1->f0x110_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x110_64 = 0;
    }
    sub_140313030((void *)a1 + 208);
    class_141a681c8__ctor_4((struct class_141a681c8 *)a1); return;
}
