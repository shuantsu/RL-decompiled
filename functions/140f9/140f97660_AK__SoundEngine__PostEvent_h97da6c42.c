/* unsigned int AK::SoundEngine::PostEvent(char const*, uint64_t, unsigned int, void (*)(enum AkCallbackType, struct AkCallbackInfo*), void*, unsigned int, struct AkExternalSourceInfo*, unsigned int) @ 0x140f97660
 * name: ?PostEvent@SoundEngine@AK@@YAIPEBD_KIP6AXW4AkCallbackType@@PEAUAkCallbackInfo@@@ZPEAXIPEAUAkExternalSourceInfo@@I@Z (symbol); C name AK__SoundEngine__PostEvent_h97da6c42
 * 297 bytes, 15 blocks, 76 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f97705 sub_140f93860
 *   0x140f97751 sub_140f97460
 *   0x140f97768 sub_140f9a400
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__PostEvent_h97da6c42(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9a400_0; /* likely: accessed elsewhere (types.h) */

// 0x140f97660 AK__SoundEngine__PostEvent_h97da6c42 (297 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__PostEvent_h97da6c42(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint8_t v1, v2, v4;
    uint32_t v3, v8, v9;
    uint64_t v5;
    struct s_140f9a400_0 *v6;
    void *v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1 != NULL) {
        v1 = *(uint8_t *)a1;
        v2 = v1;
        v3 = 0x811c9dc5;
        while (v2 != 0) {
            a1 = a1 + 1;
            v4 = *(uint8_t *)a1;
            v3 = (v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
            v2 = v4;
        }
    } else {
        v3 = 0;
    }
    if (a6 == 0) {
        v5 = 0;
        v6 = (struct s_140f9a400_0 *)local_30;
    } else {
        v7 = (void *)a7;
        v8 = a6;
        local_28 = 0;
        local_20 = 0;
        if ((uint32_t)sub_140f93860(v8, v7, &local_38, shadow_0) != 1) {
            return 0;
        }
        v6 = (struct s_140f9a400_0 *)local_38;
        local_30 = (uint64_t)v6;
        v5 = (uint64_t)&local_30;
    }
    v9 = (uint32_t)sub_140f97460(v3, a2, a3, a4, a5, v5, a8);
    if (v9 == 0 && a6 != v9) {
        sub_140f9a400(v6);
    }
    return v9;
}
