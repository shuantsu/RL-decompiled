/* enum AKRESULT AK::SoundEngine::ClearPreparedEvents(void) @ 0x140f932a0
 * name: ?ClearPreparedEvents@SoundEngine@AK@@YA?AW4AKRESULT@@XZ (symbol); C name AK__SoundEngine__ClearPreparedEvents
 * 225 bytes, 5 blocks, 44 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f932cc (indirect)
 *   0x140f9335d (indirect)
 *   0x140f93376 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__ClearPreparedEvents()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f932a0 AK__SoundEngine__ClearPreparedEvents (225 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__ClearPreparedEvents(void)
{
    struct class_141f1a6b8 *v1;
    uint64_t v2, v9;
    struct class_141f1a6b8 *v3;
    uint128_t v4, v5, v7, v8;
    void *v6;
    struct class_141f1a6b8 *v10;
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
    v1 = *(ptr_u *)&g_142517c40;
    v2 = v1->vt->vf4(v1, local_b8) /* likely */;
    if ((uint32_t)v2 == 1) {
        v3 = *(ptr_u *)&g_142517c40;
        *(uint32_u *)local_a8 = 5;
        *(uint64_u *)&local_a8[4] = 0;
        v4 = *(uint128_u *)local_a8;
        *(uint64_u *)local_98 = 0;
        *(uint8_t *)&local_98[8] = 0;
        v5 = *(uint128_u *)local_98;
        *(uint32_u *)local_78 = 0;
        *(uint64_u *)local_88 = *(uint64_u *)&g_142517be0;
        *(ptr_u *)&local_88[8] = local_b8;
        v6 = (void *)(uint64_t)v3->vt;
        local_58 = v4;
        local_38 = *(uint128_u *)local_88;
        v7 = local_68;
        local_48 = v5;
        v8 = *(uint128_u *)local_78;
        local_18 = v7;
        local_28 = v8;
        v9 = ((struct class_141f1a6b8_vtbl *)v6)->vf3(v3, &local_58) /* likely */;
        v10 = *(ptr_u *)&g_142517c40;
        v2 = v10->vt->vf5(v10, local_b8, (uint32_t)v9) /* likely */;
    }
    return v2;
}
