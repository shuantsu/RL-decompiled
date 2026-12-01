/* sub_140edebc0 @ 0x140edebc0
 * 131 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edebe1 sub_140edf400
 *   0x140edebf7 sub_140edf270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140edebc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edebc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edebc0_1) == 136, "");

struct class_141ed1290; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64 */

// 0x140edebc0 sub_140edebc0 (131 bytes)
// likely: that there is no result (heuristic)
void sub_140edebc0(struct class_141ed1290 *a1, struct s_140edebc0_1 *a2)
{
    uint64_t v1, v2;

    sub_140edf400((void *)a1 + 352, (void *)a2 + 136, a2);
    sub_140edf270((void *)a1 + 416, (void *)a2 + 152, a2);
    v1 = a1->f0x138_64;
    if (v1 == 0) {
        v1 = a1->f0x130_64;
    }
    a2->f0x70_64 = v1;
    v2 = a1->f0x148_64;
    if (v2 == 0) {
        v2 = a1->f0x140_64;
    }
    a2->f0x78_64 = v2;
    a2->f0x80_64 = a1->f0x150_64;
    return;
}
