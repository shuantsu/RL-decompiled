/* sub_140e82e20 @ 0x140e82e20
 * 372 bytes, 8 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e82e64 memset (import)
 *   0x140e82e91 (indirect)
 *   0x140e82ebe memset (import)
 *   0x140e82ee1 (indirect)
 *   0x140e82f1f (indirect)
 *   0x140e82f5a sub_1409c8230
 *   0x140e82f68 sub_1409c8230
 *   0x140e82f78 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e82e20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e82e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82e20_1) == 48, "");

// 0x140e82e20 sub_140e82e20 (372 bytes)
// likely: that there is no result (heuristic)
void sub_140e82e20(uint64_t a1, struct s_140e82e20_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v3, v5, v6;
    uint8_t v9, v11;
    uint32_t v10, v12;
    uint8_t local_278[288];
    uint8_t local_158[288];

    *(uint64_u *)&g_1423b0dd0 = 0;
    memset(local_158, 0, 280) /* likely */;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_158) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    memset(local_278, 0, 280) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_278) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = *(uint32_u *)((v3 != 0 ? v3 : (uint64_t)local_158) + 268);
    if ((v9 & 4) == 0) {
        v10 = (uint32_t)v9 & 1;
    } else {
        v10 = 2;
    }
    v11 = *(uint32_u *)((v6 != 0 ? v6 : (uint64_t)local_278) + 268);
    if ((v11 & 4) != 0) {
        v12 = 2;
    } else {
        v12 = (uint32_t)v11 & 1;
    }
    *(uint32_u *)a3 = v10 >= v12;
    sub_1409c8230(local_278);
    sub_1409c8230(local_158);
    return;
}
