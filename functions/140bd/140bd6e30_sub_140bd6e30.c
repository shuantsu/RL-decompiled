/* sub_140bd6e30 @ 0x140bd6e30
 * 537 bytes, 25 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd6e79 (indirect)
 *   0x140bd6ea4 (indirect)
 *   0x140bd6ec1 sub_1402d9420
 *   0x140bd6f25 _wcsicmp (import)
 *   0x140bd6f90 sub_1402d7bd0
 *   0x140bd6fb6 sub_140324c10
 *   0x140bd6ff0 sub_140324c10
 *   0x140bd700e memcpy (import)
 *   0x140bd702e sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140bd6e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd6e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6e30_1) == 48, "");

struct s_140bd6e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[8];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6e30_0) == 224, "");

// 0x140bd6e30 sub_140bd6e30 (537 bytes)
// likely: the result (heuristic)
uint64_t sub_140bd6e30(struct s_140bd6e30_0 *a1, struct s_140bd6e30_1 *a2)
{
    void *v1, *v3, *v4, *v15, *v23;
    uint64_t v2, v6, v7, v10, v11, v12, v13, v14, v20, v21, v26;
    int32_t v5, v9, v16, v17, v18, v19, v22, v24;
    uint32_t v8, v25;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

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
        v4 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = a1->f0xb0_32;
    if (v5 != 0) {
        v6 = a1->f0xa8_64;
        v7 = sub_1402d9420(&local_18);
        v4 = (void *)a1 + 160;
        v8 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v4 : 0) | v6) + (((int32_t)v7 & ((int64_t)v5 - 1)) << 2));
        v9 = v8;
        while (v9 != -1) {
            v10 = (int64_t)v9 * 96;
            v11 = *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0;
            v12 = v10 + a1->f0x68_64;
            if (*(uint32_u *)(v12 + 8) == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            v4 = (void *)_wcsicmp(v13, v11) /* likely */;
            if ((uint32_t)(uint64_t)v4 != 0) goto continue_140bd6f2f;
            if (v9 == -1) goto L_b22;
            v14 = a1->f0x68_64 + v10;
            v4 = (void *)(v14 == 0 ? 0 : v14 + 16);
            if (v4 == NULL) goto L_b22;
            v15 = v4 + 24;
            if (*(uint8_t *)v15 != 3) goto L_b22;
            *(uint8_t *)v15 = 0;
            v16 = a1->f0xc0_32;
            v17 = v16 + 1;
            a1->f0xc0_32 = v17;
            v18 = a1->f0xc4_32;
            if (v17 > v18) {
                v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 16);
                a1->f0xc4_32 = v19;
                v20 = a1->f0xb8_64;
                if (v20 != 0 || v19 >= 1) {
                    a1->f0xb8_64 = sub_140324c10(v20, (uint32_t)(v19 << 4), 8) /* likely */;
                }
            }
            v21 = ((int64_t)v16 << 4) + a1->f0xb8_64;
            shadow_0 = v21;
            v22 = *(uint32_u *)local_10;
            *(uint64_u *)v21 = 0;
            v23 = (void *)(v21 + 8);
            *(uint32_u *)v23 = v22;
            *(uint32_u *)(v21 + 12) = v22;
            if (v22 < 1) {
                v4 = NULL;
            } else {
                v4 = (void *)sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                *(ptr_u *)v21 = v4;
            }
            v24 = *(uint32_u *)v23;
            if (v24 != 0) {
                v4 = (void *)memcpy(v4, local_18, (int64_t)v24 << 1) /* likely */;
            }
            a1->f0xdc_32 = a1->f0xdc_32 - 1;
            a1->f0xd0_32 = a1->f0xd0_32 + 1;
            goto L_b22;
        continue_140bd6f2f:
            v25 = *(uint32_u *)(a1->f0x68_64 + v10 + 88);
            v9 = v25;
        }
    }
L_b22:
    *(uint64_u *)local_10 = 0;
    v26 = local_18;
    if (v26 != 0) {
        v4 = (void *)sub_140324820(v26) /* likely */;
    }
    return (uint64_t)v4;
}
