/* sub_140c51270 @ 0x140c51270
 * 462 bytes, 21 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c512c7 (indirect)
 *   0x140c512f2 (indirect)
 *   0x140c51321 (indirect)
 *   0x140c51354 sub_140324820
 *   0x140c51371 sub_140324820
 *   0x140c513a6 (indirect)
 *   0x140c513b7 sub_140cfbbe0
 *   0x140c513e3 sub_140324820
 *   0x140c51404 sub_140324820
 *   0x140c5141a sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c51270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c51270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c51270_1) == 48, "");

struct s_140cfbbe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140c51270 sub_140c51270 (462 bytes)
// likely: that there is no result (heuristic)
void sub_140c51270(struct s_140cfbbe0_0 *a1, struct s_140c51270_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v11, *v14, *v15, *v20;
    uint64_t v2, v4, v6, v8, v9, v10, v12, v13, v17, v18, v19, v21, v22, v23;
    int32_t v7, v16;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_38 = 0;
        local_30 = 0;
        v7 = *(uint32_u *)local_50;
        if (v7 >= 1) {
            v8 = 0;
            v9 = v7;
            do {
                v10 = local_58 + v8;
                *(uint64_u *)(v10 + 24) = 0;
                v11 = (void *)(v10 + 16);
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)v11 = 0;
                }
                v8 = v8 + 40;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        v13 = local_58;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
    }
    v14 = (void *)a2->f0x28_64;
    v15 = v14 + 1;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 == 65) {
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint64_u *)a3 = sub_140cfbbe0(a1, &local_48, shadow_1, &local_58);
    v16 = *(uint32_u *)local_50;
    if (v16 >= 1) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = v17 + local_58;
            *(uint64_u *)(v19 + 24) = 0;
            v20 = (void *)(v19 + 16);
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v17 = v17 + 40;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v22 = local_58;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v23 = local_48;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
