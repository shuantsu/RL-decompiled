/* enum AKRESULT AK::SoundEngine::UnregisterGlobalCallback(void (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int) @ 0x140f9ffc0
 * name: ?UnregisterGlobalCallback@SoundEngine@AK@@YA?AW4AKRESULT@@P6AXPEAVIAkGlobalPluginContext@2@W4AkGlobalCallbackLocation@@PEAX@ZI@Z (symbol); C name AK__SoundEngine__UnregisterGlobalCallback
 * 257 bytes, 16 blocks, 72 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9ffd2 sub_140fa1b30
 *   0x140fa0071 (indirect)
 *   0x140fa007b void AK::MemoryMgr::Free(int, void*)
 *   0x140fa00b2 sub_140fa1ef0
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517d00 g_142517d00 read|write|addr|indexed 4
 *   0x142517d08 g_142517d08 read|write|addr|indexed 8
 *   0x142517d10 g_142517d10 read|write|addr|indexed 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__UnregisterGlobalCallback(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9ffc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140f9ffc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ffc0_32) == 32, "");

// 0x140f9ffc0 AK__SoundEngine__UnregisterGlobalCallback (257 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__UnregisterGlobalCallback(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v13;
    uint64_t v3, v4, v5, v6, v11, v12;
    struct s_140f9ffc0_32 *v7, *v8, *v9, *v10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140fa1b30(shadow_1);
    if (a2 > 8191) {
        v1 = 31;
        sub_140fa1ef0(shadow_1) /* likely */;
        return v1;
    }
    if (a2 == 0) {
        v1 = 31;
        sub_140fa1ef0(shadow_1) /* likely */;
        return v1;
    }
    v2 = a2;
    v3 = __clobbered_rcx;
    v1 = 31;
    do {
        v4 = v2 == 0 ? v3 : (uint64_t)ctz32(v2);
        v5 = v4 * 24;
        v6 = v5 + (uint64_t)g_142517d10;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b13;
        v8 = v7;
        v9 = NULL;
        for (;;) {
            v10 = (struct s_140f9ffc0_32 *)v8->f0x18_64;
            if (v8->f0x8_64 == a1) break;
            if (v10 == NULL) goto continue_b13;
            v9 = v8;
            v8 = v10;
        }
        if (v8 != v7) {
            v9->f0x18_64 = (uint64_t)v10;
        } else {
            *(ptr_u *)v6 = v10;
        }
        v11 = v5 + (uint64_t)g_142517d08;
        if ((uint64_t)v8 == *(uint64_u *)v11) {
            *(ptr_u *)v11 = v9;
        }
        v12 = v5 + (uint64_t)g_142517d00;
        *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
        VCALL(v8, 0)(v8, 0, v7, v5) /* likely */;
        AK__MemoryMgr__Free(16) /* likely */;
        v1 = 1;
    continue_b13:
        v13 = v2 & ~((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        v2 = v13;
        v3 = (uint32_t)v4;
    } while (v2 != 0);
    sub_140fa1ef0(shadow_1) /* likely */;
    return v1;
}
