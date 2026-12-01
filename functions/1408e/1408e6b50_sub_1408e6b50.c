/* sub_1408e6b50 @ 0x1408e6b50
 * 469 bytes, 22 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e6ba2 (indirect)
 *   0x1408e6bbe (indirect)
 *   0x1408e6bff (indirect)
 *   0x1408e6c2e sub_140324c10
 *   0x1408e6c65 sub_140324c10
 *   0x1408e6c8d sub_1402d7bd0
 *   0x1408e6cae sub_140324c10
 *   0x1408e6d0a sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408e6b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e6b50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6b50_1) == 48, "");

struct s_1408e6b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408e6b50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6b50_0) == 648, "");

struct s_1408e6b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6b50_32) == 212, "");

// 0x1408e6b50 sub_1408e6b50 (469 bytes)
// likely: that there is no result (heuristic)
void sub_1408e6b50(struct s_1408e6b50_0 *a1, struct s_1408e6b50_1 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v5, v10, v11, v12, v15, v16, v18, v19, v22, v23, v24;
    struct s_1408e6b50_32 *v8, *v17;
    int32_t v9, v13, v14, v20, v21;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_18;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v8 = (struct s_1408e6b50_32 *)a1->f0x280_64;
    if (v8 != NULL) {
        v9 = v8->f0xd0_32;
        v10 = v5 + 8;
        *(uint32_u *)v10 = 0;
        v11 = v5 + 12;
        if (*(uint32_u *)v11 != (uint32_t)v9) {
            *(uint32_u *)v11 = v9;
            v12 = *(uint64_u *)v5;
            if (v12 != 0 || v9 >= 1) {
                *(uint64_u *)v5 = sub_140324c10(v12, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        }
        v13 = *(uint32_u *)(a1->f0x280_64 + 208) + *(uint32_u *)v10;
        *(uint32_u *)v10 = v13;
        v14 = *(uint32_u *)v11;
        if (v13 > v14) {
            v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
            *(uint32_u *)v11 = v15;
            v16 = *(uint64_u *)v5;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                *(uint64_u *)v5 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
            }
        }
        v17 = (struct s_1408e6b50_32 *)a1->f0x280_64;
        if ((int32_t)v17->f0xd0_32 >= 1) {
            v18 = 0;
            v19 = 0;
            v20 = 0;
            do {
                *(uint64_u *)(v19 + *(uint64_u *)v5) = *(uint64_u *)(v18 + v17->f0xc8_64);
                v21 = v20 + 1;
                v17 = (struct s_1408e6b50_32 *)a1->f0x280_64;
                v18 = v18 + 80;
                v19 = v19 + 8;
                v20 = v21;
            } while (v20 < (int32_t)v17->f0xd0_32);
        }
    } else {
        *(uint32_u *)(v5 + 8) = 0;
        v22 = v5 + 12;
        if (*(uint32_u *)v22 != (uint32_t)(uint64_t)v8) {
            *(uint32_u *)v22 = 0;
            v23 = *(uint64_u *)v5;
            if (v23 != 0) {
                *(uint64_u *)v5 = sub_140324c10(v23, v8, 8) /* likely */;
            }
        }
    }
    local_10 = 0;
    v24 = local_18;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
