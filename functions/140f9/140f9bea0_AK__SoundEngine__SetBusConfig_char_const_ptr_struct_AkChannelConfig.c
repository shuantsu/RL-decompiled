/* enum AKRESULT AK::SoundEngine::SetBusConfig(char const*, struct AkChannelConfig) @ 0x140f9bea0
 * name: ?SetBusConfig@SoundEngine@AK@@YA?AW4AKRESULT@@PEBDUAkChannelConfig@@@Z (symbol); C name AK__SoundEngine__SetBusConfig_char_const_ptr_struct_AkChannelConfig
 * 102 bytes, 7 blocks, 28 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetBusConfig(unsigned int, struct AkChannelConfig)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetBusConfig_char_const_ptr_struct_AkChannelConfig(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9bea0 AK__SoundEngine__SetBusConfig_char_const_ptr_struct_AkChannelConfig (102 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetBusConfig_char_const_ptr_struct_AkChannelConfig(void *a1, uint32_t a2)
{
    uint8_t v1, v3, v5;
    uint32_t v2, v4, v6;

    if (a1 == NULL) {
        return 14;
    }
    v1 = *(uint8_t *)a1;
    if (v1 == 0) {
        v2 = 0x811c9dc5;
    } else {
        v3 = v1;
        v2 = 0x811c9dc5;
        do {
            a1 = a1 + 1;
            v4 = v2 * 0x1000193;
            v5 = *(uint8_t *)a1;
            v6 = (uint8_t)(v3 - 65) > 25 ? (uint32_t)v3 : (uint32_t)(uint8_t)(v3 + 32);
            v2 = v4 ^ v6;
            v3 = v5;
        } while (v3 != 0);
        if (v4 == v6) {
            return 14;
        }
    }
    return AK__SoundEngine__SetBusConfig_unsigned_int_struct_AkChannelConfig(v2, a2);
}
