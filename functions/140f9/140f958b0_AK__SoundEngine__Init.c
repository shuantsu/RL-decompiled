/* enum AKRESULT AK::SoundEngine::Init(struct AkInitSettings*, struct AkPlatformInitSettings*) @ 0x140f958b0
 * name: ?Init@SoundEngine@AK@@YA?AW4AKRESULT@@PEAUAkInitSettings@@PEAUAkPlatformInitSettings@@@Z (symbol); C name AK__SoundEngine__Init
 * 532 bytes, 20 blocks, 121 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f958d9 sub_140fa19f0
 *   0x140f95907 bool AK::MemoryMgr::IsInitialized(void)
 *   0x140f95946 void AK::SoundEngine::GetDefaultInitSettings(struct AkInitSettings&)
 *   0x140f959b8 sub_140fd4a50
 *   0x140f959c0 sub_140f98250
 *   0x140f959d5 QueryPerformanceFrequency (import)
 *   0x140f959f9 sub_140ff4f40
 *   0x140f95a19 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f95a26 sub_140fb0c50
 *   0x140f95a3a sub_140fb2620
 *   0x140f95a71 strncpy (import)
 *   0x140f95a87 sub_140fa0360
 *   0x140f95ab2 void AK::SoundEngine::Term(void)
 * tail calls:
 *   sub_140fb7b30
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f171e0 "779AD1D9-3419-4cbf-933B-B038DF5A2818"
 * globals:
 *   0x14238f020 g_14238f020 write 4
 *   0x14238f024 g_14238f024 write 4
 *   0x14238f028 g_14238f028 write 4
 *   0x142517b94 g_142517b94 read|write 1
 *   0x142517be8 g_142517be8 write 8
 *   0x142517c30 g_142517c30 read|write 8
 *   0x142517c50 g_142517c50 write|arg 16
 *   0x142517c60 g_142517c60 write 16
 *   0x142517c70 g_142517c70 write 16
 *   0x142517c80 g_142517c80 write 16
 *   0x142517c90 g_142517c90 write 16
 *   0x142517ca0 g_142517ca0 write 16
 *   0x142517cb0 g_142517cb0 write 16
 *   0x142517cc0 g_142517cc0 write 16
 *   0x142517cd0 g_142517cd0 write 16
 *   0x142517ce0 g_142517ce0 write 16
 *   (3 more)
 * interface:
 *   signature: i32@rax AK__SoundEngine__Init(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f94980_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fb0c50_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb70f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f958b0 AK__SoundEngine__Init (532 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Init(void *a1, void *a2)
{
    uint32_t v1, v2, v3;
    struct s_140fb0c50_0 *v4;
    struct s_140fb0c50_0 *v5;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint8_t *)&g_142517b94 != 0) {
        return 101;
    }
    sub_140fa19f0();
    *(uint32_u *)&g_14238f020 = 3;
    *(uint32_u *)&g_14238f024 = 3;
    *(uint32_u *)&g_14238f028 = 3;
    *(uint64_u *)&g_142517be8 = 0;
    if ((uint8_t)AK__MemoryMgr__IsInitialized() == 0) {
        return 74;
    }
    if (*(uint64_u *)&AK__IAkStreamMgr__m_pStreamMgr == 0) {
        return 75;
    }
    if (a1 != NULL) {
        *(uint128_u *)&g_142517c50 = *(uint128_u *)a1;
        *(uint128_u *)&g_142517c60 = *(uint128_u *)(a1 + 16);
        *(uint128_u *)&g_142517c70 = *(uint128_u *)(a1 + 32);
        *(uint128_u *)&g_142517c80 = *(uint128_u *)(a1 + 48);
        *(uint128_u *)&g_142517c90 = *(uint128_u *)(a1 + 64);
        *(uint128_u *)&g_142517ca0 = *(uint128_u *)(a1 + 80);
        *(uint128_u *)&g_142517cb0 = *(uint128_u *)(a1 + 96);
        *(uint128_u *)&g_142517cc0 = *(uint128_u *)(a1 + 112);
        *(uint128_u *)&g_142517cd0 = *(uint128_u *)(a1 + 128);
        *(uint128_u *)&g_142517ce0 = *(uint128_u *)(a1 + 144);
        *(uint128_u *)&g_142517cf0 = *(uint128_u *)(a1 + 160);
    } else {
        AK__SoundEngine__GetDefaultInitSettings(&g_142517c50);
    }
    sub_140fd4a50(a2);
    v1 = (uint32_t)sub_140f98250(a1);
    if (v1 != 1) {
        v2 = v1;
        AK__SoundEngine__Term();
        return v2;
    }
    QueryPerformanceFrequency(shadow_2) /* likely */;
    *(uint32_u *)&g_142518a2c = v_fconvert64to32x2((uint128_t)as_u64((double)*(int64_u *)shadow_2 * 0.001));
    v3 = (uint32_t)sub_140ff4f40();
    if (*(uint64_u *)&g_142517c30 != 0 || v3 != 1) {
        v2 = v3;
    } else {
        v4 = (struct s_140fb0c50_0 *)AK__MemoryMgr__Malloc(16, 208) /* likely */;
        if (v4 == NULL) {
            *(uint64_u *)&g_142517c30 = 0;
            v2 = 52;
            AK__SoundEngine__Term();
            return v2;
        }
        v5 = (struct s_140fb0c50_0 *)sub_140fb0c50(v4);
        *(ptr_u *)&g_142517c30 = v5;
        if (v5 == NULL) {
            v2 = 52;
            AK__SoundEngine__Term();
            return v2;
        }
        v2 = (uint32_t)sub_140fb2620(v5);
    }
    if (v2 == 1) {
        *(uint8_t *)&g_142517b94 = v2;
        local_18 = 0;
        local_38 = 0;
        local_28 = 0;
        strncpy(&local_38, "779AD1D9-3419-4cbf-933B-B038DF5A2818", 36) /* likely */;
        *(uint32_u *)shadow_2 = 0;
        sub_140fa0360(1024, 10);
        return sub_140fb7b30(*(uint64_u *)&g_142517c30);
    }
    AK__SoundEngine__Term();
    return v2;
}
