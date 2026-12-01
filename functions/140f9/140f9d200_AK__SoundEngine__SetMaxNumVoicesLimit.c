/* enum AKRESULT AK::SoundEngine::SetMaxNumVoicesLimit(unsigned short) @ 0x140f9d200
 * name: ?SetMaxNumVoicesLimit@SoundEngine@AK@@YA?AW4AKRESULT@@G@Z (symbol); C name AK__SoundEngine__SetMaxNumVoicesLimit
 * 43 bytes, 5 blocks, 10 instructions; found by Export (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238f024 g_14238f024 read|write 4
 *   0x1425189a0 g_1425189a0 write 2
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetMaxNumVoicesLimit(i16 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9d200 AK__SoundEngine__SetMaxNumVoicesLimit (43 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetMaxNumVoicesLimit(uint16_t a1)
{
    if (a1 == 0) {
        return 31;
    }
    if (*(int32_u *)&g_14238f024 >= 0) {
        *(uint32_u *)&g_14238f024 = 0;
        *(uint16_u *)&g_1425189a0 = a1;
    }
    return 1;
}
