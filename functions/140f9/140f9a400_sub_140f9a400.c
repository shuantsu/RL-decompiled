/* sub_140f9a400 @ 0x140f9a400
 * 83 bytes, 8 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9a432 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9a443 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f9a400(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9a400_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a400_0) == 8, "");

// 0x140f9a400 sub_140f9a400 (83 bytes)
// likely: that there is no result (heuristic)
void sub_140f9a400(struct s_140f9a400_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x0_32;
    a1->f0x0_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    if (a1->f0x4_32 == 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        return;
    }
    v2 = 0;
    do {
        if (*(uint64_u *)((void *)a1 + ((uint64_t)v2 << 5) + 16) != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v3 = v2 + 1;
        v2 = v3;
    } while (v2 < a1->f0x4_32);
    AK__MemoryMgr__Free(0) /* likely */;
    return;
}
