/* sub_140fd3940 @ 0x140fd3940
 * 548 bytes, 25 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd395f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd39b2 CoCreateInstance (import)
 *   0x140fd39cc InitializeCriticalSection (import)
 *   0x140fd39fe void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd3a10 sub_140fd3b70
 *   0x140fd3a1f (indirect)
 *   0x140fd3a4a Sleep (import)
 *   0x140fd3a5b EnterCriticalSection (import)
 *   0x140fd3a8b (indirect)
 *   0x140fd3aa4 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd3ad8 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd3b0a void AK::MemoryMgr::Free(int, void*)
 *   0x140fd3b17 LeaveCriticalSection (import)
 *   0x140fd3b21 DeleteCriticalSection (import)
 *   0x140fd3b38 (indirect)
 *   0x140fd3b47 void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a3d8 g_141f1a3d8 arg
 *   0x141f1a3e8 g_141f1a3e8 arg
 *   0x141f1a3f8 g_141f1a3f8 stored
 *   0x141f1a438 g_141f1a438 stored
 * interface:
 *   signature: i64@rax sub_140fd3940()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x18_64, f0x1c_32, f0x20_64, f0x28_64, f0x30_32, f0x30_64, f0x34_32, f0x38_32, f0x3c_32, f0x68_32, f0x6c_8, f0x70_32, f0x74_32 */

// 0x140fd3940 sub_140fd3940 (548 bytes)
// likely: the result (heuristic)
void *sub_140fd3940(void)
{
    struct class_141f1a3f8 *v1;
    void *v2, *v4, *v5, *v7, *v10;
    uint64_t v3, v6, v9;
    uint32_t v8;

    v1 = (struct class_141f1a3f8 *)AK__MemoryMgr__Malloc(5, 120) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->vt = (void *)&g_141f1a3f8;
    v1->f0x8_64 = (uint64_t)&g_141f1a438;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    CoCreateInstance(&g_141f1a3d8, 0, 23, &g_141f1a3e8, (void *)v1 + 32) /* likely */;
    v1->f0x28_64 = 0;
    v2 = (void *)v1 + 64;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v1->f0x3c_32 = 0;
    InitializeCriticalSection(v2) /* likely */;
    v1->f0x68_32 = 1;
    v1->f0x6c_8 = 0;
    v1->f0x30_64 = 32;
    v3 = v1->f0x30_32;
    v1->f0x70_32 = 0;
    v1->f0x74_32 = 0;
    v1->f0x38_32 = 0;
    v1->f0x3c_32 = 0;
    v1->f0x28_64 = AK__MemoryMgr__Malloc(0, v3 << 4) /* likely */;
    if (v1->f0x20_64 != 0) {
        sub_140fd3b70(v1);
        v4 = (void *)v1->f0x20_64;
        VCALL(v4, 6)(v4, v1) /* likely */;
        return (void *)v1;
    }
    v1->vt = (void *)&g_141f1a3f8;
    v1->f0x8_64 = (uint64_t)&g_141f1a438;
    v1->f0x70_32 = 1;
    while (v1->f0x74_32 != 0) {
        Sleep(1) /* likely */;
    }
    EnterCriticalSection(v2) /* likely */;
    v5 = (void *)v1->f0x10_64;
    if (v5 != NULL) {
        v6 = ((uint64_t)v1->f0x18_32 << 4) + (uint64_t)v5;
        while ((uint64_t)v5 != v6) {
            v7 = *(ptr_u *)v5;
            if (v7 != NULL) {
                VCALL(v7, 2)(v7) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v5 = v5 + 16;
        }
        v1->f0x18_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v1->f0x10_64 = 0;
        v1->f0x1c_32 = 0;
    }
    if (v1->f0x3c_32 != 0) {
        do {
            if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)v1->f0x34_32 << 4)) != 0) {
                AK__MemoryMgr__Free(5) /* likely */;
            }
            v1->f0x34_32 = (v1->f0x34_32 + 1) % v1->f0x30_32;
            v8 = v1->f0x3c_32;
            v1->f0x3c_32 = v8 - 1;
        } while (v8 != 1);
    }
    v9 = v1->f0x28_64;
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v1->f0x3c_32 = 0;
    if (v9 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        v1->f0x28_64 = 0;
    }
    LeaveCriticalSection(v2) /* likely */;
    DeleteCriticalSection(v2) /* likely */;
    v10 = (void *)v1->f0x20_64;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10) /* likely */;
        v1->f0x20_64 = 0;
    }
    AK__MemoryMgr__Free(5) /* likely */;
    return NULL;
}
