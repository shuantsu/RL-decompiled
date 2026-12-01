/* sub_1415c0a50 @ 0x1415c0a50
 * 35 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c0a5d (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415c0a50(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0a50_32) == 28, "");

// 0x1415c0a50 sub_1415c0a50 (35 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0a50(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = VCALL(a1, 20)(a1) /* likely */ + 24;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)-(int32_t)(a3 != 0) & 0x10);
    return;
}
