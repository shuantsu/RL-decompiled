/* sub_1415c0dd0 @ 0x1415c0dd0
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c0de6 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415c0dd0(i64 a0@rcx, i64 a1@rdx (unused), v128 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c0dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0dd0_32) == 56, "");

// 0x1415c0dd0 sub_1415c0dd0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0dd0(void *a1, uint64_t a2, uint128_t a3)
{
    double v1;

    v1 = as_f64((uint64_t)a3) * 255.0;
    *(uint8_t *)(VCALL(a1, 20)(a1, a2, insert128(a3, as_u64(v1), 0, 64)) /* likely */ + 55) = f64_to_i64_trunc(v1);
    return;
}
