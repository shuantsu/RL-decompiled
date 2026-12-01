/* struct AkChannelConfig AK::SoundEngine::GetSpeakerConfiguration(uint64_t) @ 0x140f95800
 * name: ?GetSpeakerConfiguration@SoundEngine@AK@@YA?AUAkChannelConfig@@_K@Z (symbol); C name AK__SoundEngine__GetSpeakerConfiguration
 * 131 bytes, 8 blocks, 35 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f95819 sub_140fa0100
 *   0x140f95828 sub_140fa1b30
 *   0x140f95830 sub_140fd01e0
 *   0x140f95870 sub_140fa1ef0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetSpeakerConfiguration(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f95800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[540];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[16];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95800_32) == 652, "");

// 0x140f95800 AK__SoundEngine__GetSpeakerConfiguration (131 bytes)
// likely: the result (heuristic)
void *AK__SoundEngine__GetSpeakerConfiguration(void *a1, uint64_t a2)
{
    struct s_140f95800_32 *v1;
    uint32_t v2;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint8_t *)a1 = 0;
    *(uint32_u *)a1 = *(uint32_u *)a1 & 0xff;
    if ((uint32_t)sub_140fa0100() != 1) {
        return a1;
    }
    sub_140fa1b30(shadow_0);
    v1 = (struct s_140f95800_32 *)sub_140fd01e0(a2);
    if (v1 != NULL && v1->f0x270_64 != 0) {
        v2 = v1->f0x50_32;
        *(uint32_u *)a1 = v2;
        if ((v2 & 0xf00) == 768 && (uint64_t)v1 != 0xfffffffffffffd80) {
            *(uint32_u *)a1 = v1->f0x288_32;
        }
    }
    sub_140fa1ef0(shadow_0) /* likely */;
    return a1;
}
