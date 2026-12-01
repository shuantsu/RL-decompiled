/* enum AKRESULT AK::SoundEngine::RegisterCaptureCallback(void (*)(class AkAudioBuffer&, uint64_t, void*), uint64_t, void*) @ 0x140f99eb0
 * name: ?RegisterCaptureCallback@SoundEngine@AK@@YA?AW4AKRESULT@@P6AXAEAVAkAudioBuffer@@_KPEAX@Z12@Z (symbol); C name AK__SoundEngine__RegisterCaptureCallback
 * 201 bytes, 12 blocks, 58 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f99f05 sub_140fa1b30
 *   0x140f99f0d sub_140fd01e0
 *   0x140f99f2a sub_140fcff00
 *   0x140f99f3c sub_140fce660
 *   0x140f99f53 sub_140fce520
 *   0x140f99f62 sub_140fa1ef0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i32@rax AK__SoundEngine__RegisterCaptureCallback(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fce520_0; /* likely: accessed elsewhere (types.h) */

struct s_140fce520_1; /* likely: accessed elsewhere (types.h) */

// 0x140f99eb0 AK__SoundEngine__RegisterCaptureCallback (201 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__RegisterCaptureCallback(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_140fce520_0 *v1;
    struct s_140fce520_1 *v2;
    uint32_t v3;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a1 == 0) {
        return 31;
    }
    sub_140fa1b30(shadow_3);
    v1 = (struct s_140fce520_0 *)sub_140fd01e0(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_140fcff00(v1, a1, a3) == 0) {
            v2 = (struct s_140fce520_1 *)sub_140fce660(v1, a1, a3);
            if (v2 == NULL) {
                v3 = 52;
                sub_140fa1ef0(shadow_3) /* likely */;
                return v3;
            }
            sub_140fce520(v1, v2);
        }
        v3 = 1;
    } else {
        v3 = 93;
    }
    sub_140fa1ef0(shadow_3) /* likely */;
    return v3;
}
