/* unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*) @ 0x140f94f40
 * name: ?GetIDFromString@SoundEngine@AK@@YAIPEB_W@Z (symbol); C name AK__SoundEngine__GetIDFromString_wchar_t_const_ptr
 * 199 bytes, 9 blocks, 52 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f94f5c wcslen (import)
 *   0x140f94f6b wcslen (import)
 *   0x140f94fa2 WideCharToMultiByte (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f94f40 AK__SoundEngine__GetIDFromString_wchar_t_const_ptr (199 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(void *a1)
{
    uint64_t v1, v4, v5;
    uint8_t v2, v3, v6;
    uint8_t local_158[64];
    uint8_t local_118;
    uint8_t local_15;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint32_t)wcslen() /* likely */ > 257) {
        v1 = 258;
    } else {
        wcslen(a1, /*out rax*/ &v1) /* likely */;
    }
    *(uint8_t *)(local_158 + (int32_t)WideCharToMultiByte(0xfde9, 0, a1, (uint32_t)v1, &local_118, 259, 0, 0) /* likely */ + 64) = 0;
    v2 = local_118;
    local_15 = 0;
    v3 = v2;
    v4 = (uint64_t)&local_118;
    v5 = 0x811c9dc5;
    while (v3 != 0) {
        v4 = v4 + 1;
        v5 = ((uint32_t)v5 * 0x1000193) ^ ((uint8_t)(v3 - 65) > 25 ? (uint32_t)v3 : (uint32_t)(uint8_t)(v3 + 32));
        v6 = *(uint8_t *)v4;
        v3 = v6;
    }
    return v5;
}
