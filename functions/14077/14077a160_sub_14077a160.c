/* sub_14077a160 @ 0x14077a160
 * 54 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077a16d class_141c99cd0::~class_141c99cd0
 *   0x14077a183 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14077a160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14077a160_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a160_0) == 24, "");

// 0x14077a160 sub_14077a160 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14077a160(struct s_14077a160_0 *a1)
{
    uint64_t v1;

    class_141c99cd0__dtor((struct class_141c99cd0 *)((uint64_t)a1 + 40));
    a1->f0x10_64 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
