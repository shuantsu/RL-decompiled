/* sub_140bd9a80 @ 0x140bd9a80
 * 417 bytes, 19 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd9ad3 (indirect)
 *   0x140bd9b05 (indirect)
 *   0x140bd9b21 (indirect)
 *   0x140bd9b62 (indirect)
 *   0x140bd9ba3 _wcsicmp (import)
 *   0x140bd9bd0 sub_140324820
 *   0x140bd9be9 sub_140324820
 *   0x140bd9c15 sub_1403ec2b0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140bd9a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd9a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd9a80_1) == 48, "");

struct s_140bd9a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd9a80_0) == 140, "");

// 0x140bd9a80 sub_140bd9a80 (417 bytes)
// likely: the result (heuristic)
uint64_t sub_140bd9a80(struct s_140bd9a80_0 *a1, struct s_140bd9a80_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9, v11, v12, v13, v14, v16, v17;
    int32_t v10, v15;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if ((int32_t)a1->f0x88_32 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = a1->f0x80_64 + v9;
            if (v11 == 0) goto continue_b11;
            v12 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = *(uint64_u *)v11;
            }
            if ((uint32_t)_wcsicmp(v13, v12) /* likely */ == 0) {
                sub_1403ec2b0(v6 != 0 ? v6 : (uint64_t)&local_38, v11 + 24);
                v14 = 1;
                goto L_b13;
            }
        continue_b11:
            v15 = v10 + 1;
            v9 = v9 + 88;
            v10 = v15;
        } while (v10 < (int32_t)a1->f0x88_32);
    }
    v14 = 0;
L_b13:
    *(uint32_u *)a3 = v14;
    local_30 = 0;
    v16 = local_38;
    if (v16 != 0) {
        v14 = sub_140324820(v16) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v17 = local_28;
    if (v17 != 0) {
        v14 = sub_140324820(v17) /* likely */;
    }
    return v14;
}
