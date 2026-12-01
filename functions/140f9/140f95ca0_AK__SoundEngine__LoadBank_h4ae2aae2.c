/* enum AKRESULT AK::SoundEngine::LoadBank(unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, unsigned int) @ 0x140f95ca0
 * name: ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@IP6AXIPEBXW43@PEAX@Z2I@Z (symbol); C name AK__SoundEngine__LoadBank_h4ae2aae2
 * 214 bytes, 6 blocks, 41 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f95d5e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__LoadBank_h4ae2aae2(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f95ca0 AK__SoundEngine__LoadBank_h4ae2aae2 (214 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__LoadBank_h4ae2aae2(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v4, v5;
    struct class_141f1a6b8 *v2;
    void *v3;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    *(uint64_u *)local_b8 = 0;
    *(uint8_t *)&local_b8[8] = 0;
    if ((uint32_t)(a4 - 1) >= 29) {
        if ((uint32_t)a4 <= 31) {
            v1 = *(uint128_u *)local_b8;
            *(uint32_u *)&local_a8[8] = a1;
            v2 = *(ptr_u *)&g_142517c40;
            *(uint64_u *)local_88 = a2;
            *(uint32_u *)local_a8 = 0;
            *(uint32_u *)&local_a8[4] = a4;
            v3 = (void *)(uint64_t)v2->vt;
            local_58 = *(uint128_u *)local_a8;
            *(uint64_u *)&local_88[8] = a3;
            v4 = *(uint128_u *)local_88;
            *(uint64_u *)&local_78[8] = 0;
            *(uint32_u *)local_68 = 0;
            local_48 = v1;
            local_38 = v4;
            v5 = *(uint128_u *)local_68;
            *(uint32_u *)local_78 = 1;
            local_28 = *(uint128_u *)local_78;
            local_18 = v5;
            return ((struct class_141f1a6b8_vtbl *)v3)->vf3(v2, &local_58) /* likely */;
        }
    }
    return 100;
}
