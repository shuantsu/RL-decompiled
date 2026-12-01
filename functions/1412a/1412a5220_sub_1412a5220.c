/* sub_1412a5220 @ 0x1412a5220
 * 48 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a5227 __chkstk
 *   0x1412a523a memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412a5220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a5220_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412a5220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a5220_0) == 224, "");

// 0x1412a5220 sub_1412a5220 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1412a5220(struct s_1412a5220_0 *a1)
{
    __chkstk();
    memset(a1, 0, 200) /* likely */;
    a1->f0xd8_64 = 0;
    return;
}
