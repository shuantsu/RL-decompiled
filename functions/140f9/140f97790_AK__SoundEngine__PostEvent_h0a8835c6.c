/* unsigned int AK::SoundEngine::PostEvent(wchar_t const*, uint64_t, unsigned int, void (*)(enum AkCallbackType, struct AkCallbackInfo*), void*, unsigned int, struct AkExternalSourceInfo*, unsigned int) @ 0x140f97790
 * name: ?PostEvent@SoundEngine@AK@@YAIPEB_W_KIP6AXW4AkCallbackType@@PEAUAkCallbackInfo@@@ZPEAXIPEAUAkExternalSourceInfo@@I@Z (symbol); C name AK__SoundEngine__PostEvent_h0a8835c6
 * 341 bytes, 13 blocks, 83 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f977bd unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f977f7 sub_140f93860
 *   0x140f97847 sub_140f97460
 *   0x140f97855 wcslen (import)
 *   0x140f97864 wcslen (import)
 *   0x140f97899 WideCharToMultiByte (import)
 *   0x140f978bc sub_140f9a400
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__PostEvent_h0a8835c6(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x140f97790 AK__SoundEngine__PostEvent_h0a8835c6 (341 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__PostEvent_h0a8835c6(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v7;
    struct s_140f9a400_0 *v3;
    void *v4;
    uint32_t v5, v6;
    uint8_t local_198[64];
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint8_t local_128[259];
    uint8_t local_25;

    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    if (a6 == 0) {
        v2 = 0;
        v3 = (struct s_140f9a400_0 *)local_148;
    } else {
        v4 = (void *)a7;
        v5 = a6;
        local_140 = 0;
        local_138 = 0;
        if ((uint32_t)sub_140f93860(v5, v4, &local_150, local_158) != 1) {
            return 0;
        }
        v3 = (struct s_140f9a400_0 *)local_150;
        local_148 = (uint64_t)v3;
        v2 = (uint64_t)&local_148;
    }
    v6 = (uint32_t)sub_140f97460((uint32_t)v1, a2, a3, a4, a5, v2, a8);
    if (v6 != 0) {
        return v6;
    }
    if ((uint32_t)wcslen(a1) /* likely */ > 257) {
        v7 = 258;
    } else {
        wcslen(a1, /*out rax*/ &v7) /* likely */;
    }
    *(uint8_t *)(local_198 + (int32_t)WideCharToMultiByte(0xfde9, 0, a1, (uint32_t)v7, local_128, 259, 0, 0) /* likely */ + 112) = 0;
    local_25 = 0;
    if (a6 != 0) {
        sub_140f9a400(v3);
    }
    return v6;
}
