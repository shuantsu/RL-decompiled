/* enum AKRESULT AK::SoundEngine::PrepareGameSyncs(enum AK::SoundEngine::PreparationType, enum AkGroupType, char const*, char const**, unsigned int, void (*)(unsigned int, void const*, enum AKRESULT, void*), void*) @ 0x140f99680
 * name: ?PrepareGameSyncs@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@W4AkGroupType@@PEBDPEAPEBDIP6AXIPEBXW43@PEAX@Z6@Z (symbol); C name AK__SoundEngine__PrepareGameSyncs_h877ca457
 * 653 bytes, 32 blocks, 169 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f99804 (indirect)
 *   0x140f99821 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f998c6 sub_140f99cc0
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareGameSyncs_h877ca457(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f99680 AK__SoundEngine__PrepareGameSyncs_h877ca457 (653 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareGameSyncs_h877ca457(uint32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v4, v13, v18;
    bool v2;
    uint8_t v3, v5, v6, v12, v14, v15, v17, v19, v20;
    void *v7, *v9, *v11, *v16, *v23;
    uint64_t v8, v10, v22;
    struct class_141f1a6b8 *v21;
    uint128_t v24;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a4 == NULL) {
        return 31;
    }
    v1 = a5;
    v2 = v1 == 0;
    if (v2) {
        return 31;
    }
    if (a3 != NULL) {
        v3 = *(uint8_t *)a3;
        if (v3 == 0) {
            v4 = 0x811c9dc5;
            a3 = (void *)(uint64_t)v3;
        } else {
            v5 = v3;
            v4 = 0x811c9dc5;
            do {
                a3 = a3 + 1;
                v6 = *(uint8_t *)a3;
                v4 = (v4 * 0x1000193) ^ ((uint8_t)(v5 - 65) > 25 ? (uint32_t)v5 : (uint32_t)(uint8_t)(v5 + 32));
                v5 = v6;
            } while (v5 != 0);
            a3 = (void *)(uint64_t)v6;
        }
    } else {
        v4 = 0;
    }
    if (v1 != 1) {
        v7 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)v1 << 2) /* likely */;
        if (v7 == NULL) {
            v8 = 52;
        } else {
            if (!v2) {
                v9 = v7;
                v10 = v1;
                do {
                    v11 = *(ptr_u *)a4;
                    if (v11 != NULL) {
                        v12 = *(uint8_t *)v11;
                        if (v12 == 0) {
                            v13 = 0x811c9dc5;
                            goto continue_b24;
                        }
                        v14 = v12;
                        v13 = 0x811c9dc5;
                        do {
                            v11 = v11 + 1;
                            v15 = *(uint8_t *)v11;
                            v13 = (v13 * 0x1000193) ^ ((uint8_t)(v14 - 65) > 25 ? (uint32_t)v14 : (uint32_t)(uint8_t)(v14 + 32));
                            v14 = v15;
                        } while (v14 != 0);
                    } else {
                        v13 = 0;
                    }
                continue_b24:
                    *(uint32_u *)v9 = v13;
                    a4 = a4 + 8;
                    v9 = v9 + 4;
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
            v8 = sub_140f99cc0(a6, a7, shadow_0 == 0, a2, v4, v7, v1, 0);
        }
    } else {
        v16 = *(ptr_u *)a4;
        if (v16 != NULL) {
            v17 = *(uint8_t *)v16;
            if (v17 == 0) {
                v18 = 0x811c9dc5;
                a3 = (void *)(uint64_t)v17;
            } else {
                v19 = v17;
                v18 = 0x811c9dc5;
                do {
                    v16 = v16 + 1;
                    v20 = *(uint8_t *)v16;
                    v18 = (v18 * 0x1000193) ^ ((uint8_t)(v19 - 65) > 25 ? (uint32_t)v19 : (uint32_t)(uint8_t)(v19 + 32));
                    v19 = v20;
                } while (v19 != 0);
                a3 = (void *)(uint64_t)v20;
            }
        } else {
            v18 = 0;
        }
        v21 = *(ptr_u *)&g_142517c40;
        *(uint64_u *)local_a8 = a6;
        v22 = a7;
        *(uint8_t *)local_88 = a1 == 0;
        *(uint64_u *)&local_a8[8] = v22;
        v23 = (void *)(uint64_t)v21->vt;
        *(uint64_u *)&local_c8[4] = 0;
        *(uint32_u *)local_c8 = 4;
        local_78 = *(uint128_u *)local_c8;
        local_58 = *(uint128_u *)local_a8;
        *(uint64_u *)local_b8 = 0;
        *(uint8_t *)&local_b8[8] = 0;
        local_68 = *(uint128_u *)local_b8;
        *(uint32_u *)local_98 = 0;
        *(uint32_u *)&local_98[8] = a2;
        *(uint32_u *)&local_98[12] = v4;
        v24 = *(uint128_u *)local_98;
        *(uint32_u *)&local_88[4] = 1;
        *(uint32_u *)&local_88[8] = v18;
        local_38 = *(uint128_u *)local_88;
        local_48 = v24;
        v8 = ((struct class_141f1a6b8_vtbl *)v23)->vf3(v21, &local_78, a3, v16) /* likely */;
    }
    return v8;
}
