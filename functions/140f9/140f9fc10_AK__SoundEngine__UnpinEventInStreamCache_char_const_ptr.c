/* enum AKRESULT AK::SoundEngine::UnpinEventInStreamCache(char const*) @ 0x140f9fc10
 * name: ?UnpinEventInStreamCache@SoundEngine@AK@@YA?AW4AKRESULT@@PEBD@Z (symbol); C name AK__SoundEngine__UnpinEventInStreamCache_char_const_ptr
 * 84 bytes, 5 blocks, 25 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::UnpinEventInStreamCache(unsigned int)
 *   enum AKRESULT AK::SoundEngine::UnpinEventInStreamCache(unsigned int)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__UnpinEventInStreamCache_char_const_ptr(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9fc10 AK__SoundEngine__UnpinEventInStreamCache_char_const_ptr (84 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__UnpinEventInStreamCache_char_const_ptr(void *a1)
{
    uint8_t v1, v2, v4;
    uint32_t v3;

    if (a1 == NULL) {
        AK__SoundEngine__UnpinEventInStreamCache_unsigned_int(0); return;
    }
    v1 = *(uint8_t *)a1;
    v2 = v1;
    v3 = 0x811c9dc5;
    while (v2 != 0) {
        a1 = a1 + 1;
        v3 = (v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
        v4 = *(uint8_t *)a1;
        v2 = v4;
    }
    AK__SoundEngine__UnpinEventInStreamCache_unsigned_int(v3); return;
}
