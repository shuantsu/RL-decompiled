/* sub_140d9e570 @ 0x140d9e570
 * 713 bytes, 24 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9e5b3 enum AKRESULT AK::SoundEngine::Query::GetRTPCValue(unsigned int, uint64_t, unsigned int, float&, enum AK::SoundEngine::Query::RTPCValue_type&)
 *   0x140d9e5e7 TryEnterCriticalSection (import)
 *   0x140d9e5f8 EnterCriticalSection (import)
 *   0x140d9e656 sub_140324c10
 *   0x140d9e67a memcpy (import)
 *   0x140d9e6bb sub_140324c10
 *   0x140d9e828 LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142383df0 g_142383df0 stored
 *   0x142383df8 g_142383df8 arg
 *   0x142510180 g_142510180 read|write 8
 *   0x142510188 g_142510188 read|write 4
 *   0x14251018c g_14251018c read|write 4
 *   0x142510190 g_142510190 read 8
 *   0x1425101e8 g_1425101e8 read 8
 *   0x1425101f0 g_1425101f0 read 4,8
 * interface:
 *   signature: void sub_140d9e570()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d9e570 sub_140d9e570 (713 bytes)
// likely: that there is no result (heuristic)
void sub_140d9e570(void)
{
    int64_t v1, v8;
    uint64_t v2, v3, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v4, *v5, *v6, *v7;
    uint8_t local_18[8];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 1;
    v1 = 0;
    do {
        AK__SoundEngine__Query__GetRTPCValue_hb8a1de3a(*(uint32_u *)(v1 + *(uint64_u *)&g_142510190), 0xffffffffffffffff, 0, local_18, &shadow_3);
        *(uint32_u *)(v1 + *(uint64_u *)&g_1425101e8) = *(uint32_u *)local_18;
        v1 = v1 + 4;
    } while (v1 < 48);
    *(ptr_u *)local_18 = (void *)&g_142383df0;
    if ((uint32_t)TryEnterCriticalSection(&g_142383df8) /* likely */ == 0) {
        EnterCriticalSection(&g_142383df8) /* likely */;
    }
    if (*(uint32_u *)&g_142510188 != 0) {
        v2 = *(uint64_u *)&g_142510180;
        v3 = *(uint64_u *)&g_1425101e8;
        if (v2 > v3 + 44 || v2 + 44 < v3) {
            v4 = *(ptr_u *)&g_142510180;
            v5 = *(ptr_u *)&g_1425101e8;
            *(uint128_u *)v4 = v_fmax_x86_32x4(*(uint128_u *)v5, *(uint128_u *)v4);
            v6 = v4 + 16;
            *(uint128_u *)v6 = v_fmax_x86_32x4(*(uint128_u *)(v5 + 16), *(uint128_u *)v6);
            v7 = v4 + 32;
            *(uint128_u *)v7 = v_fmax_x86_32x4(*(uint128_u *)(v5 + 32), *(uint128_u *)v7);
        } else {
            v8 = 12;
            v9 = 0;
            for (;;) {
                v10 = v9 + v2;
                *(float_u *)v10 = f32_max_x86(*(float_u *)(v8 + v3 - 12), *(float_u *)v10);
                v11 = v8 + *(uint64_u *)&g_142510180 - 8;
                *(float_u *)v11 = f32_max_x86(*(float_u *)(v8 + *(uint64_u *)&g_1425101e8 - 8), *(float_u *)v11);
                v12 = v8 + *(uint64_u *)&g_142510180 - 4;
                *(float_u *)v12 = f32_max_x86(*(float_u *)(v8 + *(uint64_u *)&g_1425101e8 - 4), *(float_u *)v12);
                v13 = v8 + *(uint64_u *)&g_142510180;
                *(float_u *)v13 = f32_max_x86(*(float_u *)(v8 + *(uint64_u *)&g_1425101e8), *(float_u *)v13);
                v8 = v8 + 16;
                if (v8 > 47) break;
                v3 = *(uint64_u *)&g_1425101e8;
                v9 = v9 + 16;
                v2 = *(uint64_u *)&g_142510180;
            }
        }
    } else {
        v14 = *(uint64_u *)&g_1425101f0;
        *(uint32_u *)&g_142510188 = 0;
        if ((int32_t)v14 < 1) {
            if (*(uint32_u *)&g_14251018c != 0) {
                *(uint32_u *)&g_14251018c = 0;
                v15 = *(uint64_u *)&g_142510180;
                if (v15 != 0) {
                    *(uint64_u *)&g_142510180 = sub_140324c10(v15, 0, 8) /* likely */;
                }
            }
        } else {
            v16 = *(uint64_u *)&g_142510180;
            if (*(uint32_u *)&g_14251018c != (uint32_t)v14) {
                *(uint32_u *)&g_14251018c = v14;
                v16 = sub_140324c10(v16, (uint32_t)(v14 << 2), 8) /* likely */;
                *(uint64_u *)&g_142510180 = v16;
                v14 = *(uint64_u *)&g_1425101f0;
            }
            memcpy(v16, *(uint64_u *)&g_1425101e8, (int64_t)(int32_t)v14 << 2) /* likely */;
            *(uint32_u *)&g_142510188 = *(uint32_u *)&g_1425101f0;
        }
    }
    LeaveCriticalSection(&g_142383df8) /* likely */;
    return;
}
