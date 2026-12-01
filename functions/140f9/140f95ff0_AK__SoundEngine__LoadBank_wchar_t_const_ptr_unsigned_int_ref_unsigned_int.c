/* enum AKRESULT AK::SoundEngine::LoadBank(wchar_t const*, unsigned int&, unsigned int) @ 0x140f95ff0
 * name: ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WAEAII@Z (symbol); C name AK__SoundEngine__LoadBank_wchar_t_const_ptr_unsigned_int_ref_unsigned_int
 * 304 bytes, 13 blocks, 76 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f96040 sub_140fe8500
 *   0x140f96058 sub_140f942d0
 *   0x140f9606d (indirect)
 *   0x140f960e4 (indirect)
 *   0x140f96100 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f17208 u".bnk"
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__LoadBank_wchar_t_const_ptr_unsigned_int_ref_unsigned_int(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f95ff0 AK__SoundEngine__LoadBank_wchar_t_const_ptr_unsigned_int_ref_unsigned_int (304 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__LoadBank_wchar_t_const_ptr_unsigned_int_ref_unsigned_int(void *a1, void *a2, uint32_t a3)
{
    struct class_141f1a6b8 *v1;
    uint64_t v2, v3, v5, v10;
    uint32_t v4;
    uint128_t v6, v9;
    struct class_141f1a6b8 *v7;
    void *v8;
    struct class_141f1a6b8 *v11;
    uint8_t local_c8[16];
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
        *(uint64_u *)local_c8 = 0;
        *(uint8_t *)&local_c8[8] = 0;
        if ((uint32_t)sub_140fe8500(local_c8, a1, u".bnk") == 1) {
            *(uint32_u *)a2 = (uint32_t)sub_140f942d0(*(uint64_u *)local_c8) /* likely */;
            v1 = *(ptr_u *)&g_142517c40;
            v2 = v1->vt->vf4(v1, local_b8) /* likely */;
            if ((uint32_t)v2 != 1) {
                return v2;
            }
            v3 = *(uint64_u *)&g_142517be0;
            v4 = *(uint32_u *)a2;
            if (a3 - 1 < 29 || a3 > 31) {
                v5 = 100;
            } else {
                v6 = *(uint128_u *)local_c8;
                *(uint64_u *)local_88 = v3;
                v7 = *(ptr_u *)&g_142517c40;
                *(uint32_u *)&local_a8[8] = v4;
                *(ptr_u *)&local_88[8] = local_b8;
                local_48 = v6;
                v8 = (void *)(uint64_t)v7->vt;
                *(uint32_u *)local_a8 = 0;
                *(uint32_u *)&local_a8[4] = a3;
                local_58 = *(uint128_u *)local_a8;
                local_38 = *(uint128_u *)local_88;
                *(uint64_u *)&local_78[8] = 0;
                *(uint32_u *)local_68 = 0;
                v9 = *(uint128_u *)local_68;
                *(uint32_u *)local_78 = 0;
                local_28 = *(uint128_u *)local_78;
                local_18 = v9;
                ((struct class_141f1a6b8_vtbl *)v8)->vf3(v7, &local_58, /*out rax*/ &v10) /* likely */;
                v5 = (uint32_t)v10;
            }
            v11 = *(ptr_u *)&g_142517c40;
            v2 = v11->vt->vf5(v11, local_b8, v5) /* likely */;
        } else {
            v2 = 52;
        }
    } else {
        v2 = 102;
    }
    return v2;
}
