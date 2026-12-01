/* sub_140f93860 @ 0x140f93860
 * 502 bytes, 25 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9388c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9390f wcslen (import)
 *   0x140f93921 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9393c memcpy (import)
 *   0x140f939a1 sub_140fa33c0
 *   0x140f93a32 void AK::MemoryMgr::Free(int, void*)
 *   0x140f93a43 void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f93860(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f93860_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f93860_32) == 8, "");

struct s_140fa33c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f93860 sub_140f93860 (502 bytes)
// likely: the result (heuristic)
int32_t sub_140f93860(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_140f93860_32 *v1, *v14;
    void *v2, *v6;
    uint32_t v3, v9, v10, v13, v15, v16, v17;
    uint64_t v4, v7, v11, v12;
    uint128_t v5;
    struct s_140fa33c0_0 *v8;
    uint8_t local_58[8];
    uint8_t local_50[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint32_u *)a4 = 0;
    v1 = (struct s_140f93860_32 *)AK__MemoryMgr__Malloc(0, ((uint32_t)(a1 - 1) << 5) + 40) /* likely */;
    *(ptr_u *)a3 = v1;
    if (v1 == NULL) {
        return 52;
    }
    v1->f0x0_32 = 1;
    *(uint32_u *)(*(uint64_u *)a3 + 4) = a1;
    if ((uint32_t)a1 == 0) {
        return 1;
    }
    v2 = a2 + 8;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)v2 + (0xfffffffffffffff8 - (uint64_t)a2) + *(uint64_u *)a3;
        *(uint128_u *)(v4 + 8) = *(uint128_u *)(v2 - 8);
        v5 = *(uint128_u *)(v2 + 8);
        v6 = (void *)(v4 + 24);
        *(uint128_u *)v6 = v5;
        v7 = *(uint64_u *)v2;
        if (v7 == 0) {
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) goto continue_b11;
            v9 = *(uint32_u *)(v4 + 32);
            if (v9 == 0) {
                *(uint32_u *)a4 = 97;
                v10 = 31;
                break;
            }
            if ((uint32_t)sub_140fa33c0(v8, v9, local_50, 0, local_58, shadow_3, shadow_2, shadow_0, 0, 0, 0) != 1) {
                *(uint32_u *)a4 = 16;
            }
        } else {
            v11 = (uint32_t)((wcslen(v7, v5) /* likely */ << 1) + 2);
            v12 = AK__MemoryMgr__Malloc(0, v11) /* likely */;
            *(uint64_u *)(v4 + 16) = v12;
            if (v12 == 0) {
                v10 = 52;
                break;
            }
            memcpy(v12, *(uint64_u *)v2, v11) /* likely */;
        }
    continue_b11:
        v13 = v3 + 1;
        if (v13 >= (uint32_t)a1) {
            return 1;
        }
        v2 = v2 + 32;
        v3 = v13;
    }
    *(uint32_u *)(*(uint64_u *)a3 + 4) = v3;
    v14 = *(ptr_u *)a3;
    v15 = v14->f0x0_32;
    v14->f0x0_32 = v15 - 1;
    if (v15 != 1) {
        *(uint64_u *)a3 = 0;
        return v10;
    }
    if (v14->f0x4_32 != 0) {
        v16 = 0;
        do {
            if (*(uint64_u *)((void *)v14 + ((uint64_t)v16 << 5) + 16) != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < v14->f0x4_32);
    }
    AK__MemoryMgr__Free(0) /* likely */;
    *(uint64_u *)a3 = 0;
    return v10;
}
