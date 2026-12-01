/* enum AKRESULT AK::SoundEngine::SetJobMgrMaxActiveWorkers(unsigned int, unsigned int) @ 0x140f9d040
 * name: ?SetJobMgrMaxActiveWorkers@SoundEngine@AK@@YA?AW4AKRESULT@@II@Z (symbol); C name AK__SoundEngine__SetJobMgrMaxActiveWorkers
 * 67 bytes, 7 blocks, 19 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9d060 sub_140fa2e90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c88 g_142517c88 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetJobMgrMaxActiveWorkers(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9d040 AK__SoundEngine__SetJobMgrMaxActiveWorkers (67 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetJobMgrMaxActiveWorkers(uint32_t a1, uint32_t a2)
{
    if (*(uint8_t *)&g_142517b94 == 0 || *(uint64_u *)&g_142517c88 == 0) {
        return 102;
    }
    if (a1 > 2 || a2 == 0) {
        return 31;
    }
    sub_140fa2e90(a1, a2);
    return 1;
}
