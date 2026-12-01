/* enum AKRESULT AK::SoundEngine::LoadBankMemoryCopy(void const*, unsigned int, unsigned int&) @ 0x140f96440
 * name: ?LoadBankMemoryCopy@SoundEngine@AK@@YA?AW4AKRESULT@@PEBXIAEAI@Z (symbol); C name AK__SoundEngine__LoadBankMemoryCopy_void_const_ptr_unsigned_int_unsigned_int_ref
 * 308 bytes, 12 blocks, 78 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f96486 sub_140fe90a0
 *   0x140f964b2 (indirect)
 *   0x140f9653c (indirect)
 *   0x140f96558 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__LoadBankMemoryCopy_void_const_ptr_unsigned_int_unsigned_int_ref(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f96440 AK__SoundEngine__LoadBankMemoryCopy_void_const_ptr_unsigned_int_unsigned_int_ref (308 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__LoadBankMemoryCopy_void_const_ptr_unsigned_int_unsigned_int_ref(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5, v11;
    struct class_141f1a6b8 *v2;
    uint32_t v3, v4;
    uint128_t v6, v9, v10;
    struct class_141f1a6b8 *v7;
    void *v8;
    struct class_141f1a6b8 *v12;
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
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = sub_140fe90a0(a1, a2, 0, a3, &shadow_3);
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        if (shadow_3 == 0) {
            v2 = *(ptr_u *)&g_142517c40;
            v1 = v2->vt->vf4(v2, local_b8) /* likely */;
            if ((uint32_t)v1 != 1) {
                return v1;
            }
            v3 = shadow_3;
            v4 = *(uint32_u *)a3;
            *(uint64_u *)local_c8 = 0;
            *(uint8_t *)&local_c8[8] = 0;
            if (v3 - 1 < 29 || v3 > 31) {
                v5 = 100;
            } else {
                v6 = *(uint128_u *)local_c8;
                *(uint64_u *)local_88 = *(uint64_u *)&g_142517be0;
                *(uint32_u *)&local_a8[4] = v3;
                v7 = *(ptr_u *)&g_142517c40;
                *(uint32_u *)&local_a8[8] = v4;
                *(ptr_u *)&local_88[8] = local_b8;
                *(uint32_u *)local_a8 = 0;
                v8 = (void *)(uint64_t)v7->vt;
                local_58 = *(uint128_u *)local_a8;
                local_38 = *(uint128_u *)local_88;
                local_48 = v6;
                *(ptr_u *)&local_78[8] = a1;
                *(uint32_u *)local_68 = a2;
                v9 = *(uint128_u *)local_68;
                *(uint32_u *)local_78 = 3;
                v10 = *(uint128_u *)local_78;
                local_18 = v9;
                local_28 = v10;
                ((struct class_141f1a6b8_vtbl *)v8)->vf3(v7, &local_58, 0, /*out rax*/ &v11) /* likely */;
                v5 = (uint32_t)v11;
            }
            v12 = *(ptr_u *)&g_142517c40;
            v1 = v12->vt->vf5(v12, local_b8, v5) /* likely */;
        } else {
            v1 = 100;
        }
    } else {
        v1 = 102;
    }
    return v1;
}
