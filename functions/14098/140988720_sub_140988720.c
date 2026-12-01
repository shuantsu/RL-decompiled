/* sub_140988720 @ 0x140988720
 * 40 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098873c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): NxQuickLoadBuffers::MemoryWriteBuffer slot 10, MemoryWriteBuffer slot 10
 * vtable slots:
 *   slot 10 of 0x14206e8e8 NxQuickLoadBuffers::MemoryWriteBuffer [msvc]
 *   slot 10 of 0x14206f088 MemoryWriteBuffer [msvc]
 * interface:
 *   signature: i64@rax sub_140988720(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140988720 sub_140988720 (40 bytes)
// likely: the result (heuristic)
void *sub_140988720(void *a1, float a2)
{
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = as_u32(a2);
    VCALL(a1, 12)(a1, &shadow_1, 4) /* likely */;
    return a1;
}
