/* enum AKRESULT AK::SoundEngine::PrepareBank(enum AK::SoundEngine::PreparationType, unsigned int, enum AK::SoundEngine::AkBankContent, unsigned int) @ 0x140f98940
 * name: ?PrepareBank@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@IW4AkBankContent@12@I@Z (symbol); C name AK__SoundEngine__PrepareBank_h7ae442a2
 * 281 bytes, 9 blocks, 73 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9898d (indirect)
 *   0x140f98a1d (indirect)
 *   0x140f98a39 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareBank_h7ae442a2(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f98940 AK__SoundEngine__PrepareBank_h7ae442a2 (281 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareBank_h7ae442a2(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_141f1a6b8 *v1;
    uint64_t v2, v3, v6, v10;
    uint128_t v4, v7, v8;
    struct class_141f1a6b8 *v5;
    void *v9;
    struct class_141f1a6b8 *v11;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = *(ptr_u *)&g_142517c40;
        v2 = v1->vt->vf4(v1, local_b8) /* likely */;
        if ((uint32_t)v2 != 1) {
            return v2;
        }
        *(uint64_u *)local_c8 = 0;
        *(uint8_t *)&local_c8[8] = 0;
        if (a4 - 1 < 29 || a4 > 31) {
            v3 = 100;
        } else {
            v4 = *(uint128_u *)local_c8;
            *(uint32_u *)local_78 = 0;
            v5 = *(ptr_u *)&g_142517c40;
            local_48 = v4;
            *(uint32_u *)&local_a8[8] = a2;
            *(uint32_u *)&local_a8[4] = a4;
            *(uint32_u *)&local_78[8] = a3;
            *(uint32_u *)local_a8 = (uint32_t)((a1 & 0xfffffffd) != 0) + 6;
            v6 = *(uint64_u *)&g_142517be0;
            v7 = *(uint128_u *)local_a8;
            *(uint8_t *)&local_78[12] = a1 == 2;
            v8 = *(uint128_u *)local_78;
            *(uint64_u *)local_88 = v6;
            *(ptr_u *)&local_88[8] = local_b8;
            v9 = (void *)(uint64_t)v5->vt;
            local_58 = v7;
            local_38 = *(uint128_u *)local_88;
            local_18 = local_68;
            local_28 = v8;
            ((struct class_141f1a6b8_vtbl *)v9)->vf3(v5, &local_58, /*out rax*/ &v10) /* likely */;
            v3 = (uint32_t)v10;
        }
        v11 = *(ptr_u *)&g_142517c40;
        v2 = v11->vt->vf5(v11, local_b8, v3) /* likely */;
    } else {
        v2 = 102;
    }
    return v2;
}
