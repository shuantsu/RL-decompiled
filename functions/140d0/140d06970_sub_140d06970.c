/* sub_140d06970 @ 0x140d06970
 * 809 bytes, 41 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d069c0 (indirect)
 *   0x140d069f2 (indirect)
 *   0x140d06a34 sub_140324820
 *   0x140d06a49 sub_140324820
 *   0x140d06a6b sub_140324820
 *   0x140d06aa4 (indirect)
 *   0x140d06ae9 sub_140324820
 *   0x140d06b0b sub_140324820
 *   0x140d06b40 (indirect)
 *   0x140d06b6b (indirect)
 *   0x140d06b96 (indirect)
 *   0x140d06bbf (indirect)
 *   0x140d06bf2 sub_140324820
 *   0x140d06c12 sub_140324820
 *   0x140d06c43 sub_140324820
 *   0x140d06c5b sub_140324820
 *   0x140d06c7b sub_140324820
 * structure: 21 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d06970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d06970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d06970_1) == 48, "");

// 0x140d06970 sub_140d06970 (809 bytes)
// likely: that there is no result (heuristic)
void sub_140d06970(void *a1, struct s_140d06970_1 *a2, void *a3)
{
    void *v1, *v3, *v9, *v13, *v21, *v23, *v25, *v26, *v37;
    uint64_t v2, v4, v6, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19, v20, v22, v24, v28, v29, v30,
        v31, v32, v34, v35, v36, v38, v39, v40;
    int32_t v5, v15, v27, v33;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_48 = 0;
        local_40 = 0;
        v5 = *(uint32_u *)local_50;
        if (v5 >= 1) {
            v6 = 0;
            v7 = v5;
            do {
                v8 = local_58 + v6;
                *(uint64_u *)(v8 + 24) = 0;
                v9 = (void *)(v8 + 16);
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    *(uint64_u *)v9 = 0;
                }
                *(uint64_u *)(v8 + 8) = 0;
                v11 = *(uint64_u *)v8;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    *(uint64_u *)v8 = 0;
                }
                v6 = v6 + 40;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        v12 = local_58;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_48 = 0;
        local_40 = 0;
        v15 = *(uint32_u *)local_60;
        if (v15 >= 1) {
            v16 = 0;
            v17 = v15;
            do {
                v18 = local_68 + v16;
                *(uint32_u *)(v18 + 12) = 0;
                *(uint32_u *)(v18 + 8) = 0;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    *(uint64_u *)v18 = 0;
                }
                v16 = v16 + 24;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
        v20 = local_68;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
    }
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v21 = (void *)a2->f0x28_64;
    v22 = *(uint8_t *)v21;
    a2->f0x28_64 = (uint64_t)v21 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v23 = (void *)a2->f0x28_64;
    v24 = *(uint8_t *)v23;
    a2->f0x28_64 = (uint64_t)v23 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v25 = (void *)a2->f0x28_64;
    v26 = v25 + 1;
    a2->f0x28_64 = (uint64_t)v26;
    if (*(uint8_t *)v26 == 65) {
        a2->f0x28_64 = (uint64_t)v25 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)VCALL(a1, 79)(a1, shadow_2, &local_58, &local_68, shadow_1, shadow_0) /* likely */;
    v27 = *(uint32_u *)local_60;
    if (v27 >= 1) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = local_68 + v28;
            *(uint64_u *)(v30 + 8) = 0;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                *(uint64_u *)v30 = 0;
            }
            v28 = v28 + 24;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    *(uint64_u *)local_60 = 0;
    v32 = local_68;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_68 = 0;
    }
    v33 = *(uint32_u *)local_50;
    if (v33 >= 1) {
        v34 = 0;
        v35 = v33;
        do {
            v36 = v34 + local_58;
            *(uint64_u *)(v36 + 24) = 0;
            v37 = (void *)(v36 + 16);
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                *(uint64_u *)v37 = 0;
            }
            *(uint64_u *)(v36 + 8) = 0;
            v39 = *(uint64_u *)v36;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
                *(uint64_u *)v36 = 0;
            }
            v34 = v34 + 40;
            v35 = v35 - 1;
        } while (v35 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v40 = local_58;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    return;
}
