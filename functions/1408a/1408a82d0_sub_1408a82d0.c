/* sub_1408a82d0 @ 0x1408a82d0
 * 1020 bytes, 22 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a8320 (indirect)
 *   0x1408a833c (indirect)
 *   0x1408a8378 (indirect)
 *   0x1408a8394 (indirect)
 *   0x1408a83d3 (indirect)
 *   0x1408a83f3 (indirect)
 *   0x1408a841b (indirect)
 *   0x1408a8468 (indirect)
 *   0x1408a84bf (indirect)
 *   0x1408a84db (indirect)
 *   0x1408a8554 (indirect)
 *   0x1408a8593 (indirect)
 *   0x1408a862e (indirect)
 *   0x1408a8667 sub_1409b36d0
 *   0x1408a867c (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408a82d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a82d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a82d0_1) == 48, "");

struct s_1408a82d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a82d0_0) == 156, "");

struct s_1408a82d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a82d0_32) == 153, "");

// 0x1408a82d0 sub_1408a82d0 (1020 bytes)
// likely: that there is no result (heuristic)
void sub_1408a82d0(struct s_1408a82d0_0 *a1, struct s_1408a82d0_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v9, *v12, *v14, *v16, *v20, *v23, *v25, *v31, *v33, *v35, *v40;
    uint64_t v2, v3, v5, v6, v8, v10, v11, v13, v15, v17, v21, v24, v26, v28, v30, v32, v37, v41;
    uint32_t v18, v19, v22, v27, v29, v36, v39;
    bool v34;
    struct s_1408a82d0_32 *v38;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint128_t local_128;
    uint8_t local_118[24];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_b8) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = v5 != 0 ? v5 : (uint64_t)local_b8;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, local_a8) /* likely */;
    v9 = *(ptr_u *)&g_1423b0dd8;
    if (v9 != NULL) {
        VCALL(v9, 52)(v9, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v10 = *(uint64_u *)&g_1423b0dd0;
    shadow_2 = 0;
    v11 = v10 != 0 ? v10 : (uint64_t)local_a8;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v14 = (void *)a2->f0x28_64;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    v18 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v18 & 2) != 0) {
        v19 = a1->f0x98_32;
        local_138 = a1->f0x90_64;
        local_130 = v19;
    }
    *(uint32_u *)&g_1423b0d1c = v18 & 0xfffffffd;
    v20 = (void *)a2->f0x28_64;
    v21 = *(uint8_t *)v20;
    a2->f0x28_64 = (uint64_t)v20 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &local_148) /* likely */;
    v22 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v22 & 2) != 0) {
        local_148 = 0;
        local_140 = 0;
    }
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_68 = 0;
    *(uint32_u *)&g_1423b0d1c = v22 & 0xfffffffd;
    v23 = (void *)a2->f0x28_64;
    local_88 = 0;
    local_78 = 0;
    v24 = *(uint8_t *)v23;
    a2->f0x28_64 = (uint64_t)v23 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v25 = *(ptr_u *)&g_1423b0dd8;
    if (v25 != NULL) {
        VCALL(v25, 52)(v25, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v26 = *(uint64_u *)&g_1423b0dd0;
    v27 = *(uint32_u *)&g_1423b0d1c;
    v28 = v26 != 0 ? v26 : (uint64_t)&local_88;
    if (((uint8_t)v27 & 2) == 0) {
        v29 = v27;
    } else {
        local_40 = 0;
        *(uint128_u *)v28 = 0;
        v30 = local_40;
        *(uint128_u *)(v28 + 16) = 0;
        *(uint64_u *)(v28 + 32) = v30;
        v29 = *(uint32_u *)&g_1423b0d1c;
    }
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = v29 & 0xfffffffd;
    v31 = (void *)a2->f0x28_64;
    v32 = *(uint8_t *)v31;
    a2->f0x28_64 = (uint64_t)v31 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v32 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v33 = (void *)a2->f0x28_64;
    v34 = shadow_1 != 0;
    v35 = v33 + 1;
    shadow_1 = v34;
    a2->f0x28_64 = (uint64_t)v35;
    if (*(uint8_t *)v35 != 65) {
        v36 = v34;
    } else {
        v37 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v33 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v37, a2, 0) /* likely */;
        v36 = shadow_1;
    }
    v38 = (struct s_1408a82d0_32 *)shadow_2;
    local_128 = 0;
    *(uint128_u *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0;
    local_100 = 0x3f800000;
    local_fc = 0xffffffff;
    *(uint128_u *)local_f8 = 0;
    *(uint128_u *)local_e8 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0xffffffff;
    local_c4 = 0;
    if (v38 == NULL || (v38->f0x98_8 & 1) == 0) {
        v39 = 1;
        *(uint32_u *)a3 = v39 == 0;
        return;
    }
    v39 = (uint32_t)VCALL(v38, 106)(v38, &local_128, local_98, &local_138, &local_148, v36 != 0 ? (uint32_t)0x220df : 8415) /* likely */;
    *(uint64_u *)v6 = *(uint64_u *)local_118;
    *(uint32_u *)(v6 + 8) = *(uint32_u *)&local_118[8];
    *(uint64_u *)v11 = *(uint64_u *)&local_118[12];
    *(uint32_u *)(v11 + 8) = *(uint32_u *)&local_118[20];
    if (v26 == 0) {
        *(uint32_u *)a3 = v39 == 0;
        return;
    }
    *(uint64_u *)(v28 + 8) = sub_1409b36d0(&local_128);
    v40 = *(ptr_u *)local_f8;
    if (v40 == NULL) {
        v41 = 0;
    } else {
        v41 = VCALL(v40, 95)(v40) /* likely */;
    }
    *(uint64_u *)v28 = v41;
    *(uint32_u *)(v28 + 16) = local_fc;
    *(uint32_u *)(v28 + 20) = local_c8;
    *(uint64_u *)(v28 + 24) = local_d8;
    *(uint64_u *)(v28 + 32) = *(uint64_u *)local_e8;
    *(uint32_u *)a3 = v39 == 0;
    return;
}
