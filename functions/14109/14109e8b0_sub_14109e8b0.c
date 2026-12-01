/* sub_14109e8b0 @ 0x14109e8b0
 * 705 bytes, 41 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109e920 void AK::MemoryMgr::Free(int, void*)
 *   0x14109e942 memmove (import)
 *   0x14109e989 sub_14109f780
 *   0x14109e9bf sub_141098e80
 *   0x14109ea13 (indirect)
 *   0x14109ea44 void AK::MemoryMgr::Free(int, void*)
 *   0x14109ea77 (indirect)
 *   0x14109ea9d void AK::MemoryMgr::Free(int, void*)
 *   0x14109ead8 void AK::MemoryMgr::Free(int, void*)
 *   0x14109eafa void AK::MemoryMgr::Free(int, void*)
 *   0x14109eb27 (indirect)
 *   0x14109eb55 void AK::MemoryMgr::Free(int, void*)
 * structure: 24 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109e8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109e8b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e8b0_1) == 16, "");

struct s_14109e8b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_14109e8b0_32 * */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e8b0_0) == 84, "");

struct s_14109e8b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e8b0_32) == 16, "");

struct s_141098e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14109e8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e8b0_33) == 52, "");

struct s_14109e8b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109e8b0_34) == 16, "");

// 0x14109e8b0 sub_14109e8b0 (705 bytes)
// likely: the result (heuristic)
struct s_14109e8b0_1 *sub_14109e8b0(struct s_14109e8b0_0 *a1, struct s_14109e8b0_1 *a2)
{
    struct s_14109e8b0_32 *v1, *v3;
    void *v2, *v4, *v10, *v11, *v12, *v13, *v16, *v19, *v22;
    uint32_t v5, v6, v14, v20;
    uint64_t v7, v8, v9, v15, v18, v21;
    struct s_14109e8b0_34 *v17;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48;
    uint16_t local_46;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[8];

    a2->f0xc_32 = 0xffffffff;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if (a1->f0x50_32 == 0) {
        return a2;
    }
    v1 = (struct s_14109e8b0_32 *)a1->f0x48_64;
    v2 = (void *)v1->f0x0_64;
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v1->f0x8_32;
    a2->f0xc_32 = v1->f0xc_32;
    if (v2 != NULL) {
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    v3 = (struct s_14109e8b0_32 *)a1->f0x48_64;
    v4 = (void *)v3->f0x0_64;
    if (v4 != NULL) {
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            AK__MemoryMgr__Free(v3->f0xc_32) /* likely */;
        }
    }
    v3->f0x0_64 = 0;
    v3->f0x8_32 = 0;
    v6 = a1->f0x50_32;
    if (v6 >= 2) {
        memmove(v3, (void *)v3 + 16, (v6 << 4) - 16) /* likely */;
    }
    a1->f0x50_32 = a1->f0x50_32 - 1;
    local_78 = a1->f0x0_64;
    local_70 = 0;
    local_68 = 0xffffffffffffffff;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_46 = 0;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    sub_14109f780(&local_78, a2);
    v7 = local_40;
    if (v7 != v7 + (uint64_t)*(uint32_u *)local_38 * 24) {
        for (;;) {
            v8 = sub_141098e80(local_78, *(uint32_u *)v7, *(uint64_u *)(v7 + 8), *(uint16_u *)(v7 + 16)) /* likely */;
            v9 = local_40;
            if ((uint8_t)v8 == 0) {
                v7 = v9;
                break;
            }
            v7 = v7 + 24;
            if (v7 == v9 + (uint64_t)*(uint32_u *)local_38 * 24) {
                v7 = v9;
                break;
            }
        }
    }
    v10 = (void *)local_60;
    if ((uint64_t)v10 != (uint64_t)v10 + (uint64_t)*(uint32_u *)local_58 * 24) {
        v11 = v10;
        do {
            v12 = v10 + 16;
            v13 = *(ptr_u *)v12;
            if (v13 == NULL) goto continue_b17;
            v14 = *(uint32_u *)(*(uint64_u *)v10 + 48);
            if (v14 != 3 && v14 != 1) {
                VCALL(v13, 1)(v13, v14, v11) /* likely */;
            }
        continue_b17:
            *(uint64_u *)v12 = 0;
            v10 = v10 + 24;
            v11 = (void *)local_60;
        } while ((uint64_t)v10 != (uint64_t)v11 + (uint64_t)*(uint32_u *)local_58 * 24);
        v10 = v11;
        v7 = local_40;
    }
    *(uint32_u *)local_58 = 0;
    if (v10 != NULL) {
        AK__MemoryMgr__Free(0) /* likely */;
        v7 = local_40;
        local_60 = 0;
        *(uint32_u *)&local_58[4] = 0;
    }
    if (v7 != v7 + (uint64_t)*(uint32_u *)local_38 * 24) {
        v15 = v7;
        do {
            v16 = *(ptr_u *)(v7 + 8);
            VCALL(v16, 1)(v16, v15) /* likely */;
            v7 = v7 + 24;
            v15 = local_40;
        } while (v7 != v15 + (uint64_t)*(uint32_u *)local_38 * 24);
        v7 = v15;
    }
    *(uint32_u *)local_38 = 0;
    if (v7 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        *(uint32_u *)&local_38[4] = 0;
        local_40 = 0;
        v7 = 0;
    }
    v17 = (struct s_14109e8b0_34 *)local_30;
    if (v17 != NULL) {
        v18 = ((uint64_t)*(uint32_u *)local_28 << 4) + (uint64_t)v17;
        while ((uint64_t)v17 != v18) {
            v19 = (void *)v17->f0x0_64;
            if (v19 == NULL) goto continue_b31;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                AK__MemoryMgr__Free(v17->f0xc_32) /* likely */;
            }
        continue_b31:
            v17->f0x0_64 = 0;
            v17->f0x8_32 = 0;
            v17 = (void *)v17 + 16;
        }
        *(uint32_u *)local_28 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v7 = local_40;
        local_30 = 0;
        *(uint32_u *)&local_28[4] = 0;
    }
    if (v7 != v7 + (uint64_t)*(uint32_u *)local_38 * 24) {
        v21 = v7;
        do {
            v22 = *(ptr_u *)(v7 + 8);
            VCALL(v22, 1)(v22, v21) /* likely */;
            v7 = v7 + 24;
            v21 = local_40;
        } while (v7 != v21 + (uint64_t)*(uint32_u *)local_38 * 24);
        v7 = v21;
    }
    if (v7 != 0) {
        *(uint32_u *)local_38 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return a2;
}
