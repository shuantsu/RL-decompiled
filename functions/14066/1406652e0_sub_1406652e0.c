/* sub_1406652e0 @ 0x1406652e0
 * 660 bytes, 7 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066532b (indirect)
 *   0x140665347 (indirect)
 *   0x14066537c (indirect)
 *   0x14066539c (indirect)
 *   0x1406653bf (indirect)
 *   0x1406653e9 (indirect)
 *   0x140665417 (indirect)
 *   0x14066543e (indirect)
 *   0x14066547b (indirect)
 *   0x1406654a5 (indirect)
 *   0x1406654cf (indirect)
 *   0x140665504 (indirect)
 *   0x14066555b sub_140817ac0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406652e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140805990_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1406652e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406652e0_1) == 48, "");

struct s_140817ac0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406652e0 sub_1406652e0 (660 bytes)
// likely: that there is no result (heuristic)
void sub_1406652e0(struct s_140817ac0_0 *a1, struct s_1406652e0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v19, *v21, *v23, *v25, *v27;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v20, v22, v24, v29;
    uint32_t v18, v28;
    bool v26;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_68) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, local_48) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_58) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_80 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    local_84 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_84) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v14 = (void *)a2->f0x28_64;
    local_88 = 0x3d4ccccd;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v18 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v18 & 2) != 0) {
        local_78 = 0;
        local_70 = 0;
    }
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = v18 & 0xfffffffd;
    v19 = (void *)a2->f0x28_64;
    v20 = *(uint8_t *)v19;
    a2->f0x28_64 = (uint64_t)v19 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v20 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v21 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v22 = *(uint8_t *)v21;
    a2->f0x28_64 = (uint64_t)v21 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v23 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v24 = *(uint8_t *)v23;
    a2->f0x28_64 = (uint64_t)v23 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v25 = (void *)a2->f0x28_64;
    v26 = shadow_1 != 0;
    v27 = v25 + 1;
    shadow_1 = v26;
    a2->f0x28_64 = (uint64_t)v27;
    if (*(uint8_t *)v27 != 65) {
        v28 = v26;
    } else {
        v29 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v25 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v29, a2, 0) /* likely */;
        v28 = shadow_1;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140817ac0(a1, v5 != 0 ? v5 : (uint64_t)local_68, local_48, local_58, local_80, local_84, local_88, &local_78, shadow_3, shadow_2, v28);
    return;
}
