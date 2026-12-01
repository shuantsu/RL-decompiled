/* sub_140d8fdd0 @ 0x140d8fdd0
 * 569 bytes, 25 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8fe1c (indirect)
 *   0x140d8fe4e (indirect)
 *   0x140d8fe8c (indirect)
 *   0x140d8fefa sub_140d9cab0
 *   0x140d8ff55 sub_140324820
 *   0x140d8ff8b memmove (import)
 *   0x140d8ff9f sub_1402d7bd0
 *   0x140d8ffc3 sub_140324c10
 *   0x140d8ffe6 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d8fdd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d8fdd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8fdd0_1) == 48, "");

struct s_140d8fdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8fdd0_0) == 140, "");

// 0x140d8fdd0 sub_140d8fdd0 (569 bytes)
// likely: that there is no result (heuristic)
void sub_140d8fdd0(struct s_140d8fdd0_0 *a1, struct s_140d8fdd0_1 *a2)
{
    void *v1, *v3, *v6, *v7, *v10, *v22, *v25;
    uint64_t v2, v4, v5, v8, v13, v15, v17, v18, v19, v20, v21, v24, v27, v28;
    int32_t v9, v11, v14, v16, v23, v26;
    int64_t v12;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v8 = shadow_1;
    if (v8 != 0) {
        v9 = a1->f0x80_32;
        if (v9 >= 1) {
            v10 = (void *)(a1->f0x78_64 + 16);
            v11 = 0;
            v12 = 0;
            while (*(uint64_u *)v10 != v8) {
                v12 = v12 + 1;
                if (v12 >= v9) goto L_b22;
                v10 = v10 + 24;
                v11 = v11 + 1;
            }
            if (v11 != -1) {
                v13 = (int64_t)v11 * 24;
                v14 = (uint32_t)sub_140d9cab0(a1->f0x78_64 + v13, v5 != 0 ? v5 : (uint64_t)&local_38);
                if (v14 != -1) {
                    v15 = a1->f0x78_64 + v13;
                    v16 = v14 + 1;
                    v17 = (int64_t)v14 << 5;
                    if (v14 < v16) {
                        v18 = v17;
                        v19 = v16 - (int64_t)v14;
                        do {
                            v20 = v18 + *(uint64_u *)v15;
                            *(uint64_u *)(v20 + 8) = 0;
                            v21 = *(uint64_u *)v20;
                            if (v21 != 0) {
                                sub_140324820(v21) /* likely */;
                                *(uint64_u *)v20 = 0;
                            }
                            v18 = v18 + 32;
                            v19 = v19 - 1;
                        } while (v19 != 0);
                    }
                    v22 = (void *)(v15 + 8);
                    v23 = *(uint32_u *)v22 + ~v14;
                    if (v23 != 0) {
                        v24 = *(uint64_u *)v15;
                        memmove(v24 + v17, v24 + ((int64_t)v16 << 5), (int64_t)v23 << 5) /* likely */;
                    }
                    *(uint32_u *)v22 = *(uint32_u *)v22 - 1;
                    v25 = (void *)(v15 + 12);
                    v26 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v22, *(uint32_u *)v25, 32);
                    if ((uint32_t)v26 != *(uint32_u *)v25) {
                        *(uint32_u *)v25 = v26;
                        v27 = *(uint64_u *)v15;
                        if (v27 != 0 || v26 >= 1) {
                            *(uint64_u *)v15 = sub_140324c10(v27, (uint32_t)(v26 << 5), 8) /* likely */;
                        }
                    }
                    a1->f0x88_32 = a1->f0x88_32 | 2;
                }
            }
        }
    }
L_b22:
    local_30 = 0;
    v28 = local_38;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
