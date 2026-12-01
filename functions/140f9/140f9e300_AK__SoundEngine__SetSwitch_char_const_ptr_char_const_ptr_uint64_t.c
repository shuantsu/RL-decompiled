/* enum AKRESULT AK::SoundEngine::SetSwitch(char const*, char const*, uint64_t) @ 0x140f9e300
 * name: ?SetSwitch@SoundEngine@AK@@YA?AW4AKRESULT@@PEBD0_K@Z (symbol); C name AK__SoundEngine__SetSwitch_char_const_ptr_char_const_ptr_uint64_t
 * 217 bytes, 13 blocks, 63 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetSwitch(unsigned int, unsigned int, uint64_t)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetSwitch_char_const_ptr_char_const_ptr_uint64_t(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9e300 AK__SoundEngine__SetSwitch_char_const_ptr_char_const_ptr_uint64_t (217 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetSwitch_char_const_ptr_char_const_ptr_uint64_t(void *a1, void *a2, uint64_t a3)
{
    uint8_t v1, v2, v4, v6, v7, v8;
    uint32_t v3, v5;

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
    if (a2 == NULL) {
        v5 = 0;
    } else {
        v6 = *(uint8_t *)a2;
        v7 = v6;
        v5 = 0x811c9dc5;
        while (v7 != 0) {
            a2 = a2 + 1;
            v8 = *(uint8_t *)a2;
            v5 = (v5 * 0x1000193) ^ ((uint8_t)(v7 - 65) > 25 ? (uint32_t)v7 : (uint32_t)(uint8_t)(v7 + 32));
            v7 = v8;
        }
    }
    if (v3 != 0) {
        if (v5 != 0) {
            return AK__SoundEngine__SetSwitch_unsigned_int_unsigned_int_uint64_t(v3, v5, a3);
        }
    }
    return 14;
}
