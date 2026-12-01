/* sub_140d0ee10 @ 0x140d0ee10
 * 516 bytes, 25 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0ee67 (indirect)
 *   0x140d0ee8f (indirect)
 *   0x140d0eebe (indirect)
 *   0x140d0eeda (indirect)
 *   0x140d0ef1a (indirect)
 *   0x140d0ef33 sub_140d2ce40
 *   0x140d0ef7b _wcsicmp (import)
 *   0x140d0efa5 sub_140324820
 *   0x140d0efbb sub_140324820
 *   0x140d0efd1 sub_140324820
 *   0x140d0f008 sub_1403ec2b0
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140d0ee10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2ce40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d0ee10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0ee10_1) == 48, "");

struct s_140d2ce40_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0ee10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0ee10_32) == 28, "");

// 0x140d0ee10 sub_140d0ee10 (516 bytes)
// likely: the result (heuristic)
uint64_t sub_140d0ee10(struct s_140d2ce40_0 *a1, struct s_140d0ee10_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v13, v15, v16, v17, v18, v20, v21, v22;
    uint32_t v11;
    struct s_140d0ee10_32 *v12;
    int32_t v14, v19;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = *(uint32_u *)local_50;
    if ((int32_t)(v11 == 0 ? 0 : v11 - 1) >= 1) {
        v12 = (struct s_140d0ee10_32 *)sub_140d2ce40(a1, &local_38);
        if (v12 != NULL) {
            if ((int32_t)v12->f0x18_32 >= 1) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = v12->f0x10_64 + v13;
                    if (v15 == 0) goto continue_b13;
                    v16 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    if (*(uint32_u *)(v15 + 8) == 0) {
                        v17 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = *(uint64_u *)v15;
                    }
                    if ((uint32_t)_wcsicmp(v17, v16) /* likely */ != 0) goto continue_b13;
                    if (*(uint8_t *)(v15 + 16) != 2) break;
                    if (*(int32_u *)(v15 + 32) < 1) break;
                    sub_1403ec2b0(v8 != 0 ? v8 : (uint64_t)&local_48, v15 + 24);
                    v18 = 1;
                    goto L_b15;
                continue_b13:
                    v19 = v14 + 1;
                    v13 = v13 + 40;
                    v14 = v19;
                } while (v14 < (int32_t)v12->f0x18_32);
            }
        }
    }
    v18 = 0;
L_b15:
    *(uint32_u *)a3 = v18;
    local_40 = 0;
    v20 = local_48;
    if (v20 != 0) {
        v18 = sub_140324820(v20) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v21 = local_58;
    if (v21 != 0) {
        v18 = sub_140324820(v21) /* likely */;
        local_58 = 0;
    }
    local_30 = 0;
    v22 = local_38;
    if (v22 != 0) {
        v18 = sub_140324820(v22) /* likely */;
    }
    return v18;
}
