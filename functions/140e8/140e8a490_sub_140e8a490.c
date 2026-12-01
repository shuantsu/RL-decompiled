/* sub_140e8a490 @ 0x140e8a490
 * 660 bytes, 19 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8a4e6 (indirect)
 *   0x140e8a527 (indirect)
 *   0x140e8a564 (indirect)
 *   0x140e8a59c (indirect)
 *   0x140e8a5d4 (indirect)
 *   0x140e8a603 (indirect)
 *   0x140e8a620 sub_140324820
 *   0x140e8a655 (indirect)
 *   0x140e8a684 sub_140efd300
 *   0x140e8a699 sub_140324820
 *   0x140e8a6c4 sub_140324820
 *   0x140e8a6d7 sub_140324820
 *   0x140e8a6ed sub_140324820
 *   0x140e8a703 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8a490(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8a490_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a490_2) == 16, "");

struct s_140e8a490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a490_1) == 48, "");

struct s_140e8a490_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e8a490_32) == 16, "");

// 0x140e8a490 sub_140e8a490 (660 bytes)
// likely: that there is no result (heuristic)
void sub_140e8a490(uint64_t a1, struct s_140e8a490_1 *a2, struct s_140e8a490_2 *a3)
{
    void *v1, *v4, *v7, *v9, *v11, *v13, *v16, *v17;
    uint64_t v2, v3, v5, v6, v8, v10, v12, v14, v15, v19, v20, v21, v22, v23;
    struct s_140e8a490_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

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
    shadow_2 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_2 = shadow_2 != 0;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_78 = 0;
    local_70 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_48 = 0;
        local_40 = 0;
        v15 = local_78;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        local_78 = 0;
        local_70 = 0;
    }
    v16 = (void *)a2->f0x28_64;
    v17 = v16 + 1;
    a2->f0x28_64 = (uint64_t)v17;
    if (*(uint8_t *)v17 == 65) {
        a2->f0x28_64 = (uint64_t)v16 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v18 = (struct s_140e8a490_32 *)sub_140efd300(a1, &local_48, v3 != 0 ? v3 : (uint64_t)&local_58, v6 != 0 ? v6 : (uint64_t)&local_68, shadow_2, shadow_1, shadow_3, &local_78);
    if ((void *)a3 != v18) {
        v19 = a3->f0x0_64;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        a3->f0x0_64 = v18->f0x0_64;
        v18->f0x0_64 = 0;
        a3->f0x8_32 = v18->f0x8_32;
        a3->f0xc_32 = v18->f0xc_32;
        v18->f0x8_64 = 0;
    }
    local_40 = 0;
    v20 = local_48;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    local_70 = 0;
    v21 = local_78;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v22 = local_68;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v23 = local_58;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
