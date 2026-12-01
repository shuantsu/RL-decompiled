/* sub_1417284b0 @ 0x1417284b0
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417284cd sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e7c8 vtable_NxStream stored
 * destructor of NxQuickLoadBuffers::MemoryReadBuffer (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): NxQuickLoadBuffers::MemoryReadBuffer slot 0, MemoryReadBuffer slot 0
 * vtable slots:
 *   slot 0 of 0x14206e958 NxQuickLoadBuffers::MemoryReadBuffer [msvc]
 *   slot 0 of 0x14206f0f8 MemoryReadBuffer [msvc]
 * interface:
 *   signature: i64@rax sub_1417284b0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxStream; /* likely: a class, its layout is in types.h */

// 0x1417284b0 sub_1417284b0 (43 bytes)
// likely: the result (heuristic)
struct NxStream *sub_1417284b0(struct NxStream *a1, uint8_t a2)
{
    a1->vt = (void *)&vtable_NxStream;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
