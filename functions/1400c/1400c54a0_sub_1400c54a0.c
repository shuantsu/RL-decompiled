/* sub_1400c54a0 @ 0x1400c54a0
 * 51 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c54e0
 * calls:
 *   0x1400c54c9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c54a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c54a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c54a0_32) == 8, "");

// 0x1400c54a0 sub_1400c54a0 (51 bytes)
// likely: that there is no result (heuristic)
void sub_1400c54a0(void *a1)
{
    void *v1, *v2;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)(v1 + *(int32_u *)(*(uint64_u *)v1 + 4) + 72);
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    return;
}
