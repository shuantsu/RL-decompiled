/* sub_140df3df0 @ 0x140df3df0
 * 835 bytes, 35 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df3e43 (indirect)
 *   0x140df3e5f (indirect)
 *   0x140df3eaa (indirect)
 *   0x140df3ec6 (indirect)
 *   0x140df3f15 (indirect)
 *   0x140df3f31 (indirect)
 *   0x140df3f84 (indirect)
 *   0x140df3fa0 (indirect)
 *   0x140df3fe0 (indirect)
 *   0x140df4033 sub_140dc6c00
 *   0x140df403f sub_140dc98a0
 *   0x140df4082 sub_1402d3fe0
 *   0x140df4096 sub_1402d3fe0
 *   0x140df40aa sub_1402d3fe0
 *   0x140df40be sub_1402d3fe0
 *   0x140df40d3 sub_140324820
 *   0x140df40e9 sub_140324820
 *   0x140df40ff sub_140324820
 *   0x140df4115 sub_140324820
 * structure: 19 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e45ab8 u"WinDrv"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510700 g_142510700 read|write 8
 * interface:
 *   signature: void sub_140df3df0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df3df0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df3df0_1) == 48, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df3df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* struct s_140df3df0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df3df0_32) == 1888, "");

struct s_140df3df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140df3df0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df3df0_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140df3df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140df3df0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df3df0_34) == 136, "");

// 0x140df3df0 sub_140df3df0 (835 bytes)
// likely: that there is no result (heuristic)
void sub_140df3df0(uint64_t a1, struct s_140df3df0_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v11, *v13, *v15, *v17, *v20, *v21, *v27;
    uint64_t v2, v4, v7, v9, v12, v14, v16, v18, v22, v25, v29, v30, v31, v32;
    bool v5, v10, v19;
    struct s_1402d3fe0_0 *v23;
    struct s_1402d3fe0_0 *v24;
    struct s_140df3df0_33 *v26;
    struct s_140df3df0_34 *v28;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_50 = 0;
    local_48 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_50) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0;
    local_60 = 0;
    local_58 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0;
    local_88 = v10 ? v9 : (uint64_t)&local_60;
    local_70 = 0;
    local_68 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &local_70) /* likely */;
    v13 = *(ptr_u *)&g_1423b0dd8;
    if (v13 != NULL) {
        VCALL(v13, 52)(v13, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v14 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = v14;
    shadow_3 = v14 != 0 ? v14 : (uint64_t)&local_70;
    local_80 = 0;
    local_78 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v15 = (void *)a2->f0x28_64;
    v16 = *(uint8_t *)v15;
    a2->f0x28_64 = (uint64_t)v15 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    v17 = *(ptr_u *)&g_1423b0dd8;
    if (v17 != NULL) {
        VCALL(v17, 52)(v17, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v18 = *(uint64_u *)&g_1423b0dd0;
    v19 = v18 != 0;
    v20 = (void *)a2->f0x28_64;
    v21 = v20 + 1;
    a2->f0x28_64 = (uint64_t)v21;
    if (*(uint8_t *)v21 == 65) {
        a2->f0x28_64 = (uint64_t)v20 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v22 = v19 ? (v19 ? v18 : (uint64_t)&local_80) : 0;
    v23 = (struct s_1402d3fe0_0 *)(shadow_1 != 0 ? shadow_3 : 0);
    v24 = (struct s_1402d3fe0_0 *)(v10 ? local_88 : 0);
    v25 = v5 ? (v5 ? v4 : (uint64_t)&local_50) : 0;
    v26 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
    if (v26 != NULL) {
        v27 = *(ptr_u *)&g_142510700;
        if (v27 == NULL) {
            *(uint64_u *)&g_142510700 = sub_140dc6c00(u"WinDrv");
            sub_140dc98a0();
            v27 = *(ptr_u *)&g_142510700;
            if (v27 == NULL) goto L_b18;
        }
        v28 = (struct s_140df3df0_34 *)v26->f0x50_64;
        if (v28 == NULL) goto L_b26;
        while (v28 != v27) {
            v28 = (struct s_140df3df0_34 *)v28->f0x80_64;
            if (v28 == NULL) goto L_b26;
        }
    L_b18:
        if (v25 != 0) {
            sub_1402d3fe0(v25, (void *)v26 + 800);
        }
        if (v24 != NULL) {
            sub_1402d3fe0(v24, (void *)v26 + 816);
        }
        if (v23 != NULL) {
            sub_1402d3fe0(v23, (void *)v26 + 832);
        }
        if (v22 != 0) {
            sub_1402d3fe0(v22, (void *)v26 + 848);
        }
    }
L_b26:
    local_78 = 0;
    v29 = local_80;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_80 = 0;
    }
    local_68 = 0;
    v30 = local_70;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        local_70 = 0;
    }
    local_58 = 0;
    v31 = local_60;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        local_60 = 0;
    }
    local_48 = 0;
    v32 = local_50;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    return;
}
