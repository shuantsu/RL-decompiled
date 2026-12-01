/* sub_140698740 @ 0x140698740
 * 494 bytes, 3 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140698782 (indirect)
 *   0x1406987a2 (indirect)
 *   0x1406987c9 (indirect)
 *   0x1406987ee (indirect)
 *   0x140698812 (indirect)
 *   0x140698836 (indirect)
 *   0x14069885a (indirect)
 *   0x140698884 (indirect)
 *   0x1406988b9 (indirect)
 *   0x140698911 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140698740(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140698740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140698740_1) == 48, "");

// 0x140698740 sub_140698740 (494 bytes)
// likely: that there is no result (heuristic)
void sub_140698740(uint64_t a1, struct s_140698740_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v22, v23, v26;
    bool v19;
    uint32_t v21, v25;
    uint8_t v24;
    uint32_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_80;
    uint32_t local_78;
    uint8_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_48) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_5c = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_5c) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_60 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_68 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v12 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v14 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    local_64 = 0;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_64) /* likely */;
    v18 = (void *)a2->f0x28_64;
    v19 = local_64 != 0;
    v20 = v18 + 1;
    local_64 = v19;
    a2->f0x28_64 = (uint64_t)v20;
    if (*(uint8_t *)v20 != 65) {
        v21 = v19;
    } else {
        v22 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v22, a2, 0) /* likely */;
        v21 = local_64;
    }
    v23 = local_58;
    local_30 = local_50;
    local_20 = local_40;
    v24 = shadow_1;
    local_78 = v21;
    local_80 = v24;
    local_88 = shadow_3;
    local_90 = local_68;
    v25 = local_60;
    local_38 = v23;
    v26 = local_48;
    local_98 = v25;
    local_28 = v26;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
