/* sub_14101e810 @ 0x14101e810
 * 453 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101e839 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14101e8f6 void AK::MemoryMgr::Free(int, void*)
 *   0x14101e92f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14101e94a sub_14100aa50
 *   0x14101e95c sub_140faf970
 *   0x14101e999 sub_140fb0510
 *   0x14101e9a9 void AK::MemoryMgr::Free(int, void*)
 *   0x14101e9ca void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c040 g_141f1c040 stored
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i64@rax sub_14101e810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c040; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_8, f0x18_32, f0x20_64, f0x28_64 */

// 0x14101e810 sub_14101e810 (453 bytes)
// likely: the result (heuristic)
void *sub_14101e810(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    struct class_141f1c040 *v1;
    void *v2, *v5, *v6;
    uint64_t v3, v8;
    uint32_t v4, v7;

    v1 = (struct class_141f1c040 *)AK__MemoryMgr__Malloc(16, 48) /* likely */;
    if (v1 != NULL) {
        v1->vt = (void *)&g_141f1c040;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_32 = 1;
        v1->f0x20_64 = (uint64_t)a2;
        v1->f0x28_64 = a1;
        if (v1->f0x14_8 == 0 && a4 == v1->f0x10_32 - 2 && a3 != NULL) {
            v2 = (void *)v1->f0x8_64;
            if (v2 != NULL) {
                if (a4 == 0) {
                    return (void *)v1;
                }
                v3 = 0;
                for (;;) {
                    v4 = v3 + 1;
                    v5 = v2 + (uint64_t)v4 * 12;
                    v6 = a3 + (uint64_t)(uint32_t)v3 * 12;
                    if (f32_lessgreater(*(float_u *)v5, *(float_u *)v6)) goto L_b13;
                    if (f32_lessgreater(*(float_u *)(v5 + 4), *(float_u *)(v6 + 4)) || *(uint32_u *)(v6 + 8) != *(uint32_u *)(v5 + 8)) goto L_b13;
                    if (v4 >= a4) {
                        return (void *)v1;
                    }
                    v3 = v4;
                }
            }
        }
        if (v1->f0x8_64 != 0) {
        L_b13:
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_32 = 1;
        if (a3 != NULL && a4 != 0) {
            v7 = a4 + 2;
            v1->f0x18_32 = 1;
            v1->f0x10_32 = v7;
            v8 = AK__MemoryMgr__Malloc(0, v7 * 20) /* likely */;
            v1->f0x8_64 = v8;
            if (v8 == 0) {
                v1->f0x10_32 = 0;
            } else {
                sub_14100aa50((void *)v1 + 8, a3, a4, 0);
                if ((uint32_t)sub_140faf970(*(uint64_u *)&g_pGameSyncMgr, a1, v1) == 1) {
                    return (void *)v1;
                }
            }
        }
        sub_140fb0510(*(uint64_u *)&g_pGameSyncMgr, v1->f0x28_64, v1);
        if (v1->f0x8_64 != 0) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_32 = 1;
        AK__MemoryMgr__Free(16) /* likely */;
        return NULL;
    }
    return (void *)v1;
}
