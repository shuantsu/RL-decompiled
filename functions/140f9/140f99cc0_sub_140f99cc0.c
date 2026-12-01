/* sub_140f99cc0 @ 0x140f99cc0
 * 315 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f99d49 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f99d8d memcpy (import)
 *   0x140f99dd1 (indirect)
 *   0x140f99de5 void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i32@rax sub_140f99cc0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f99cc0 sub_140f99cc0 (315 bytes)
// likely: the result (heuristic)
int32_t sub_140f99cc0(uint64_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v11;
    void *v2, *v9;
    uint64_t v3, v4;
    uint128_t v5, v7, v8, v10;
    struct class_141f1a6b8 *v6;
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

    v1 = a7;
    if (v1 == 0) {
        return 31;
    }
    v2 = (void *)a6;
    if (v2 == NULL) {
        return 31;
    }
    *(uint64_u *)&local_a8[4] = 0;
    *(uint64_u *)local_98 = 0;
    *(uint8_t *)&local_98[8] = 0;
    *(uint32_u *)local_78 = 0;
    *(uint32_u *)&local_78[12] = a5;
    *(uint32_u *)local_a8 = 4;
    *(uint64_u *)local_88 = a1;
    *(uint64_u *)&local_88[8] = a2;
    *(uint8_t *)local_68 = a3;
    *(uint32_u *)&local_78[8] = a4;
    *(uint32_u *)&local_68[4] = v1;
    if (v1 != 1) {
        if (a8 == 0) {
            *(ptr_u *)&local_68[8] = v2;
        } else {
            v3 = (uint64_t)v1 << 2;
            v4 = AK__MemoryMgr__Malloc(0, v3) /* likely */;
            *(uint64_u *)&local_68[8] = v4;
            if (v4 == 0) {
                return 52;
            }
            memcpy(v4, v2, v3) /* likely */;
        }
    } else {
        *(uint32_u *)&local_68[8] = *(uint32_u *)v2;
    }
    v5 = *(uint128_u *)local_98;
    v6 = *(ptr_u *)&g_142517c40;
    local_58 = *(uint128_u *)local_a8;
    v7 = *(uint128_u *)local_88;
    local_48 = v5;
    v8 = *(uint128_u *)local_78;
    v9 = (void *)(uint64_t)v6->vt;
    local_38 = v7;
    v10 = *(uint128_u *)local_68;
    local_28 = v8;
    local_18 = v10;
    v11 = (uint32_t)((struct class_141f1a6b8_vtbl *)v9)->vf3(v6, &local_58) /* likely */;
    if (v11 != 1 && v1 != 1) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return v11;
}
