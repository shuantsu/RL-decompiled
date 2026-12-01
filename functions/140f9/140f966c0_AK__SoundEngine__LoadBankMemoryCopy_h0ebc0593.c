/* enum AKRESULT AK::SoundEngine::LoadBankMemoryCopy(void const*, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, unsigned int&) @ 0x140f966c0
 * name: ?LoadBankMemoryCopy@SoundEngine@AK@@YA?AW4AKRESULT@@PEBXIP6AXI0W43@PEAX@Z2AEAI@Z (symbol); C name AK__SoundEngine__LoadBankMemoryCopy_h0ebc0593
 * 203 bytes, 9 blocks, 49 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f96713 sub_140fe90a0
 *   0x140f96767 sub_140f96250
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i64@rax AK__SoundEngine__LoadBankMemoryCopy_h0ebc0593(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f966c0 AK__SoundEngine__LoadBankMemoryCopy_h0ebc0593 (203 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__LoadBankMemoryCopy_h0ebc0593(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_28;
    uint8_t local_18[16];

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = (void *)a5;
        v2 = sub_140fe90a0(a1, a2, 0, v1, &local_28);
        if ((uint32_t)v2 == 1) {
            if (local_28 == 0) {
                v3 = *(uint32_u *)v1;
                *(uint64_u *)local_18 = 0;
                *(uint8_t *)&local_18[8] = 0;
                *(uint128_u *)local_18 = *(uint128_u *)local_18;
                v2 = sub_140f96250(v3, 0, local_18, 3, 0, a3, a4, a1, a2);
            } else {
                v2 = 100;
            }
        }
    } else {
        v2 = 102;
    }
    return v2;
}
