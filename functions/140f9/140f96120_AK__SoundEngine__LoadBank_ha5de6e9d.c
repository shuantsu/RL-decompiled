/* enum AKRESULT AK::SoundEngine::LoadBank(wchar_t const*, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*, unsigned int&, unsigned int) @ 0x140f96120
 * name: ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WP6AXIPEBXW43@PEAX@Z3AEAII@Z (symbol); C name AK__SoundEngine__LoadBank_ha5de6e9d
 * 294 bytes, 11 blocks, 63 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f96171 sub_140fe8500
 *   0x140f9618a sub_140f942d0
 *   0x140f9621f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f17208 u".bnk"
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__LoadBank_ha5de6e9d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f96120 AK__SoundEngine__LoadBank_ha5de6e9d (294 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__LoadBank_ha5de6e9d(void *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t v4, v7, v8;
    struct class_141f1a6b8 *v5;
    void *v6;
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

    if (*(uint8_t *)&g_142517b94 != 0) {
        *(uint64_u *)local_b8 = 0;
        *(uint8_t *)&local_b8[8] = 0;
        if ((uint32_t)sub_140fe8500(local_b8, a1, u".bnk") == 1) {
            v1 = sub_140f942d0(*(uint64_u *)local_b8) /* likely */;
            v2 = a5;
            *(uint32_u *)a4 = v1;
            if (v2 - 1 < 29 || v2 > 31) {
                v3 = 100;
            } else {
                v4 = *(uint128_u *)local_b8;
                v5 = *(ptr_u *)&g_142517c40;
                *(uint32_u *)&local_a8[4] = v2;
                *(uint32_u *)&local_a8[8] = v1;
                local_48 = v4;
                v6 = (void *)(uint64_t)v5->vt;
                *(uint32_u *)local_a8 = 0;
                local_58 = *(uint128_u *)local_a8;
                *(uint64_u *)local_88 = a2;
                *(uint64_u *)&local_88[8] = a3;
                local_38 = *(uint128_u *)local_88;
                *(uint64_u *)&local_78[8] = 0;
                *(uint32_u *)local_68 = 0;
                v7 = *(uint128_u *)local_68;
                *(uint32_u *)local_78 = 0;
                v8 = *(uint128_u *)local_78;
                local_18 = v7;
                local_28 = v8;
                v3 = ((struct class_141f1a6b8_vtbl *)v6)->vf3(v5, &local_58) /* likely */;
            }
        } else {
            v3 = 52;
        }
    } else {
        v3 = 102;
    }
    return v3;
}
