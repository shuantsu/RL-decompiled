/* enum AKRESULT AK::SoundEngine::PrepareEvent(enum AK::SoundEngine::PreparationType, unsigned int*, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*) @ 0x140f98fd0
 * name: ?PrepareEvent@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@PEAIIP6AXIPEBXW43@PEAX@Z4@Z (symbol); C name AK__SoundEngine__PrepareEvent_h8f5f872a
 * 57 bytes, 3 blocks, 15 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f98fff sub_140f99170
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i32@rax AK__SoundEngine__PrepareEvent_h8f5f872a(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f98fd0 AK__SoundEngine__PrepareEvent_h8f5f872a (57 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__PrepareEvent_h8f5f872a(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    if (*(uint8_t *)&g_142517b94 != 0) {
        return sub_140f99170(a1, a4, v1, a2, a3, 1);
    }
    return 102;
}
