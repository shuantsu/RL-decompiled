/* sub_140f71120 @ 0x140f71120
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f71129 sub_14059b600
 *   0x140f71132 sub_140eeb0e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f71120(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f71120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f71120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71120_0) == 88, "");

struct s_140f71120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f71120_32) == 420, "");

// 0x140f71120 sub_140f71120 (40 bytes)
// likely: that there is no result (heuristic)
void sub_140f71120(struct s_140f71120_0 *a1)
{
    uint64_t v1;

    sub_14059b600(a1);
    sub_140eeb0e0((void *)a1 - 120);
    v1 = a1->f0x50_64 + 416;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 1;
    return;
}
