/* sub_1410992f0 @ 0x1410992f0
 * 459 bytes, 14 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141099309 (indirect)
 *   0x141099317 (indirect)
 *   0x14109932d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141099349 sub_141091f50
 *   0x141099387 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141099491 sub_1410994c0
 *   0x14109949b void AK::MemoryMgr::Free(int, void*)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410992f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410992f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410992f0_0) == 8, "");

struct s_1410992f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410992f0_32) == 24, "");

// 0x1410992f0 sub_1410992f0 (459 bytes)
// likely: the result (heuristic)
uint64_t sub_1410992f0(struct s_1410992f0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v7;
    void *v2, *v5, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28;
    uint32_t v3, v9, v11, v13, v15, v23;
    bool v4;
    struct s_1410992f0_32 *v6;
    uint16_t v17, v19, v21, v25;
    uint8_t v27, v29;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ != 8) {
        VCALL(a1, 15)(a1) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
        return 91;
    }
    v1 = sub_141091f50(a1, &shadow_1, &shadow_2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (void *)shadow_1;
    v3 = *(uint32_u *)v2;
    shadow_1 = (uint64_t)v2 + 4;
    v4 = v3 == 0;
    if (v4) {
        return 1;
    }
    v5 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)v3 << 5) /* likely */;
    if (v5 == NULL) {
        return 52;
    }
    if (!v4) {
        v6 = v5 + 8;
        v7 = v3;
        do {
            v8 = (void *)shadow_1;
            v9 = *(uint32_u *)v8;
            shadow_1 = (uint64_t)v8 + 4;
            *(uint32_u *)((void *)v6 - 8) = v9;
            v10 = (void *)shadow_1;
            v11 = *(uint32_u *)v10;
            shadow_1 = (uint64_t)v10 + 4;
            *(uint32_u *)((void *)v6 - 4) = v11;
            v12 = (void *)shadow_1;
            v13 = *(uint32_u *)v12;
            shadow_1 = (uint64_t)v12 + 4;
            v6->f0x0_32 = v13;
            v14 = (void *)shadow_1;
            v15 = *(uint32_u *)v14;
            shadow_1 = (uint64_t)v14 + 4;
            v6->f0x4_32 = v15;
            v16 = (void *)shadow_1;
            v17 = *(uint16_u *)v16;
            shadow_1 = (uint64_t)v16 + 2;
            v6->f0x8_16 = v17;
            v18 = (void *)shadow_1;
            v19 = *(uint16_u *)v18;
            shadow_1 = (uint64_t)v18 + 2;
            v6->f0xa_16 = v19;
            v20 = (void *)shadow_1;
            v21 = *(uint16_u *)v20;
            shadow_1 = (uint64_t)v20 + 2;
            v6->f0xc_16 = v21;
            v22 = (void *)shadow_1;
            v23 = *(uint32_u *)v22;
            shadow_1 = (uint64_t)v22 + 4;
            v6->f0x10_32 = v23;
            v24 = (void *)shadow_1;
            v25 = *(uint16_u *)v24;
            shadow_1 = (uint64_t)v24 + 2;
            v6->f0x14_16 = v25;
            v26 = (void *)shadow_1;
            v27 = *(uint8_t *)v26;
            shadow_1 = (uint64_t)v26 + 1;
            v6->f0x16_8 = v27 != 0;
            v28 = (void *)shadow_1;
            v29 = *(uint8_t *)v28;
            shadow_1 = (uint64_t)v28 + 1;
            v6->f0x17_8 = v29 != 0;
            v6 = (void *)v6 + 32;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    sub_1410994c0(a1, v5);
    AK__MemoryMgr__Free(0) /* likely */;
    return 1;
}
