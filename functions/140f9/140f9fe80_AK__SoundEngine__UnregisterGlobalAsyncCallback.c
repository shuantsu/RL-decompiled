/* enum AKRESULT AK::SoundEngine::UnregisterGlobalAsyncCallback(struct AK::JobMgr::Job (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int) @ 0x140f9fe80
 * name: ?UnregisterGlobalAsyncCallback@SoundEngine@AK@@YA?AW4AKRESULT@@P6A?AUJob@JobMgr@2@PEAVIAkGlobalPluginContext@2@W4AkGlobalCallbackLocation@@PEAX@ZI@Z (symbol); C name AK__SoundEngine__UnregisterGlobalAsyncCallback
 * 304 bytes, 19 blocks, 77 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9fe92 sub_140fa1b30
 *   0x140f9ff5c (indirect)
 *   0x140f9ff66 void AK::MemoryMgr::Free(int, void*)
 *   0x140f9ffa1 sub_140fa1ef0
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f171b8 g_141f171b8 read|addr|indexed 1
 *   0x142517e40 g_142517e40 read|write|addr|indexed 4
 *   0x142517e48 g_142517e48 read|write|addr|indexed 8
 *   0x142517e50 g_142517e50 read|write|addr|indexed 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__UnregisterGlobalAsyncCallback(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9fe80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140f9fe80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9fe80_32) == 32, "");

// 0x140f9fe80 AK__SoundEngine__UnregisterGlobalAsyncCallback (304 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__UnregisterGlobalAsyncCallback(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v14;
    uint64_t v4, v5, v6, v7, v12, v13;
    struct s_140f9fe80_32 *v8, *v9, *v10, *v11;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140fa1b30(shadow_1);
    if (a2 > 8191) {
        v1 = 31;
        sub_140fa1ef0(shadow_1) /* likely */;
        return v1;
    }
    if (a2 == 0) {
        v2 = 31;
        v1 = v2;
        sub_140fa1ef0(shadow_1) /* likely */;
        return v1;
    }
    v3 = a2;
    v4 = __clobbered_rcx;
    v2 = 31;
    do {
        v5 = v3 == 0 ? v4 : (uint64_t)ctz32(v3);
        if (*(uint8_t *)(g_141f171b8 + v5) == 0) {
            v1 = 31;
            sub_140fa1ef0(shadow_1) /* likely */;
            return v1;
        }
        v6 = v5 * 24;
        v7 = v6 + (uint64_t)g_142517e50;
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) goto continue_b15;
        v9 = v8;
        v10 = NULL;
        for (;;) {
            v11 = (struct s_140f9fe80_32 *)v9->f0x18_64;
            if (v9->f0x8_64 == a1) break;
            if (v11 == NULL) goto continue_b15;
            v10 = v9;
            v9 = v11;
        }
        if (v9 != v8) {
            v10->f0x18_64 = (uint64_t)v11;
        } else {
            *(ptr_u *)v7 = v11;
        }
        v12 = v6 + (uint64_t)g_142517e48;
        if ((uint64_t)v9 == *(uint64_u *)v12) {
            *(ptr_u *)v12 = v10;
        }
        v13 = v6 + (uint64_t)g_142517e40;
        *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
        VCALL(v9, 0)(v9, 0, v8, v6) /* likely */;
        AK__MemoryMgr__Free(16) /* likely */;
        v2 = 1;
    continue_b15:
        v14 = v3 & ~((uint32_t)1 << ((uint8_t)v5 & 0x1f));
        v3 = v14;
        v4 = (uint32_t)v5;
    } while (v3 != 0);
    v1 = v2;
    sub_140fa1ef0(shadow_1) /* likely */;
    return v1;
}
