/* sub_140f99170 @ 0x140f99170
 * 302 bytes, 16 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f991f9 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9921a memcpy (import)
 *   0x140f9925e (indirect)
 *   0x140f99272 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_140f99170(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f99170 sub_140f99170 (302 bytes)
// likely: the result (heuristic)
int32_t sub_140f99170(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v10;
    uint64_t v2, v3;
    uint128_t v4, v6, v7, v9;
    struct class_141f1a6b8 *v5;
    void *v8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    if (v1 != 0) {
        *(uint64_u *)&local_a8[4] = 0;
        *(uint64_u *)local_98 = 0;
        *(uint8_t *)&local_98[8] = 0;
        *(uint32_u *)local_a8 = (uint32_t)(a1 != 0) + 2;
        *(uint32_u *)local_78 = 0;
        *(uint64_u *)&local_88[8] = a3;
        *(uint64_u *)local_88 = a2;
        *(uint32_u *)&local_78[8] = v1;
        if (v1 != 1) {
            if (a6 == 0) {
                *(ptr_u *)local_68 = a4;
            } else {
                v2 = (uint64_t)v1 << 2;
                v3 = AK__MemoryMgr__Malloc(0, v2) /* likely */;
                *(uint64_u *)local_68 = v3;
                if (v3 == 0) {
                    return 52;
                }
                memcpy(v3, a4, v2) /* likely */;
            }
        } else {
            *(uint32_u *)local_68 = *(uint32_u *)a4;
        }
        v4 = *(uint128_u *)local_98;
        v5 = *(ptr_u *)&g_142517c40;
        local_58 = *(uint128_u *)local_a8;
        v6 = *(uint128_u *)local_88;
        local_48 = v4;
        v7 = *(uint128_u *)local_78;
        v8 = (void *)(uint64_t)v5->vt;
        local_38 = v6;
        v9 = *(uint128_u *)local_68;
        local_28 = v7;
        local_18 = v9;
        v10 = (uint32_t)((struct class_141f1a6b8_vtbl *)v8)->vf3(v5, &local_58) /* likely */;
        if (v10 != 1 && v1 != 1) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        return v10;
    }
    return 31;
}
