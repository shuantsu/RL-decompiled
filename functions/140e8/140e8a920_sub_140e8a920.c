/* sub_140e8a920 @ 0x140e8a920
 * 864 bytes, 18 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8a978 (indirect)
 *   0x140e8a9b9 (indirect)
 *   0x140e8a9fa (indirect)
 *   0x140e8aa30 (indirect)
 *   0x140e8aa61 (indirect)
 *   0x140e8aaa2 (indirect)
 *   0x140e8aad2 (indirect)
 *   0x140e8ab0a (indirect)
 *   0x140e8ab3a (indirect)
 *   0x140e8ab70 (indirect)
 *   0x140e8abb0 sub_140f09290
 *   0x140e8abc5 sub_140324820
 *   0x140e8abfa sub_140324820
 *   0x140e8ac11 sub_140324820
 *   0x140e8ac2b sub_140324820
 *   0x140e8ac45 sub_140324820
 *   0x140e8ac5f sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8a920(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8a920_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a920_2) == 16, "");

struct s_140e8a920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a920_1) == 48, "");

struct s_140e8a920_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a920_32) == 16, "");

// 0x140e8a920 sub_140e8a920 (864 bytes)
// likely: that there is no result (heuristic)
void sub_140e8a920(uint64_t a1, struct s_140e8a920_1 *a2, struct s_140e8a920_2 *a3)
{
    void *v1, *v4, *v7, *v10, *v12, *v15, *v17, *v19, *v21, *v24, *v25;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v13, v14, v16, v28, v29, v30, v31, v32, v33;
    uint8_t v18, v20, v22;
    bool v23;
    uint32_t v26;
    struct s_140e8a920_32 *v27;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_78 = 0;
    local_70 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    shadow_2 = 0;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    local_88 = 0;
    local_80 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v14 = *(uint64_u *)&g_1423b0dd0;
    local_90 = 0;
    v15 = (void *)a2->f0x28_64;
    v16 = *(uint8_t *)v15;
    a2->f0x28_64 = (uint64_t)v15 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    local_98 = 0;
    v17 = (void *)a2->f0x28_64;
    v18 = *(uint8_t *)v17;
    a2->f0x28_64 = (uint64_t)v17 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v18 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    local_98 = local_98 != 0;
    shadow_1 = 0;
    v19 = (void *)a2->f0x28_64;
    v20 = *(uint8_t *)v19;
    a2->f0x28_64 = (uint64_t)v19 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v20 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0;
    v21 = (void *)a2->f0x28_64;
    v22 = *(uint8_t *)v21;
    a2->f0x28_64 = (uint64_t)v21 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v22 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v23 = shadow_3 != 0;
    shadow_3 = v23;
    v24 = (void *)a2->f0x28_64;
    v25 = v24 + 1;
    a2->f0x28_64 = (uint64_t)v25;
    if (*(uint8_t *)v25 != 65) {
        v26 = v23;
    } else {
        a2->f0x28_64 = (uint64_t)v24 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v26 = shadow_3;
    }
    v27 = (struct s_140e8a920_32 *)sub_140f09290(a1, &local_48, v3 != 0 ? v3 : (uint64_t)&local_58, v6 != 0 ? v6 : (uint64_t)&local_68, v9 != 0 ? v9 : (uint64_t)&local_78, shadow_2, v14 != 0 ? v14 : (uint64_t)&local_88, local_90, local_98, shadow_1, v26);
    if ((void *)a3 != v27) {
        v28 = a3->f0x0_64;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
        a3->f0x0_64 = v27->f0x0_64;
        v27->f0x0_64 = 0;
        a3->f0x8_32 = v27->f0x8_32;
        a3->f0xc_32 = v27->f0xc_32;
        v27->f0x8_64 = 0;
    }
    local_40 = 0;
    v29 = local_48;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    local_80 = 0;
    v30 = local_88;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        local_88 = 0;
    }
    local_70 = 0;
    v31 = local_78;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v32 = local_68;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v33 = local_58;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    return;
}
