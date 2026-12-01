/* sub_140de5ed0 @ 0x140de5ed0
 * 543 bytes, 25 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de5f16 (indirect)
 *   0x140de5f45 (indirect)
 *   0x140de5f7b (indirect)
 *   0x140de5faa (indirect)
 *   0x140de5fe4 sub_140324820
 *   0x140de5ff9 sub_140324820
 *   0x140de6014 sub_140324820
 *   0x140de6049 (indirect)
 *   0x140de605c sub_140e6ada0
 *   0x140de6083 sub_140324820
 *   0x140de609b sub_140324820
 *   0x140de60bb sub_140324820
 *   0x140de60d1 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de5ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0b330_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140de5ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de5ed0_1) == 48, "");

struct s_140e0b330_0; /* likely: accessed elsewhere (types.h) */

// 0x140de5ed0 sub_140de5ed0 (543 bytes)
// likely: that there is no result (heuristic)
void sub_140de5ed0(struct s_140e0b330_0 *a1, struct s_140de5ed0_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v14, *v18, *v19, *v24;
    uint64_t v2, v4, v5, v7, v9, v11, v12, v13, v15, v16, v17, v21, v22, v23, v25, v26, v27, v28;
    int32_t v10, v20;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_48 = 0;
        local_40 = 0;
        v10 = *(uint32_u *)local_60;
        if (v10 >= 1) {
            v11 = 0;
            v12 = v10;
            do {
                v13 = local_68 + v11;
                *(uint64_u *)(v13 + 24) = 0;
                v14 = (void *)(v13 + 16);
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                *(uint64_u *)(v13 + 8) = 0;
                v16 = *(uint64_u *)v13;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    *(uint64_u *)v13 = 0;
                }
                v11 = v11 + 32;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        v17 = local_68;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
    }
    v18 = (void *)a2->f0x28_64;
    v19 = v18 + 1;
    a2->f0x28_64 = (uint64_t)v19;
    if (*(uint8_t *)v19 == 65) {
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140e6ada0(a1, v5 != 0 ? v5 : (uint64_t)&local_58, shadow_1, sub_140d76590);
    v20 = *(uint32_u *)local_60;
    if (v20 >= 1) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = v21 + local_68;
            *(uint64_u *)(v23 + 24) = 0;
            v24 = (void *)(v23 + 16);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)v24 = 0;
            }
            *(uint64_u *)(v23 + 8) = 0;
            v26 = *(uint64_u *)v23;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                *(uint64_u *)v23 = 0;
            }
            v21 = v21 + 32;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    *(uint64_u *)local_60 = 0;
    v27 = local_68;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v28 = local_58;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
