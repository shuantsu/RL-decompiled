/* enum AKRESULT AK::SoundEngine::ClearBanks(void) @ 0x140f931b0
 * name: ?ClearBanks@SoundEngine@AK@@YA?AW4AKRESULT@@XZ (symbol); C name AK__SoundEngine__ClearBanks
 * 239 bytes, 6 blocks, 47 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f931cd enum AKRESULT AK::SoundEngine::ClearPreparedEvents(void)
 *   0x140f931ea (indirect)
 *   0x140f9327b (indirect)
 *   0x140f93294 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__ClearBanks()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f931b0 AK__SoundEngine__ClearBanks (239 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__ClearBanks(void)
{
    uint64_t v1, v8;
    struct class_141f1a6b8 *v2;
    uint128_t v3, v5, v7;
    struct class_141f1a6b8 *v4;
    void *v6;
    struct class_141f1a6b8 *v9;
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
    uint128_t local_18;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = AK__SoundEngine__ClearPreparedEvents();
    if ((uint32_t)v1 == 1) {
        v2 = *(ptr_u *)&g_142517c40;
        v1 = v2->vt->vf4(v2, local_b8) /* likely */;
        if ((uint32_t)v1 == 1) {
            *(uint64_u *)local_88 = *(uint64_u *)&g_142517be0;
            *(uint64_u *)&local_a8[4] = 0;
            *(uint64_u *)local_98 = 0;
            *(uint8_t *)&local_98[8] = 0;
            v3 = *(uint128_u *)local_98;
            *(uint32_u *)local_78 = 0;
            v4 = *(ptr_u *)&g_142517c40;
            *(ptr_u *)&local_88[8] = local_b8;
            local_48 = v3;
            v5 = *(uint128_u *)local_78;
            v6 = (void *)(uint64_t)v4->vt;
            *(uint32_u *)local_a8 = 8;
            local_58 = *(uint128_u *)local_a8;
            local_38 = *(uint128_u *)local_88;
            v7 = local_68;
            local_28 = v5;
            local_18 = v7;
            v8 = ((struct class_141f1a6b8_vtbl *)v6)->vf3(v4, &local_58) /* likely */;
            v9 = *(ptr_u *)&g_142517c40;
            v1 = v9->vt->vf5(v9, local_b8, (uint32_t)v8) /* likely */;
        }
    }
    return v1;
}
