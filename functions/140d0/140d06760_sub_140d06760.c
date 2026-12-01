/* sub_140d06760 @ 0x140d06760
 * 521 bytes, 23 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d067a9 (indirect)
 *   0x140d067cd (indirect)
 *   0x140d067f8 (indirect)
 *   0x140d06827 (indirect)
 *   0x140d06864 sub_140324820
 *   0x140d06879 sub_140324820
 *   0x140d06894 sub_140324820
 *   0x140d068c9 (indirect)
 *   0x140d068e6 (indirect)
 *   0x140d06913 sub_140324820
 *   0x140d0692b sub_140324820
 *   0x140d0694b sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d06760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d06760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d06760_1) == 48, "");

// 0x140d06760 sub_140d06760 (521 bytes)
// likely: that there is no result (heuristic)
void sub_140d06760(void *a1, struct s_140d06760_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v13, *v17, *v18, *v23;
    uint64_t v2, v4, v6, v8, v10, v11, v12, v14, v15, v16, v20, v21, v22, v24, v25, v26;
    int32_t v9, v19;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_48 = 0;
        local_40 = 0;
        v9 = *(uint32_u *)local_50;
        if (v9 >= 1) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = local_58 + v10;
                *(uint64_u *)(v12 + 24) = 0;
                v13 = (void *)(v12 + 16);
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                    *(uint64_u *)v13 = 0;
                }
                *(uint64_u *)(v12 + 8) = 0;
                v15 = *(uint64_u *)v12;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v12 = 0;
                }
                v10 = v10 + 32;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        v16 = local_58;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
    }
    v17 = (void *)a2->f0x28_64;
    v18 = v17 + 1;
    a2->f0x28_64 = (uint64_t)v18;
    if (*(uint8_t *)v18 == 65) {
        a2->f0x28_64 = (uint64_t)v17 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)VCALL(a1, 78)(a1, shadow_2, shadow_1, shadow_0, &local_58) /* likely */;
    v19 = *(uint32_u *)local_50;
    if (v19 >= 1) {
        v20 = 0;
        v21 = v19;
        do {
            v22 = v20 + local_58;
            *(uint64_u *)(v22 + 24) = 0;
            v23 = (void *)(v22 + 16);
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                *(uint64_u *)v23 = 0;
            }
            *(uint64_u *)(v22 + 8) = 0;
            v25 = *(uint64_u *)v22;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)v22 = 0;
            }
            v20 = v20 + 32;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v26 = local_58;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return;
}
