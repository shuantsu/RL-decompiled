/* sub_140e81ea0 @ 0x140e81ea0
 * 616 bytes, 20 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e81ef6 (indirect)
 *   0x140e81f2c (indirect)
 *   0x140e81f50 (indirect)
 *   0x140e81f7f (indirect)
 *   0x140e81fc0 (indirect)
 *   0x140e81fdc (indirect)
 *   0x140e8201c (indirect)
 *   0x140e8203f sub_140f2fda0
 *   0x140e82054 sub_140324820
 *   0x140e8207f sub_140324820
 *   0x140e82092 sub_140324820
 *   0x140e820a8 sub_140324820
 *   0x140e820cb sub_14032ba40
 *   0x140e820e7 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e81ea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f2fda0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e81ea0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81ea0_2) == 16, "");

struct s_140e81ea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81ea0_1) == 48, "");

struct s_140f2fda0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e81ea0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e81ea0_32) == 16, "");

// 0x140e81ea0 sub_140e81ea0 (616 bytes)
// likely: that there is no result (heuristic)
void sub_140e81ea0(struct s_140f2fda0_0 *a1, struct s_140e81ea0_1 *a2, struct s_140e81ea0_2 *a3)
{
    void *v1, *v4, *v6, *v8, *v11, *v13, *v15, *v16;
    uint64_t v2, v3, v5, v7, v9, v10, v12, v14, v18, v19, v20, v21, v23, v24, v25;
    struct s_140e81ea0_32 *v17;
    int32_t v22;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    shadow_2 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v10 = *(uint64_u *)&g_1423b0dd0;
    local_68 = 0;
    local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v13 = *(ptr_u *)&g_1423b0dd8;
    if (v13 != NULL) {
        VCALL(v13, 52)(v13, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v14 = *(uint64_u *)&g_1423b0dd0;
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v17 = (struct s_140e81ea0_32 *)sub_140f2fda0(a1, &local_48, v3 != 0 ? v3 : (uint64_t)&local_78, shadow_2, shadow_1, v10 != 0 ? v10 : (uint64_t)&local_58, v14 != 0 ? v14 : (uint64_t)&local_68);
    if ((void *)a3 != v17) {
        v18 = a3->f0x0_64;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
        a3->f0x0_64 = v17->f0x0_64;
        v17->f0x0_64 = 0;
        a3->f0x8_32 = v17->f0x8_32;
        a3->f0xc_32 = v17->f0xc_32;
        v17->f0x8_64 = 0;
    }
    local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    local_60 = 0;
    v20 = local_68;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v21 = local_58;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_58 = 0;
    }
    v22 = *(uint32_u *)local_70;
    if (v22 >= 1) {
        v23 = 0;
        v24 = (uint32_t)v22;
        do {
            sub_14032ba40(local_78 + 32 + v23);
            v23 = v23 + 80;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    *(uint64_u *)local_70 = 0;
    v25 = local_78;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return;
}
