/* sub_1403202f0 @ 0x1403202f0
 * 498 bytes, 14 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032031b sub_140ddc960
 *   0x140320336 (indirect)
 *   0x140320355 sub_1402db370
 *   0x1403203d2 sub_1402d86e0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_1403202f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1403202f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403202f0_0) == 76, "");

struct s_1403202f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403202f0_32) == 28, "");

// 0x1403202f0 sub_1403202f0 (498 bytes)
// likely: that there is no result (heuristic)
void sub_1403202f0(struct s_1403202f0_0 *a1)
{
    uint64_t v1, v2, v8, v12, v22, v23;
    void *v3;
    uint32_t v4, v13, v14, v15, v16, v17, v18, v19, v20;
    int32_t v5, v6, v7, v9, v10, v11, v21;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    v1 = a1->f0x40_64;
    v2 = (uint64_t)a1 + 56;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1423b8e90;
        if (v3 == NULL) {
            sub_140ddc960();
            v3 = *(ptr_u *)&g_1423b8e90;
        }
        a1->f0x40_64 = VCALL(v3, 3)(v3, v1, 0, 8) /* likely */;
    }
    v4 = a1->f0x48_32;
    if (v4 == 0) {
        return;
    }
    sub_1402db370(v2, 0, v4, 4);
    v5 = a1->f0x48_32;
    if (v5 >= 1) {
        v6 = v5;
        v7 = 0;
        do {
            v8 = a1->f0x40_64;
            v9 = v7 + 1;
            *(uint32_u *)(((v8 == 0 ? v2 : 0) | v8) + ((((int64_t)v6 - 1) & v7) << 2)) = 0xffffffff;
            v10 = a1->f0x48_32;
            v6 = v10;
            v7 = v9;
        } while (v7 < v6);
    }
    local_38 = (uint64_t)a1;
    local_28 = (uint64_t)a1 + 16;
    local_30 = 0;
    local_2c = 1;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a1->f0x28_32 == 0) {
        v11 = 0;
    L_b10:
        if (v11 < 0) {
            return;
        }
        if (v11 >= *(int32_u *)(local_28 + 24)) {
            return;
        }
        v12 = ((int64_t)v11 << 4) + *(uint64_u *)local_38;
        v13 = *(uint32_u *)v12;
        v14 = (v13 << 8) ^ (0x9e3779b9 - v13);
        v15 = -(v14 + v13) ^ (v14 >> 13);
        v16 = (v13 - v15 - v14) ^ (v15 >> 12);
        v17 = (v14 - v16 - v15) ^ (v16 << 16);
        v18 = (v15 - v16 - v17) ^ (v17 >> 5);
        v19 = (v16 - v18 - v17) ^ (v18 >> 3);
        v20 = (v17 - v19 - v18) ^ (v19 << 10);
        v21 = ((v18 - v20 - v19) ^ (v20 >> 15)) & (a1->f0x48_32 - 1);
        *(uint32_u *)(v12 + 12) = v21;
        v22 = a1->f0x40_64;
        *(uint32_u *)(v12 + 8) = *(uint32_u *)(((v22 == 0 ? v2 : 0) | v22) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v21) << 2));
        v23 = a1->f0x40_64;
        *(uint32_u *)(((v23 == 0 ? v2 : 0) | v23) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v21) << 2)) = v11;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v11 = *(uint32_u *)local_1c;
    goto L_b10;
}
