/* sub_140697a60 @ 0x140697a60
 * 405 bytes, 3 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140697aa2 (indirect)
 *   0x140697ac2 (indirect)
 *   0x140697ae6 (indirect)
 *   0x140697b0a (indirect)
 *   0x140697b2e (indirect)
 *   0x140697b5a (indirect)
 *   0x140697b8f (indirect)
 *   0x140697bd8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140697a60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140697a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140697a60_1) == 48, "");

// 0x140697a60 sub_140697a60 (405 bytes)
// likely: that there is no result (heuristic)
void sub_140697a60(uint64_t a1, struct s_140697a60_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v18, v19, v22;
    bool v15;
    uint32_t v17;
    uint8_t v20, v21;
    uint8_t local_88;
    uint8_t local_80;
    uint32_t local_78;
    uint8_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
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
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_50) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_68 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v8 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v10 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    local_64 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_64) /* likely */;
    v14 = (void *)a2->f0x28_64;
    v15 = local_64 != 0;
    v16 = v14 + 1;
    local_64 = v15;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 != 65) {
        v17 = v15;
    } else {
        v18 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v18, a2, 0) /* likely */;
        v17 = local_64;
    }
    v19 = local_60;
    local_30 = local_58;
    local_20 = local_48;
    v20 = shadow_1;
    local_78 = v17;
    local_80 = v20;
    v21 = shadow_3;
    local_38 = v19;
    v22 = local_50;
    local_88 = v21;
    local_28 = v22;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
