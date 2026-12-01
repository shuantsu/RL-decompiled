/* sub_140bcc660 @ 0x140bcc660
 * 348 bytes, 16 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcc6ae (indirect)
 *   0x140bcc6d9 (indirect)
 *   0x140bcc6f6 sub_1402d9420
 *   0x140bcc755 _wcsicmp (import)
 *   0x140bcc784 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140bcc660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcc660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc660_1) == 48, "");

struct s_140bcc660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcc660_0) == 268, "");

// 0x140bcc660 sub_140bcc660 (348 bytes)
// likely: the result (heuristic)
uint64_t sub_140bcc660(struct s_140bcc660_0 *a1, struct s_140bcc660_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v9, v10, v11, v12, v13, v14, v16;
    int32_t v5, v8;
    uint32_t v7, v15;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = a1->f0x108_32;
    if (v5 != 0) {
        v6 = a1->f0x100_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 248 : 0) | v6) + (((int32_t)sub_1402d9420(&local_18) & ((int64_t)v5 - 1)) << 2));
        v8 = v7;
        while (v8 != -1) {
            v9 = (int64_t)v8 << 5;
            v10 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
            v11 = v9 + a1->f0xc0_64;
            if (*(uint32_u *)(v11 + 8) == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)v11;
            }
            if ((uint32_t)_wcsicmp(v12, v10) /* likely */ != 0) goto continue_140bcc75f;
            if (v8 == -1) break;
            v13 = a1->f0xc0_64 + v9;
            if (v13 == 0) break;
            v14 = *(uint64_u *)(v13 + 16);
            goto L_b10;
        continue_140bcc75f:
            v15 = *(uint32_u *)(a1->f0xc0_64 + v9 + 24);
            v8 = v15;
        }
    }
    v14 = 0;
L_b10:
    *(uint64_u *)a3 = v14;
    *(uint64_u *)local_10 = 0;
    v16 = local_18;
    if (v16 != 0) {
        v14 = sub_140324820(v16) /* likely */;
    }
    return v14;
}
