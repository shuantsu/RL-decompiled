/* sub_14069ddc0 @ 0x14069ddc0
 * 525 bytes, 5 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069de13 (indirect)
 *   0x14069de45 (indirect)
 *   0x14069de69 (indirect)
 *   0x14069de8d (indirect)
 *   0x14069debb (indirect)
 *   0x14069dee9 (indirect)
 *   0x14069df17 (indirect)
 *   0x14069df42 (indirect)
 *   0x14069df95 sub_1405af5d0
 *   0x14069dfb5 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14069ddc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405af5d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14069ddc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069ddc0_2) == 12, "");

struct s_14069ddc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069ddc0_1) == 48, "");

struct s_1405af5d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14069ddc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069ddc0_32) == 12, "");

// 0x14069ddc0 sub_14069ddc0 (525 bytes)
// likely: that there is no result (heuristic)
void sub_14069ddc0(struct s_1405af5d0_0 *a1, struct s_14069ddc0_1 *a2, struct s_14069ddc0_2 *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v17;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v19;
    struct s_14069ddc0_32 *v18;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    local_84 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_84) /* likely */;
    local_88 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    shadow_3 = 8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_2 = 0x3dcccccd;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0x3f800000;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v14 = (void *)a2->f0x28_64;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v16 = (void *)a2->f0x28_64;
    v17 = v16 + 1;
    a2->f0x28_64 = (uint64_t)v17;
    if (*(uint8_t *)v17 == 65) {
        a2->f0x28_64 = (uint64_t)v16 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = local_80;
    local_60 = local_78;
    sub_1405af5d0(a1, local_58, v3 != 0 ? v3 : (uint64_t)&local_48, &local_68, local_84, local_88, shadow_3, shadow_2, shadow_1, /*out rax*/ &v18);
    a3->f0x0_64 = v18->f0x0_64;
    a3->f0x8_32 = v18->f0x8_32;
    local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
