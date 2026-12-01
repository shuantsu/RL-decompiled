/* sub_140e71fc0 @ 0x140e71fc0
 * 398 bytes, 19 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e72016 (indirect)
 *   0x140e72054 (indirect)
 *   0x140e7207f (indirect)
 *   0x140e72086 sub_140f50dc0
 *   0x140e72090 sub_1403378d0
 *   0x140e720b6 sub_140f4d240
 *   0x140e720c0 sub_1403378d0
 *   0x140e720c7 sub_140f50dc0
 *   0x140e720d1 sub_1403378d0
 *   0x140e72128 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e71fc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e71fc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e71fc0_1) == 48, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e71fc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e71fc0_32) == 120, "");

// 0x140e71fc0 sub_140e71fc0 (398 bytes)
// likely: the result (heuristic)
uint64_t sub_140e71fc0(uint64_t a1, struct s_140e71fc0_1 *a2, void *a3)
{
    void *v1, *v5, *v7, *v8;
    uint64_t v2, v3, v4, v6, v10, v12, v14;
    uint128_t v9;
    bool v11;
    struct s_140e71fc0_32 *v13;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_38;
    *(uint64_u *)&local_28[8] = 0;
    *(uint64_u *)local_28 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = *(uint128_u *)local_28;
    sub_1403378d0(sub_140f50dc0(), 0);
    v10 = v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v11 = (uint64_t)v9 != 0;
    if (v11 || v10 > 0x10000) {
        v12 = sub_1403378d0(sub_140f50dc0(), 0);
        if (v11 || v10 >= 0x10001) {
            v12 = 0;
            for (;;) {
                if ((int32_t)v12 < 0 || (int32_t)v12 >= *(int32_u *)(v4 + 8)) break;
                v13 = *(ptr_u *)(*(uint64_u *)v4 + ((int64_t)(int32_t)v12 << 3));
                if (v13 != NULL && v13->f0x68_64 == (uint64_t)v9 && v13->f0x70_64 == v10) {
                    v10 = v13->f0x60_32;
                    goto L_b16;
                }
                v12 = (uint32_t)v12 + 1;
            }
        }
        v10 = 0;
    } else {
        v12 = sub_1403378d0(sub_140f4d240(), 0);
    }
L_b16:
    *(uint32_u *)a3 = v10;
    local_30 = 0;
    v14 = local_38;
    if (v14 != 0) {
        v12 = sub_140324820(v14) /* likely */;
    }
    return v12;
}
