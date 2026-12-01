/* unsigned int AK::SoundEngine::GetIDFromString(char const*) @ 0x140f94ef0
 * name: ?GetIDFromString@SoundEngine@AK@@YAIPEBD@Z (symbol); C name AK__SoundEngine__GetIDFromString_char_const_ptr
 * 79 bytes, 6 blocks, 24 instructions; found by Export (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetIDFromString_char_const_ptr(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f94ef0 AK__SoundEngine__GetIDFromString_char_const_ptr (79 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetIDFromString_char_const_ptr(void *a1)
{
    uint8_t v1, v2, v4;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    v2 = v1;
    v3 = 0x811c9dc5;
    while (v2 != 0) {
        a1 = a1 + 1;
        v3 = ((uint32_t)v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
        v4 = *(uint8_t *)a1;
        v2 = v4;
    }
    return v3;
}
