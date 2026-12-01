/* sub_1408a7400 @ 0x1408a7400
 * 1137 bytes, 25 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a7451 (indirect)
 *   0x1408a746d (indirect)
 *   0x1408a74a9 (indirect)
 *   0x1408a74c5 (indirect)
 *   0x1408a74fa (indirect)
 *   0x1408a7522 (indirect)
 *   0x1408a7586 (indirect)
 *   0x1408a75bf (indirect)
 *   0x1408a7616 (indirect)
 *   0x1408a7632 (indirect)
 *   0x1408a76ab (indirect)
 *   0x1408a76d6 (indirect)
 *   0x1408a778a (indirect)
 *   0x1408a77d3 sub_14073d160
 *   0x1408a7819 sub_1409b36d0
 *   0x1408a782e (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a7400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a7400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[96];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7400_0) == 256, "");

struct s_1408a7400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7400_1) == 48, "");

struct s_1408a7400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408a7400_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7400_32) == 648, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1408a7400 sub_1408a7400 (1137 bytes)
// likely: that there is no result (heuristic)
void sub_1408a7400(struct s_1408a7400_0 *a1, struct s_1408a7400_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v6, *v8, *v11, *v13, *v18, *v21, *v24, *v26, *v32, *v34, *v35, *v48;
    uint64_t v2, v4, v5, v7, v9, v10, v12, v14, v19, v22, v25, v27, v29, v31, v33, v36, v47, v49;
    uint32_t v15, v16, v17, v23, v28, v30, v37, v38, v40, v41, v42, v43, v44;
    bool v20, v39;
    struct s_1408a7400_32 *v45;
    struct s_1408a7400_0 *v46;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_128[16];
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
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_b8;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, local_a8) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0 ? v9 : (uint64_t)local_a8;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    v15 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v15 & 2) != 0) {
        v16 = a1->f0x98_32;
        local_138 = a1->f0x90_64;
        local_130 = v16;
    }
    v17 = a1->f0xfc_32 >> 26;
    *(uint32_u *)&g_1423b0d1c = v15 & 0xfffffffd;
    shadow_0 = v17 & 1;
    v18 = (void *)a2->f0x28_64;
    v19 = *(uint8_t *)v18;
    a2->f0x28_64 = (uint64_t)v18 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v19 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v20 = shadow_0 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_0 = v20;
    v21 = (void *)a2->f0x28_64;
    v22 = *(uint8_t *)v21;
    a2->f0x28_64 = (uint64_t)v21 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a2->f0x20_64, a2, &local_148) /* likely */;
    v23 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v23 & 2) != 0) {
        local_148 = 0;
        local_140 = 0;
    }
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_68 = 0;
    *(uint32_u *)&g_1423b0d1c = v23 & 0xfffffffd;
    v24 = (void *)a2->f0x28_64;
    local_88 = 0;
    local_78 = 0;
    v25 = *(uint8_t *)v24;
    a2->f0x28_64 = (uint64_t)v24 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v25 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v26 = *(ptr_u *)&g_1423b0dd8;
    if (v26 != NULL) {
        VCALL(v26, 52)(v26, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v27 = *(uint64_u *)&g_1423b0dd0;
    v28 = *(uint32_u *)&g_1423b0d1c;
    v29 = v27 != 0 ? v27 : (uint64_t)&local_88;
    if (((uint8_t)v28 & 2) == 0) {
        v30 = v28;
    } else {
        local_40 = 0;
        *(uint128_u *)v29 = 0;
        v31 = local_40;
        *(uint128_u *)(v29 + 16) = 0;
        *(uint64_u *)(v29 + 32) = v31;
        v30 = *(uint32_u *)&g_1423b0d1c;
    }
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = v30 & 0xfffffffd;
    v32 = (void *)a2->f0x28_64;
    v33 = *(uint8_t *)v32;
    a2->f0x28_64 = (uint64_t)v32 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v33 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v34 = (void *)a2->f0x28_64;
    v35 = v34 + 1;
    a2->f0x28_64 = (uint64_t)v35;
    if (*(uint8_t *)v35 == 65) {
        v36 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v34 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v36, a2, 0) /* likely */;
    }
    v37 = shadow_1;
    *(uint128_u *)local_128 = 0;
    *(uint128_u *)local_118 = 0;
    *(uint128_u *)local_f8 = 0;
    *(uint128_u *)local_e8 = 0;
    *(uint64_u *)&local_118[16] = 0;
    local_100 = 0x3f800000;
    local_fc = 0xffffffff;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0xffffffff;
    local_c4 = 0;
    if (shadow_0 == 0) {
        v38 = 8326;
    } else {
        v38 = ((uint8_t)v37 & 8) != 0 ? (uint32_t)8415 : 8383;
    }
    v39 = v27 == 0;
    v40 = v39 ? v38 : v38 | 0x800;
    v41 = ((uint8_t)v37 & 2) == 0 ? v40 : v40 | 0x8000;
    v42 = ((uint8_t)v37 & 1) == 0 ? v41 : v41 | 0x20000;
    v43 = ((uint8_t)v37 & 4) == 0 ? v42 : v42 - 2;
    v44 = (int32_t)a1->f0xfc_32 > -1 ? v43 : v43 | 0x100000;
    if (((uint8_t)v37 & 0x10) == 0) {
        v45 = (struct s_1408a7400_32 *)VCALL(a1, 180)(a1, v41, v37) /* likely */;
        if (v45 != NULL) {
            v46 = (struct s_1408a7400_0 *)v45->f0x280_64;
            a1 = v46 != NULL ? v46 : a1;
        }
    }
    sub_14073d160(*(uint64_u *)&g_1424ffc98, local_128, a1, local_98, &local_138, v44, &local_148, 0);
    v47 = *(uint64_u *)local_118;
    *(uint64_u *)shadow_2 = *(uint64_u *)&local_128[8];
    *(uint64_u *)v5 = v47;
    *(uint32_u *)(v5 + 8) = *(uint32_u *)&local_118[8];
    *(uint64_u *)v10 = *(uint64_u *)&local_118[12];
    *(uint32_u *)(v10 + 8) = *(uint32_u *)&local_118[20];
    if (!v39) {
        *(uint64_u *)(v29 + 8) = sub_1409b36d0(local_128);
        v48 = *(ptr_u *)local_f8;
        if (v48 == NULL) {
            v49 = 0;
        } else {
            v49 = VCALL(v48, 95)(v48) /* likely */;
        }
        *(uint64_u *)v29 = v49;
        *(uint32_u *)(v29 + 16) = local_fc;
        *(uint32_u *)(v29 + 20) = local_c8;
        *(uint64_u *)(v29 + 24) = local_d8;
        *(uint64_u *)(v29 + 32) = *(uint64_u *)local_e8;
    }
    return;
}
