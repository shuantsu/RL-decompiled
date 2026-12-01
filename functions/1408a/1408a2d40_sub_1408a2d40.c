/* sub_1408a2d40 @ 0x1408a2d40
 * 484 bytes, 7 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a2d8b (indirect)
 *   0x1408a2db2 (indirect)
 *   0x1408a2dfc (indirect)
 *   0x1408a2e43 (indirect)
 *   0x1408a2e79 (indirect)
 *   0x1408a2ef7 sub_14073d160
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a2d40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a2d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a2d40_1) == 48, "");

struct s_1408a2d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a2d40_0) == 156, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1408a2d40 sub_1408a2d40 (484 bytes)
// likely: that there is no result (heuristic)
void sub_1408a2d40(struct s_1408a2d40_0 *a1, struct s_1408a2d40_1 *a2, void *a3)
{
    void *v1, *v4, *v8, *v11, *v13, *v15;
    uint64_t v2, v3, v5, v9, v12, v17;
    uint32_t v6, v7, v10, v16;
    bool v14;
    struct s_140737860_0 *v18;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_98) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v6 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v6 & 2) != 0) {
        v7 = a1->f0x98_32;
        local_a8 = a1->f0x90_64;
        local_a0 = v7;
    }
    *(uint32_u *)&g_1423b0d1c = v6 & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v10 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v10 & 2) != 0) {
        local_b8 = 0;
        local_b0 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v10 & 0xfffffffd;
    v11 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v13 = (void *)a2->f0x28_64;
    v14 = shadow_1 != 0;
    v15 = v13 + 1;
    shadow_1 = v14;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 != 65) {
        v16 = v14;
    } else {
        v17 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v17, a2, 0) /* likely */;
        v16 = shadow_1;
    }
    local_68 = 0;
    *(uint128_u *)local_88 = 0;
    local_78 = 0;
    local_60 = 0x3f800000;
    local_5c = 0xffffffff;
    local_58 = 0;
    v18 = *(ptr_u *)&g_1424ffc98;
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    local_24 = 0;
    sub_14073d160(v18, local_88, a1, local_98, &local_a8, v16 != 0 ? (uint32_t)0x22286 : 8838, &local_b8, 0);
    *(uint32_u *)a3 = *(uint64_u *)&local_88[8] == 0;
    return;
}
