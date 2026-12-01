/* void AK::WriteBytesMem::SetMemPool(int) @ 0x140fa5a80
 * name: ?SetMemPool@WriteBytesMem@AK@@QEAAXH@Z (symbol); C name AK__WriteBytesMem__SetMemPool
 * 59 bytes, 4 blocks, 18 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa5aa0 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void AK__WriteBytesMem__SetMemPool(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5a80_0) == 32, "");

// 0x140fa5a80 AK__WriteBytesMem__SetMemPool (59 bytes)
// likely: that there is no result (heuristic)
void AK__WriteBytesMem__SetMemPool(struct s_140fa5a80_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x1c_32;
    if (v1 != -1) {
        if (a1->f0x10_64 != 0) {
            AK__MemoryMgr__Free(v1) /* likely */;
            a1->f0x10_64 = 0;
        }
    }
    a1->f0x1c_32 = a2;
    return;
}
