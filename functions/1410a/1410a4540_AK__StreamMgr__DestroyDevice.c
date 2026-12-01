/* enum AKRESULT AK::StreamMgr::DestroyDevice(unsigned int) @ 0x1410a4540
 * name: ?DestroyDevice@StreamMgr@AK@@YA?AW4AKRESULT@@I@Z (symbol); C name AK__StreamMgr__DestroyDevice
 * 14 bytes, 1 blocks, 3 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_1410a43a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * interface:
 *   signature: void AK__StreamMgr__DestroyDevice(i32 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a43a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a4540 AK__StreamMgr__DestroyDevice (14 bytes)
// likely: that there is no result (heuristic)
void AK__StreamMgr__DestroyDevice(uint32_t a1)
{
    sub_1410a43a0(*(uint64_u *)&AK__IAkStreamMgr__m_pStreamMgr, a1); return;
}
