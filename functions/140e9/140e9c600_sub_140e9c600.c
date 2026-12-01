/* sub_140e9c600 @ 0x140e9c600
 * 351 bytes, 3 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9c649 (indirect)
 *   0x140e9c688 (indirect)
 *   0x140e9c6bf (indirect)
 *   0x140e9c6ea (indirect)
 *   0x140e9c742 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9c600(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9c600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9c600_1) == 48, "");

// 0x140e9c600 sub_140e9c600 (351 bytes)
// likely: that there is no result (heuristic)
void sub_140e9c600(uint64_t a1, struct s_140e9c600_1 *a2)
{
    void *v1, *v6, *v10, *v12, *v13;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v11, v14, v15, v17;
    uint16_t v16;
    uint8_t local_78;
    uint8_t local_70;
    uint32_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_38) /* likely */;
    v4 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_38;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = v8 != 0 ? v8 : (uint64_t)local_28;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
    }
    v15 = *(uint64_u *)v9;
    local_50 = *(uint32_u *)(v9 + 8);
    local_40 = *(uint32_u *)(v5 + 8);
    v16 = shadow_0;
    local_68 = 0;
    local_58 = v15;
    v17 = *(uint64_u *)v5;
    local_70 = v16;
    local_78 = (uint8_t)(v16 >> 8);
    local_48 = v17;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
