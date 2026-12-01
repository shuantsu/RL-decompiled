/* enum AKRESULT AK::SoundEngine::Query::GetRTPCValue(unsigned int, uint64_t, unsigned int, float&, enum AK::SoundEngine::Query::RTPCValue_type&) @ 0x140fa1140
 * name: ?GetRTPCValue@Query@SoundEngine@AK@@YA?AW4AKRESULT@@I_KIAEAMAEAW4RTPCValue_type@123@@Z (symbol); C name AK__SoundEngine__Query__GetRTPCValue_hb8a1de3a
 * 370 bytes, 19 blocks, 93 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fa1169 sub_140fa1b30
 *   0x140fa11ad sub_140fe1fb0
 *   0x140fa11ca class CAkRegisteredObj* CAkRegistryMgr::GetObj(uint64_t)
 *   0x140fa121b sub_140faf190
 *   0x140fa1278 sub_140faf130
 *   0x140fa1291 sub_140fa1ef0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetRTPCValue_hb8a1de3a(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdc0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa1140 AK__SoundEngine__Query__GetRTPCValue_hb8a1de3a (370 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetRTPCValue_hb8a1de3a(uint32_t a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4, v6;
    void *v2, *v5, *v10;
    uint32_t v3, v7, v8, v9, v11;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint8_t local_38;
    uint8_t local_30;
    uint64_t local_28;

    v1 = a3;
    sub_140fa1b30(local_58);
    v2 = (void *)a5;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        if (v3 == 1) {
            a2 = 0xffffffffffffffff;
            v1 = 0;
        } else if (v3 == 2) {
            v1 = 0;
        } else {
            if (v3 != 3) goto L_140fa1256;
            if (a3 != 0 && a2 == -1) {
                a2 = sub_140fe1fb0(*(uint64_u *)&g_142517c18, v1);
            }
        }
        v4 = CAkRegistryMgr__GetObj(*(uint64_u *)&g_pRegistryMgr, a2);
        v5 = *(ptr_u *)&g_pGameSyncMgr;
        local_50 = v4;
        *(uint32_u *)&a5 = a1;
        *(uint8_t *)((uint8_t *)&a5 + 4) = 0;
        v6 = a5;
        local_40 = 0;
        local_38 = 255;
        local_30 = 255;
        local_28 = 0;
        local_48 = v1;
        v7 = (uint32_t)sub_140faf190(v5, v6, &local_50, a4, &local_50);
        if (v7 != 1) {
            if (v7 != 3) {
                *(uint32_u *)v2 = 4;
                v8 = 15;
                sub_140fa1ef0(local_58) /* likely */;
                return v8;
            }
            *(uint32_u *)v2 = 0;
            v8 = 1;
            sub_140fa1ef0(local_58) /* likely */;
            return v8;
        }
        if (local_48 != 0) {
            *(uint32_u *)v2 = 3;
            v8 = v7;
            sub_140fa1ef0(local_58) /* likely */;
            return v8;
        }
        v9 = (uint32_t)(local_50 != 0) + 1;
        *(uint32_u *)v2 = v9;
        v8 = 1;
        sub_140fa1ef0(local_58) /* likely */;
        return v8;
    }
L_140fa1256:
    v10 = *(ptr_u *)&g_pGameSyncMgr;
    *(uint32_u *)&a5 = a1;
    *(uint8_t *)((uint8_t *)&a5 + 4) = 0;
    if ((uint32_t)sub_140faf130(v10, a5, a4) != 0) {
        v11 = 0;
        *(uint32_u *)v2 = v11;
        v8 = 1;
        sub_140fa1ef0(local_58) /* likely */;
        return v8;
    }
    *(uint32_u *)v2 = 4;
    v8 = 15;
    sub_140fa1ef0(local_58) /* likely */;
    return v8;
}
