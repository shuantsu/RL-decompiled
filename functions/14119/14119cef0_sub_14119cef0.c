/* sub_14119cef0 @ 0x14119cef0
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119cef7 __chkstk
 *   0x14119cf02 can_renegotiate
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14119cef0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119cef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[2904];
    uint32_t f0xb98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119cef0_0) == 2972, "");

// 0x14119cef0 sub_14119cef0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_14119cef0(struct s_14119cef0_0 *a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)can_renegotiate(a1) != 0) {
        v1 = (void *)a1->f0x8_64;
        a1->f0xb98_32 = 1;
        a1->f0x3c_32 = 1;
        VTCALL(v1, 11)(a1) /* likely */; return;
    }
    return;
}
