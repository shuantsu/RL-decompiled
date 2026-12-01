/* sub_140411dc0 @ 0x140411dc0
 * 219 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140411de2 sub_140324820
 *   0x140411e01 sub_140324820
 *   0x140411e20 sub_140324820
 *   0x140411e3f sub_140324820
 *   0x140411e5e sub_140324820
 *   0x140411e7d sub_140324820
 * tail calls:
 *   class_141be4af0::~class_141be4af0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140411dc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140411dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411dc0_0) == 328, "");

// 0x140411dc0 sub_140411dc0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_140411dc0(struct s_140411dc0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0x140_64 = 0;
    v1 = a1->f0x138_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x138_64 = 0;
    }
    a1->f0x130_64 = 0;
    v2 = a1->f0x128_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x128_64 = 0;
    }
    a1->f0x120_64 = 0;
    v3 = a1->f0x118_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x118_64 = 0;
    }
    a1->f0x110_64 = 0;
    v4 = a1->f0x108_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x108_64 = 0;
    }
    a1->f0x100_64 = 0;
    v5 = a1->f0xf8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0xf8_64 = 0;
    }
    a1->f0xf0_64 = 0;
    v6 = a1->f0xe8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0xe8_64 = 0;
    }
    class_141be4af0__dtor((struct class_141be4af0 *)a1); return;
}
