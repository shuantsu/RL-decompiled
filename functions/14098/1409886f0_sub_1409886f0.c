/* sub_1409886f0 @ 0x1409886f0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098870a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): NxQuickLoadBuffers::MemoryWriteBuffer slot 9, MemoryWriteBuffer slot 9
 * vtable slots:
 *   slot 9 of 0x14206e8e8 NxQuickLoadBuffers::MemoryWriteBuffer [msvc]
 *   slot 9 of 0x14206f088 MemoryWriteBuffer [msvc]
 * interface:
 *   signature: i64@rax sub_1409886f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409886f0 sub_1409886f0 (38 bytes)
// likely: the result (heuristic)
void *sub_1409886f0(void *a1, uint32_t a2)
{
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    VCALL(a1, 12)(a1, &shadow_1, 4) /* likely */;
    return a1;
}
