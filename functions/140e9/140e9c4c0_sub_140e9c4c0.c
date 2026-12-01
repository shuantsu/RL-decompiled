/* sub_140e9c4c0 @ 0x140e9c4c0
 * 315 bytes, 3 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9c501 (indirect)
 *   0x140e9c543 (indirect)
 *   0x140e9c567 (indirect)
 *   0x140e9c592 (indirect)
 *   0x140e9c5e5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9c4c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9c4c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c4c0_1) == 48, "");

// 0x140e9c4c0 sub_140e9c4c0 (315 bytes)
// likely: that there is no result (heuristic)
void sub_140e9c4c0(uint64_t a1, struct s_140e9c4c0_1 *a2)
{
    void *v1, *v6, *v8, *v10, *v11;
    uint64_t v2, v3, v4, v5, v7, v9, v12, v14;
    uint32_t v13, v15;
    uint8_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_28) /* likely */;
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_0 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_28;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        v12 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v12, a2, 0) /* likely */;
    }
    v13 = *(uint32_u *)(v5 + 8);
    v14 = *(uint64_u *)v5;
    local_40 = 0;
    local_30 = v13;
    v15 = shadow_1;
    local_48 = v15;
    local_50 = (uint8_t)(v15 >> 8);
    local_58 = (uint8_t)(v15 >> 16);
    local_38 = v14;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
