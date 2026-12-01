/* sub_140e71e60 @ 0x140e71e60
 * 347 bytes, 15 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e71eb6 (indirect)
 *   0x140e71ef4 (indirect)
 *   0x140e71f1f (indirect)
 *   0x140e71f26 sub_140f50dc0
 *   0x140e71f30 sub_1403378d0
 *   0x140e71f95 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e71e60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e71e60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e71e60_1) == 48, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e71e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e71e60_32) == 120, "");

// 0x140e71e60 sub_140e71e60 (347 bytes)
// likely: the result (heuristic)
uint64_t sub_140e71e60(uint64_t a1, struct s_140e71e60_1 *a2, void *a3)
{
    void *v1, *v5, *v7, *v8;
    uint64_t v2, v3, v4, v6, v10, v11, v13;
    uint128_t v9;
    struct s_140e71e60_32 *v12;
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
    v10 = sub_1403378d0(sub_140f50dc0(), 0);
    v11 = v_shuffle8x16(v9, v9, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if ((uint64_t)v9 != 0 || v11 >= 0x10001) {
        v10 = 0;
        for (;;) {
            if ((int32_t)v10 < 0) {
                v12 = NULL;
                break;
            }
            if ((int32_t)v10 >= *(int32_u *)(v4 + 8)) {
                v12 = NULL;
                break;
            }
            v12 = *(ptr_u *)(*(uint64_u *)v4 + ((int64_t)(int32_t)v10 << 3));
            if (v12 != NULL && v12->f0x68_64 == (uint64_t)v9 && v12->f0x70_64 == v11) break;
            v10 = (uint32_t)v10 + 1;
        }
    } else {
        v12 = NULL;
    }
    *(ptr_u *)a3 = v12;
    local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        v10 = sub_140324820(v13) /* likely */;
    }
    return v10;
}
