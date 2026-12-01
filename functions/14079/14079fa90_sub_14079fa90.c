/* sub_14079fa90 @ 0x14079fa90
 * 54 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079fa9d class_141c99cd0::~class_141c99cd0
 *   0x14079fab3 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14079fa90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079fa90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fa90_0) == 32, "");

// 0x14079fa90 sub_14079fa90 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14079fa90(struct s_14079fa90_0 *a1)
{
    uint64_t v1;

    class_141c99cd0__dtor((struct class_141c99cd0 *)((uint64_t)a1 + 48));
    a1->f0x18_64 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x10_64 = 0;
    }
    return;
}
