/* sub_140bccaa0 @ 0x140bccaa0
 * 455 bytes, 19 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bccaf0 (indirect)
 *   0x140bccb1d (indirect)
 *   0x140bccb39 (indirect)
 *   0x140bccb7a (indirect)
 *   0x140bccb97 sub_1402d9420
 *   0x140bccbf6 _wcsicmp (import)
 *   0x140bccc24 sub_140324820
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140bccaa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bccaa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bccaa0_1) == 48, "");

struct s_140bccaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bccaa0_0) == 268, "");

// 0x140bccaa0 sub_140bccaa0 (455 bytes)
// likely: the result (heuristic)
uint64_t sub_140bccaa0(struct s_140bccaa0_0 *a1, struct s_140bccaa0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v10, v13, v14, v15, v16, v17, v18, v19, v21;
    int32_t v9, v12;
    uint32_t v11, v20;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    shadow_0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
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
    v9 = a1->f0x108_32;
    if (v9 != 0) {
        v10 = a1->f0x100_64;
        v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 248 : 0) | v10) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v9 - 1)) << 2));
        v12 = v11;
        while (v12 != -1) {
            v13 = (int64_t)v12 << 5;
            v14 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
            v15 = v13 + a1->f0xc0_64;
            if (*(uint32_u *)(v15 + 8) == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = *(uint64_u *)v15;
            }
            if ((uint32_t)_wcsicmp(v16, v14) /* likely */ != 0) goto continue_140bccc00;
            if (v12 == -1) break;
            v17 = a1->f0xc0_64 + v13;
            if (v17 == 0) break;
            v18 = *(uint64_u *)(v17 + 16);
            if (v18 == 0) break;
            *(uint64_u *)(v6 != 0 ? v6 : (uint64_t)&shadow_0) = v18;
            v19 = 1;
            goto L_b12;
        continue_140bccc00:
            v20 = *(uint32_u *)(a1->f0xc0_64 + v13 + 24);
            v12 = v20;
        }
    }
    v19 = 0;
L_b12:
    *(uint32_u *)a3 = v19;
    *(uint64_u *)local_20 = 0;
    v21 = local_28;
    if (v21 != 0) {
        v19 = sub_140324820(v21) /* likely */;
    }
    return v19;
}
