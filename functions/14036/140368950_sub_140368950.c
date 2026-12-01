/* sub_140368950 @ 0x140368950
 * 362 bytes, 3 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140368993 (indirect)
 *   0x1403689b3 (indirect)
 *   0x1403689d3 (indirect)
 *   0x1403689fe (indirect)
 *   0x140368a8e sub_1403886e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140368950(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140368950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368950_1) == 48, "");

struct s_140368950_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368950_2) == 12, "");

struct s_140368950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140368950_32) == 12, "");

// 0x140368950 sub_140368950 (362 bytes)
// likely: that there is no result (heuristic)
void sub_140368950(uint64_t a1, struct s_140368950_1 *a2, struct s_140368950_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9;
    uint128_t v10, v12;
    uint32_t v11, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_140368950_32 *v21;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
    }
    v10 = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)local_48 = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)local_28 = *(uint128_u *)&g_1422b4c10;
    v11 = local_88;
    *(uint128_u *)local_38 = v10;
    v12 = *(uint128_u *)&g_1422b4c20;
    *(uint32_u *)local_48 = v11;
    v13 = local_80;
    local_18 = v12;
    v14 = local_84;
    *(uint32_u *)&local_48[8] = v13;
    v15 = local_74;
    *(uint32_u *)&local_48[4] = v14;
    v16 = local_78;
    *(uint32_u *)&local_38[4] = v15;
    v17 = local_68;
    *(uint32_u *)local_38 = v16;
    v18 = local_70;
    *(uint32_u *)local_28 = v17;
    v19 = local_60;
    *(uint32_u *)&local_38[8] = v18;
    v20 = local_64;
    *(uint32_u *)&local_28[8] = v19;
    *(uint32_u *)&local_28[4] = v20;
    v21 = (struct s_140368950_32 *)sub_1403886e0(local_48, local_58);
    a3->f0x0_64 = v21->f0x0_64;
    a3->f0x8_32 = v21->f0x8_32;
    return;
}
