/* sub_14187d890 @ 0x14187d890
 * 77 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187d89f sub_14187d790
 *   0x14187d8ab sub_141863480
 * tail calls:
 *   sub_14187cad0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187d890(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187d890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187d890_0) == 125, "");

// 0x14187d890 sub_14187d890 (77 bytes)
// likely: that there is no result (heuristic)
void sub_14187d890(struct s_14187d890_0 *a1)
{
    uint8_t v1;

    if (a1->f0x70_32 == 0) {
        sub_14187cad0(a1); return;
    }
    if ((uint8_t)sub_14187d790(a1) == 0) {
        a1->f0x7c_8 = a1->f0x7c_8 | 4;
        return;
    }
    sub_141863480(a1->f0x70_32);
    v1 = a1->f0x7c_8;
    if ((v1 & 4) == 0) {
        return;
    }
    a1->f0x7c_8 = v1 & 0xfb;
    return;
}
