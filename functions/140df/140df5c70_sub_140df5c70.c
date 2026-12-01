/* sub_140df5c70 @ 0x140df5c70
 * 378 bytes, 23 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df5cba (indirect)
 *   0x140df5ce0 (indirect)
 *   0x140df5d0b (indirect)
 *   0x140df5d94 _wcsicmp (import)
 *   0x140df5dd1 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140df5c70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df5c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5c70_1) == 48, "");

struct s_140df5c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64; /* struct s_140df5c70_32 * */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5c70_0) == 132, "");

struct s_140df5c70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5c70_32) == 12, "");

// 0x140df5c70 sub_140df5c70 (378 bytes)
// likely: the result (heuristic)
uint64_t sub_140df5c70(struct s_140df5c70_0 *a1, struct s_140df5c70_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v12;
    uint64_t v2, v4, v8, v9, v10, v11, v15, v16, v17, v18;
    int32_t v7, v13;
    struct s_140df5c70_32 *v14;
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
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = a1->f0x68_32;
    if (v7 != 0) {
        v8 = a1->f0x60_64;
        v9 = v8 + ((int64_t)v7 << 3);
        if (v8 >= v9) {
            v10 = 0;
            goto L_b20;
        }
        v11 = shadow_0;
        v12 = (void *)v8;
        while (*(uint64_u *)v12 != v11) {
            v12 = v12 + 8;
            if ((uint64_t)v12 >= v9) {
                v10 = 0;
                goto L_b20;
            }
        }
        if ((uint32_t)(((uint64_t)v12 - v8) >> 3) == -1) {
            v10 = 0;
            goto L_b20;
        }
    }
    v13 = a1->f0x80_32;
    if (v13 == 0) {
        v10 = 1;
    } else {
        v14 = (struct s_140df5c70_32 *)a1->f0x78_64;
        v15 = ((int64_t)v13 << 4) + (uint64_t)v14;
        if ((uint64_t)v14 >= v15) {
            v10 = 0;
        } else {
            do {
                v16 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
                if (v14->f0x8_32 == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = v14->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v17, v16) /* likely */ != 0) goto continue_140df5d9e;
                if ((uint32_t)(((uint64_t)v14 - a1->f0x78_64) >> 4) == -1) {
                    v10 = 0;
                    goto L_b20;
                }
                v10 = 1;
                goto L_b20;
            continue_140df5d9e:
                v14 = (void *)v14 + 16;
            } while ((uint64_t)v14 < v15);
            v10 = 0;
        }
    }
L_b20:
    *(uint32_u *)a3 = v10;
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 != 0) {
        v10 = sub_140324820(v18) /* likely */;
    }
    return v10;
}
