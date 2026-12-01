/* Scaleform::System::System(struct Scaleform::MemoryHeap::HeapDesc const&, class Scaleform::SysAllocBase*) @ 0x1403de820
 * name: ??0System@Scaleform@@QEAA@AEBUHeapDesc@MemoryHeap@1@PEAVSysAllocBase@1@@Z (symbol); C name Scaleform__System__System_hce1a33a8
 * 32 bytes, 1 blocks, 11 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1403de832 sub_14135ece0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax Scaleform__System__System_hce1a33a8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403de820 Scaleform__System__System_hce1a33a8 (32 bytes)
// likely: the result (heuristic)
uint64_t Scaleform__System__System_hce1a33a8(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14135ece0(a2, a3);
    return a1;
}
