/* sub_140d0f380 @ 0x140d0f380
 * 491 bytes, 25 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0f3c9 (indirect)
 *   0x140d0f3fb (indirect)
 *   0x140d0f417 (indirect)
 *   0x140d0f458 (indirect)
 *   0x140d0f462 sub_140d2cff0
 *   0x140d0f47a sub_140d22bb0
 *   0x140d0f4a0 sub_140d13d00
 *   0x140d0f4b5 sub_140d22bb0
 *   0x140d0f4e4 sub_140324820
 *   0x140d0f4fd sub_140324820
 *   0x140d0f515 sub_140324820
 *   0x140d0f537 sub_140324820
 *   0x140d0f550 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0f380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2cff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d0f380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0f380_1) == 48, "");

struct s_140d2cff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0f380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0f380_32) == 28, "");

// 0x140d0f380 sub_140d0f380 (491 bytes)
// likely: that there is no result (heuristic)
void sub_140d0f380(struct s_140d2cff0_0 *a1, struct s_140d0f380_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9, *v22, *v24;
    uint64_t v2, v4, v6, v7, v15, v19, v20, v21, v23, v25, v26, v27, v28;
    struct s_140d0f380_32 *v10;
    int32_t v11, v12, v14, v16, v17, v18;
    uint32_t v13;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_28;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140d0f380_32 *)sub_140d2cff0(a1, &local_18);
    if (v7 != (uint64_t)&v10->f0x10_64) {
        v11 = v10->f0x18_32;
        if (v11 < 1) {
            sub_140d22bb0(v7, 0);
        } else {
            sub_140d22bb0(v7, (uint32_t)v11);
            v12 = v10->f0x18_32;
            if (v12 < 1) {
                v13 = v12;
            } else {
                v14 = 0;
                do {
                    v15 = (int64_t)v14 * 56;
                    sub_140d13d00(v15 + *(uint64_u *)v7, v10->f0x10_64 + v15);
                    v16 = v14 + 1;
                    v17 = v10->f0x18_32;
                    v14 = v16;
                } while (v14 < v17);
                v13 = v17;
            }
            *(uint32_u *)(v7 + 8) = v13;
        }
    }
    v18 = *(uint32_u *)local_20;
    if (v18 >= 1) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = v19 + local_28;
            *(uint64_u *)(v21 + 40) = 0;
            v22 = (void *)(v21 + 32);
            v23 = *(uint64_u *)v22;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                *(uint64_u *)v22 = 0;
            }
            *(uint64_u *)(v21 + 24) = 0;
            v24 = (void *)(v21 + 16);
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
                *(uint64_u *)v24 = 0;
            }
            *(uint64_u *)(v21 + 8) = 0;
            v26 = *(uint64_u *)v21;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            v19 = v19 + 56;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v27 = local_28;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v28 = local_18;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
