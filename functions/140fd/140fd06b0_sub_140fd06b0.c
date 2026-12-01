/* sub_140fd06b0 @ 0x140fd06b0
 * 615 bytes, 26 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd06e6 CreateEventW (import)
 *   0x140fd0732 CreateThread (import)
 *   0x140fd0752 sub_140fa3770
 *   0x140fd0764 SetThreadPriority (import)
 *   0x140fd0781 CloseHandle (import)
 *   0x140fd07a8 GetCurrentProcess (import)
 *   0x140fd07bb GetProcessAffinityMask (import)
 *   0x140fd07d2 SetThreadAffinityMask (import)
 *   0x140fd07e4 ResumeThread (import)
 *   0x140fd0828 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd084c class_141f1a368::class_141f1a368
 *   0x140fd0861 sub_140fceed0
 *   0x140fd0876 (indirect)
 *   0x140fd087e void AK::MemoryMgr::Free(int, void*)
 *   0x140fd089b sub_140fd0920
 *   0x140fd08b2 (indirect)
 *   0x140fd08ba void AK::MemoryMgr::Free(int, void*)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a398 "AK Suspended"
 * globals:
 *   0x14238fcd0 g_14238fcd0 write 1
 *   0x14238fcd4 g_14238fcd4 write 4
 *   0x1425184c5 g_1425184c5 write 1
 *   0x1425184c8 g_1425184c8 write 4
 *   0x1425184cc g_1425184cc write 4
 *   0x1425184d0 g_1425184d0 read|write 8
 *   0x1425184d8 g_1425184d8 write 8
 *   0x1425184f0 g_1425184f0 read|write 4
 *   0x1425184f8 g_1425184f8 write 8
 *   0x142518500 g_142518500 read|write 8
 *   0x142518554 g_142518554 read 4
 *   0x142518558 g_142518558 read 4
 *   0x14251855c g_14251855c read 4
 * interface:
 *   signature: i32@rax sub_140fd06b0()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbp, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x140fd06b0 sub_140fd06b0 (615 bytes)
// likely: the result (heuristic)
int32_t sub_140fd06b0(void)
{
    uint64_t v1, v3, v5, v9, v10;
    bool v2;
    uint32_t v4, v6;
    struct class_141f1a368 *v7;
    struct class_141f1a368 *v8;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20;
    uint32_t local_1c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint8_t *)&g_1425184c5 = 0;
    *(uint32_u *)&g_1425184c8 = 0;
    *(uint32_u *)&g_1425184cc = 0;
    *(uint8_t *)&g_14238fcd0 = 1;
    *(uint32_u *)&g_14238fcd4 = 0xbf800000;
    v1 = CreateEventW(0, 0, 0, 0) /* likely */;
    *(uint64_u *)&g_1425184d8 = v1;
    v2 = v1 != 0;
    if (!v2) {
        return (int32_t)-(int32_t)v2 + 2;
    }
    v3 = CreateThread(0, *(uint32_u *)&g_14251855c, sub_140fd29e0, 0, 4, &shadow_0) /* likely */;
    *(uint64_u *)&g_1425184d0 = v3;
    if (v3 == 0) {
        *(uint64_u *)&g_1425184d0 = 0;
        return 2;
    }
    sub_140fa3770(__noarg, shadow_0, "AK Suspended");
    if ((uint32_t)SetThreadPriority(*(uint64_u *)&g_1425184d0, *(uint32_u *)&g_142518554) /* likely */ != 0 || *(uint32_u *)&g_142518554 == 0x10000) {
        v4 = *(uint32_u *)&g_142518558;
        if (v4 != 0) {
            v5 = GetCurrentProcess() /* likely */;
            if ((uint32_t)GetProcessAffinityMask(v5, &shadow_1, shadow_2) /* likely */ == 0) {
                v6 = v4;
            } else {
                v6 = v4 & shadow_1;
            }
            if (SetThreadAffinityMask(*(uint64_u *)&g_1425184d0, v6) /* likely */ == 0) {
                CloseHandle(*(uint64_u *)&g_1425184d0) /* likely */;
                *(uint64_u *)&g_1425184d0 = 0;
                return 2;
            }
        }
        if ((uint32_t)ResumeThread(*(uint64_u *)&g_1425184d0) /* likely */ != 0) {
            if (*(uint64_u *)&g_1425184d0 == 0) {
                return 2;
            }
            local_28 = 0;
            local_1c = 0;
            local_20 = 0;
            local_24 = 0xffffffff;
            v7 = (struct class_141f1a368 *)AK__MemoryMgr__Malloc(0, 784) /* likely */;
            if (v7 == NULL) {
                return 52;
            }
            v8 = (struct class_141f1a368 *)class_141f1a368__ctor(v7, &local_28, 0xffffffff00000000, 1, 1);
            if (v8 == NULL) {
                return 52;
            }
            if ((uint32_t)sub_140fceed0(v8, 1) == 1) {
                v9 = sub_140fd0920(v8);
                if ((uint32_t)v9 != 1) {
                    v8->vt->vf0_deleting_dtor(v8, 0) /* likely */;
                    AK__MemoryMgr__Free(0) /* likely */;
                    return v9;
                }
                v10 = *(uint64_u *)&g_142518500;
                if (v10 != 0) {
                    v8->f0x18_64 = v10;
                    *(ptr_u *)&g_142518500 = v8;
                } else {
                    *(ptr_u *)&g_142518500 = v8;
                    *(ptr_u *)&g_1425184f8 = v8;
                    v8->f0x18_64 = 0;
                }
                *(uint32_u *)&g_1425184f0 = *(uint32_u *)&g_1425184f0 + 1;
                return 1;
            }
            v8->vt->vf0_deleting_dtor(v8, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
            return 52;
        }
        CloseHandle(*(uint64_u *)&g_1425184d0) /* likely */;
    } else {
        CloseHandle(*(uint64_u *)&g_1425184d0) /* likely */;
    }
    *(uint64_u *)&g_1425184d0 = 0;
    return 2;
}
