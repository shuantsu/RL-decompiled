/* sub_140f92230 @ 0x140f92230
 * 412 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f92291 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f922b3 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f922ea sub_140f99170
 *   0x140f9230e unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f923ad (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax sub_140f92230(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f92230 sub_140f92230 (412 bytes)
// likely: the result (heuristic)
uint64_t sub_140f92230(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    bool v2;
    uint128_t v4, v5, v8;
    struct class_141f1a6b8 *v6;
    void *v7, *v9, *v10;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a3;
    if (*(uint8_t *)&g_142517b94 != 0) {
        v2 = a3 == 0;
        if (v2) {
            v3 = 31;
        } else if (a3 == 1) {
            *(uint32_u *)local_78 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint64_u *)a2);
            *(uint64_u *)&local_b8[4] = 0;
            *(uint64_u *)local_a8 = 0;
            *(uint8_t *)&local_a8[8] = 0;
            v4 = *(uint128_u *)local_a8;
            *(uint32_u *)local_88 = 0;
            *(uint32_u *)local_b8 = (uint32_t)(a1 != 0) + 2;
            v5 = *(uint128_u *)local_b8;
            *(uint64_u *)&local_98[8] = a5;
            v6 = *(ptr_u *)&g_142517c40;
            local_68 = v5;
            local_58 = v4;
            *(uint64_u *)local_98 = a4;
            v7 = (void *)(uint64_t)v6->vt;
            local_48 = *(uint128_u *)local_98;
            v8 = *(uint128_u *)local_78;
            *(uint32_u *)&local_88[8] = 1;
            local_38 = *(uint128_u *)local_88;
            local_28 = v8;
            v3 = ((struct class_141f1a6b8_vtbl *)v7)->vf3(v6, &local_68) /* likely */;
        } else {
            v9 = (void *)AK__MemoryMgr__Malloc(0, v1 << 2) /* likely */;
            if (v9 == NULL) {
                v3 = 52;
            } else {
                if (!v2) {
                    v10 = v9;
                    do {
                        *(uint32_u *)v10 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(*(uint64_u *)a2);
                        a2 = a2 + 8;
                        v10 = v10 + 4;
                        v1 = v1 - 1;
                    } while (v1 != 0);
                }
                v3 = sub_140f99170(a1, a4, a5, v9, a3, 0);
            }
        }
    } else {
        v3 = 102;
    }
    return v3;
}
