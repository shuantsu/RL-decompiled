/* sub_1410a3b90 @ 0x1410a3b90
 * 42 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a3ba7 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a3b90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a3b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3b90_0) == 64, "");

// 0x1410a3b90 sub_1410a3b90 (42 bytes)
// likely: that there is no result (heuristic)
void sub_1410a3b90(struct s_1410a3b90_0 *a1)
{
    if (a1->f0x38_64 != 0) {
        AK__MemoryMgr__Free(7) /* likely */;
        a1->f0x38_64 = 0;
    }
    return;
}
