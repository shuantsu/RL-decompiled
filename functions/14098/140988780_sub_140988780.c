/* sub_140988780 @ 0x140988780
 * 353 bytes, 5 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409887bd (indirect)
 *   0x1409887e4 (indirect)
 *   0x14098882c (indirect)
 *   0x140988856 (indirect)
 *   0x14098888b (indirect)
 *   0x1409888c6 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140988780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140988780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140988780_1) == 48, "");

// 0x140988780 sub_140988780 (353 bytes)
// likely: that there is no result (heuristic)
void sub_140988780(void *a1, struct s_140988780_1 *a2)
{
    void *v1, *v4, *v7, *v9, *v11, *v13, *v18;
    uint64_t v2, v3, v5, v8, v10, v15, v16, v17;
    uint32_t v6, v14;
    bool v12;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_48) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v6 & 2) != 0) {
        local_58 = 0;
        local_50 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v6 & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = shadow_0 != 0;
    v13 = v11 + 1;
    shadow_0 = v12;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 != 65) {
        v14 = v12;
    } else {
        v15 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
        v14 = shadow_0;
    }
    v16 = local_58;
    v17 = shadow_1;
    local_30 = local_50;
    local_20 = local_40;
    v18 = *(ptr_u *)a1;
    local_38 = v16;
    local_28 = local_48;
    VTCALL(v18, 111)(a1, &local_28, &local_38, v17, v14) /* likely */;
    return;
}
