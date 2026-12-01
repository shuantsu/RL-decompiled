/* enum AKRESULT AK::SoundEngine::LoadBankMemoryView(void const*, unsigned int, unsigned int&, unsigned int&) @ 0x140f96790
 * name: ?LoadBankMemoryView@SoundEngine@AK@@YA?AW4AKRESULT@@PEBXIAEAI1@Z (symbol); C name AK__SoundEngine__LoadBankMemoryView_void_const_ptr_unsigned_int_unsigned_int_ref_unsigned_int_ref
 * 301 bytes, 10 blocks, 77 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f967da sub_140fe90a0
 *   0x140f967f6 (indirect)
 *   0x140f96885 (indirect)
 *   0x140f9689d (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__LoadBankMemoryView_void_const_ptr_unsigned_int_unsigned_int_ref_unsigned_int_ref(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f96790 AK__SoundEngine__LoadBankMemoryView_void_const_ptr_unsigned_int_unsigned_int_ref_unsigned_int_ref (301 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__LoadBankMemoryView_void_const_ptr_unsigned_int_unsigned_int_ref_unsigned_int_ref(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v10;
    struct class_141f1a6b8 *v2;
    uint32_t v3, v4;
    uint128_t v5, v8, v9;
    struct class_141f1a6b8 *v6;
    void *v7;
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
        v1 = sub_140fe90a0(a1, a2, 1, a3, a4);
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        v2 = *(ptr_u *)&g_142517c40;
        v1 = v2->vt->vf4(v2, local_b8) /* likely */;
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        v3 = *(uint32_u *)a4;
        v4 = *(uint32_u *)a3;
        *(uint64_u *)local_c8 = 0;
        *(uint8_t *)&local_c8[8] = 0;
        if (v3 == 0 || v3 - 30 < 2) {
            v5 = *(uint128_u *)local_c8;
            *(uint64_u *)local_88 = *(uint64_u *)&g_142517be0;
            *(uint32_u *)&local_a8[4] = v3;
            v6 = *(ptr_u *)&g_142517c40;
            *(uint32_u *)&local_a8[8] = v4;
            *(ptr_u *)&local_88[8] = local_b8;
            *(uint32_u *)local_a8 = 0;
            v7 = (void *)(uint64_t)v6->vt;
            local_58 = *(uint128_u *)local_a8;
            local_38 = *(uint128_u *)local_88;
            local_48 = v5;
            *(ptr_u *)&local_78[8] = a1;
            *(uint32_u *)local_68 = a2;
            v8 = *(uint128_u *)local_68;
            *(uint32_u *)local_78 = 2;
            v9 = *(uint128_u *)local_78;
            local_18 = v8;
            local_28 = v9;
            ((struct class_141f1a6b8_vtbl *)v7)->vf3(v6, &local_58, 0, /*out rax*/ &v10) /* likely */;
        } else {
            v10 = 100;
        }
        v11 = *(ptr_u *)&g_142517c40;
        v1 = v11->vt->vf5(v11, local_b8, (uint32_t)v10) /* likely */;
    } else {
        v1 = 102;
    }
    return v1;
}
