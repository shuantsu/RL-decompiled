/* sub_140de7bd0 @ 0x140de7bd0
 * 459 bytes, 23 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de7c18 (indirect)
 *   0x140de7c3c (indirect)
 *   0x140de7c6b (indirect)
 *   0x140de7ca4 sub_140324820
 *   0x140de7cb9 sub_140324820
 *   0x140de7cd4 sub_140324820
 *   0x140de7d09 (indirect)
 *   0x140de7d1a sub_140e3c730
 *   0x140de7d43 sub_140324820
 *   0x140de7d5b sub_140324820
 *   0x140de7d7b sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de7bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0b330_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140de7bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de7bd0_1) == 48, "");

struct s_140e0b330_0; /* likely: accessed elsewhere (types.h) */

// 0x140de7bd0 sub_140de7bd0 (459 bytes)
// likely: that there is no result (heuristic)
void sub_140de7bd0(struct s_140e0b330_0 *a1, struct s_140de7bd0_1 *a2)
{
    void *v1, *v3, *v5, *v11, *v15, *v16, *v21;
    uint64_t v2, v4, v6, v8, v9, v10, v12, v13, v14, v18, v19, v20, v22, v23, v24;
    int32_t v7, v17;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_38 = 0;
        local_30 = 0;
        v7 = *(uint32_u *)local_40;
        if (v7 >= 1) {
            v8 = 0;
            v9 = v7;
            do {
                v10 = local_48 + v8;
                *(uint64_u *)(v10 + 24) = 0;
                v11 = (void *)(v10 + 16);
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)v11 = 0;
                }
                *(uint64_u *)(v10 + 8) = 0;
                v13 = *(uint64_u *)v10;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 32;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v14 = local_48;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
    }
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140e3c730(a1, shadow_3, shadow_1, &local_48) /* likely */;
    v17 = *(uint32_u *)local_40;
    if (v17 >= 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = v18 + local_48;
            *(uint64_u *)(v20 + 24) = 0;
            v21 = (void *)(v20 + 16);
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            *(uint64_u *)(v20 + 8) = 0;
            v23 = *(uint64_u *)v20;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v18 = v18 + 32;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v24 = local_48;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
