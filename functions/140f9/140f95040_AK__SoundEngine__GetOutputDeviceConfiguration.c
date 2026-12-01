/* enum AKRESULT AK::SoundEngine::GetOutputDeviceConfiguration(uint64_t, struct AkChannelConfig&, struct Ak3DAudioSinkCapabilities&) @ 0x140f95040
 * name: ?GetOutputDeviceConfiguration@SoundEngine@AK@@YA?AW4AKRESULT@@_KAEAUAkChannelConfig@@AEAUAk3DAudioSinkCapabilities@@@Z (symbol); C name AK__SoundEngine__GetOutputDeviceConfiguration
 * 155 bytes, 6 blocks, 40 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f95059 sub_140fa0100
 *   0x140f95088 sub_140fa1b30
 *   0x140f95090 sub_140fd01e0
 *   0x140f950be sub_140fa1ef0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetOutputDeviceConfiguration(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f95040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[540];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95040_32) == 632, "");

// 0x140f95040 AK__SoundEngine__GetOutputDeviceConfiguration (155 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetOutputDeviceConfiguration(uint64_t a1, void *a2, void *a3)
{
    struct s_140f95040_32 *v1;
    uint32_t v2;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if ((uint32_t)sub_140fa0100() != 1) {
        return 102;
    }
    sub_140fa1b30(shadow_3);
    v1 = (struct s_140f95040_32 *)sub_140fd01e0(a1);
    if (v1 == NULL || v1->f0x270_64 == 0) {
        v2 = 15;
    } else {
        *(uint32_u *)a2 = v1->f0x50_32;
        *(uint128_u *)a3 = *(uint128_u *)((void *)v1 + 128);
        v2 = 1;
    }
    sub_140fa1ef0(shadow_3) /* likely */;
    return v2;
}
