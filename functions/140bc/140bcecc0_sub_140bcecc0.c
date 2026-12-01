/* sub_140bcecc0 @ 0x140bcecc0
 * 302 bytes, 5 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bced17 (indirect)
 *   0x140bced33 (indirect)
 *   0x140bced74 (indirect)
 *   0x140bced9e (indirect)
 *   0x140bcedb0 ordinal_14 (import)
 *   0x140bcedbf ordinal_15 (import)
 *   0x140bceddb __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140bcecc0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcecc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcecc0_1) == 48, "");

// 0x140bcecc0 sub_140bcecc0 (302 bytes)
// likely: that there is no result (heuristic)
void sub_140bcecc0(uint64_t a1, struct s_140bcecc0_1 *a2)
{
    void *v1, *v3, *v6, *v7, *v9;
    uint64_t v2, v4, v5, v8, v10, v11, v12, v13;
    uint32_t v14;
    uint8_t local_58[16];
    uint8_t local_40[16];
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_24;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_30 = 0;
    local_28 = 0;
    v1 = (void *)a2->f0x28_64;
    local_24 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_30) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_30;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = *(ptr_u *)&g_14250ade0;
    v10 = *(uint64_u *)&g_1422b1420;
    *(uint128_u *)local_40 = 0;
    *(uint16_u *)local_40 = 2;
    VCALL(v9, 15)(v9, v10, local_40) /* likely */;
    v11 = *(uint32_u *)&local_40[4];
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    v12 = ((fn_t)*(uint64_u *)&g_141a4be58)(v11) /* likely */;
    v13 = *(uint16_u *)&local_40[2];
    *(uint32_u *)&local_58[12] = v12;
    v14 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v13) /* likely */;
    *(uint128_u *)v5 = *(uint128_u *)local_58;
    *(uint32_u *)(v5 + 16) = v14;
    return;
}
