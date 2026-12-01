/* sub_1410bb210 @ 0x1410bb210
 * 112 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bb239 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410bb263 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410bb210(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bb210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bb210_0) == 12, "");

// 0x1410bb210 sub_1410bb210 (112 bytes)
// likely: the result (heuristic)
uint64_t sub_1410bb210(struct s_1410bb210_0 *a1, int32_t a2)
{
    uint64_t rax; // = rax at entry
    int32_t v1;
    uint64_t v2;

    if (a2 <= (int32_t)a1->f0x8_32) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = a2 > 256 ? a2 : 256;
    v2 = AK__MemoryMgr__Malloc(5, (int64_t)v1) /* likely */;
    if (v2 == 0) {
        return v2;
    }
    if (a1->f0x0_64 == 0) {
        rax = v2;
    } else {
        rax = AK__MemoryMgr__Free(5) /* likely */;
    }
    a1->f0x8_32 = v1;
    a1->f0x0_64 = v2;
    return (rax & 0xffffffffffffff00) | 1;
}
