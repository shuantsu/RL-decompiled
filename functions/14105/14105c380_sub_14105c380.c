/* sub_14105c380 @ 0x14105c380
 * 99 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c397 sub_141038180
 *   0x14105c3a8 sub_141038180
 *   0x14105c3b5 void AK::MemoryMgr::Free(int, void*)
 *   0x14105c3cf (indirect)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105c380(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105c380_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141037690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c380_1) == 16, "");

struct s_141037690_0; /* likely: accessed elsewhere (types.h) */

// 0x14105c380 sub_14105c380 (99 bytes)
// likely: that there is no result (heuristic)
void sub_14105c380(uint64_t a1, struct s_14105c380_1 *a2)
{
    struct s_141037690_0 *v1, *v2;

    v1 = (struct s_141037690_0 *)a2->f0x8_64;
    if (v1 != NULL) {
        sub_141038180(v1);
        v2 = (struct s_141037690_0 *)a2->f0x8_64;
        if (v2 != NULL) {
            sub_141038180(v2);
            AK__MemoryMgr__Free(6) /* likely */;
        }
        a2->f0x8_64 = 0;
    }
    VCALL(a2, 0)(a2, 0) /* likely */;
    AK__MemoryMgr__Free(6) /* likely */; return;
}
