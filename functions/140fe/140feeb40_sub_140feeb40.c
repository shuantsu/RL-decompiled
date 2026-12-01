/* sub_140feeb40 @ 0x140feeb40
 * 689 bytes, 29 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feeb9b sub_140fa33c0
 *   0x140feec2e void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140feecb4 sub_140fb8cc0
 *   0x140feecd5 memcpy (import)
 *   0x140feed26 memset (import)
 *   0x140feed4e sub_140fa1b30
 *   0x140feed83 (indirect)
 *   0x140feed8d sub_140fb8e40
 *   0x140feed9a sub_140fa1ef0
 *   0x140feedaa void AK::MemoryMgr::Free(int, void*)
 *   0x140feedbd void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140feeb40(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa33c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140feeb40_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feeb40_32) == 28, "");

struct s_140feeb40_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140feeb40_33) == 4, "");

// 0x140feeb40 sub_140feeb40 (689 bytes)
// likely: that there is no result (heuristic)
void sub_140feeb40(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v8, v12, v15, v21, v24;
    struct s_140feeb40_32 *v3;
    uint16_t v4, v14, v18;
    uint64_t v7, v9, v13, v16, v17, v19, v22, v23, v27;
    struct s_140fa33c0_0 *v10;
    struct s_140feeb40_33 *v11;
    void *v20, *v25, *v26;
    uint32_t local_68;
    uint16_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (uint32_t)sub_140fa33c0(*(uint64_u *)a2, *(uint32_u *)a3, local_38, 0, local_44, local_48, &local_5c, &local_60, 0, 0, 1);
    if (v1 != 1) {
        return;
    }
    v2 = local_60;
    if (local_5c + v2 > *(uint32_u *)a3) {
        return;
    }
    v3 = (struct s_140feeb40_32 *)local_30;
    v4 = v3->f0x0_16;
    v5 = (uint32_t)v4 - 0x3040;
    if (v4 != 0x3040) {
        if (v5 != v1 && v5 - v1 != 0xcfbe) {
            return;
        }
    }
    v6 = v2 & 3;
    if (v6 == 0) {
        v7 = v2;
    } else {
        v7 = v2 - v6 + 12;
    }
    if (v4 == 0xffff || (uint16_t)(v4 - 0x3040) <= 1) {
        v8 = v7 + ((uint64_t)(v3->f0x2_16 * v3->f0x18_32) << 1);
    } else {
        v8 = 0;
    }
    v9 = a1;
    v10 = (struct s_140fa33c0_0 *)AK__MemoryMgr__Malign(v9) /* likely */;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_140feeb40_33 *)local_30;
    v12 = local_60;
    v13 = (uint32_t)(uint64_t)v11 - *(uint32_u *)a2;
    local_64 = v11->f0x2_16;
    local_58 = *(uint32_u *)a3;
    local_50 = *(uint64_u *)a2;
    v14 = v11->f0x0_16;
    local_68 = v12;
    if (v14 != 0xffff) {
        if (v14 != 0x3040) {
            v15 = v14 == 0x3041 ? (uint32_t)0x140001 : 1;
        } else {
            v15 = 0x130001;
        }
    } else {
        v15 = 0x40001;
    }
    v16 = sub_140fb8cc0(v15);
    local_40 = v16;
    if (v16 == 0) {
        AK__MemoryMgr__Free(v9) /* likely */;
        return;
    }
    memcpy(v10, local_50, v12) /* likely */;
    v17 = v12 + (uint64_t)v10;
    v18 = local_64 << 1;
    v19 = v13 + (uint64_t)v10;
    *(uint16_u *)v19 = 0xfffe;
    *(uint16_u *)(v19 + 12) = v18;
    *(uint16_u *)(v19 + 14) = 16;
    v20 = (void *)(v17 - 8);
    v21 = v12 & 3;
    if (v21 == 0) {
        v22 = v12;
    } else {
        v23 = *(uint64_u *)v20;
        v24 = 4 - v21;
        *(uint32_u *)v20 = 0x4b4e554a;
        v25 = (void *)(v17 - 4);
        *(uint32_u *)v25 = v24;
        memset(v17 + 8, 0, v24) /* likely */;
        v22 = local_68 + 8 + *(uint32_u *)v25;
        v20 = (void *)v10 + (v22 - 8);
        *(uint64_u *)v20 = v23;
    }
    sub_140fa1b30(shadow_3);
    v26 = (void *)local_40;
    v27 = VCALL(v26, 1)(v26, (void *)v10 + (uint32_t)v22, v8 - (uint32_t)v22, local_50, local_58, v20 + 4) /* likely */;
    sub_140fb8e40(__noarg, v26);
    sub_140fa1ef0(shadow_3) /* likely */;
    if ((uint32_t)v27 == 1) {
        AK__MemoryMgr__Free(v9) /* likely */;
        *(ptr_u *)a2 = v10;
        *(uint32_u *)a3 = v8;
        return;
    }
    AK__MemoryMgr__Free(v9) /* likely */;
    return;
}
