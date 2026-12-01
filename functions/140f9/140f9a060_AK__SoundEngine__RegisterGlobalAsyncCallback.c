/* enum AKRESULT AK::SoundEngine::RegisterGlobalAsyncCallback(struct AK::JobMgr::Job (*)(class AK::IAkGlobalPluginContext*, enum AkGlobalCallbackLocation, void*), unsigned int, void*, enum AkPluginType, unsigned int, unsigned int) @ 0x140f9a060
 * name: ?RegisterGlobalAsyncCallback@SoundEngine@AK@@YA?AW4AKRESULT@@P6A?AUJob@JobMgr@2@PEAVIAkGlobalPluginContext@2@W4AkGlobalCallbackLocation@@PEAX@ZI2W4AkPluginType@@II@Z (symbol); C name AK__SoundEngine__RegisterGlobalAsyncCallback
 * 290 bytes, 15 blocks, 78 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9a089 sub_140fa1b30
 *   0x140f9a0ed void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9a15e sub_140fa1ef0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17088 g_141f17088 stored
 *   0x141f171b8 g_141f171b8 read|addr|indexed 1
 *   0x142517e40 g_142517e40 read|write|addr|indexed 4
 *   0x142517e48 g_142517e48 read|write|addr|indexed 8
 *   0x142517e50 g_142517e50 read|write|addr|indexed 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__RegisterGlobalAsyncCallback(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17088; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140f9a060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3362 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a060_32) == 32, "");

// 0x140f9a060 AK__SoundEngine__RegisterGlobalAsyncCallback (290 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__RegisterGlobalAsyncCallback(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v10;
    uint64_t v3, v6, v7, v8, v9;
    struct class_141f17088 *v5;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140fa1b30(shadow_1);
    if (a2 > 8191) {
        v1 = 31;
        sub_140fa1ef0(shadow_1) /* likely */;
        return v1;
    }
    if (a1 == 0) {
        v1 = 31;
        sub_140fa1ef0(shadow_1) /* likely */;
        return v1;
    }
    if (a2 == 0) {
        v1 = 1;
        sub_140fa1ef0(shadow_1) /* likely */;
        return v1;
    }
    v1 = 1;
    v2 = a2;
    v3 = __clobbered_rcx;
    do {
        if (v1 != 1) {
            sub_140fa1ef0(shadow_1) /* likely */;
            return v1;
        }
        v4 = v2 != 0 ? (uint32_t)(v2 == 0 ? v3 : (uint64_t)ctz32(v2)) : 32;
        if (*(uint8_t *)(g_141f171b8 + v4) == 0) {
            v1 = 31;
            sub_140fa1ef0(shadow_1) /* likely */;
            return v1;
        }
        v5 = (struct class_141f17088 *)AK__MemoryMgr__Malloc(16, 32) /* likely */;
        if (v5 == NULL) {
            v1 = 52;
        } else {
            v5->vt = (void *)&g_141f17088;
            v5->f0x8_64 = a1;
            v5->f0x10_64 = a3;
            v6 = (uint64_t)v4 * 24;
            v7 = v6 + (uint64_t)g_142517e40;
            v5->f0x18_64 = 0;
            v8 = v6 + (uint64_t)g_142517e50;
            if (*(uint64_u *)v8 != 0) {
                v9 = v6 + (uint64_t)g_142517e48;
                *(ptr_u *)(*(uint64_u *)v9 + 24) = v5;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                *(ptr_u *)v9 = v5;
            } else {
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                *(ptr_u *)v8 = v5;
                *(ptr_u *)(g_142517e48 + v6) = v5;
            }
        }
        v10 = v2 & ~((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        v2 = v10;
        v3 = v4;
    } while (v2 != 0);
    sub_140fa1ef0(shadow_1) /* likely */;
    return v1;
}
