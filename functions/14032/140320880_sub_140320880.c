/* sub_140320880 @ 0x140320880
 * 391 bytes, 16 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403208ab sub_140ddc960
 *   0x1403208c6 (indirect)
 *   0x1403208ea sub_1402db370
 *   0x140320964 sub_1402d86e0
 *   0x140320994 sub_14031b610
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140320880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d7c90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140320880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320880_0) == 76, "");

struct s_140320880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320880_32) == 28, "");

// 0x140320880 sub_140320880 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140320880(struct s_140320880_0 *a1)
{
    uint64_t v1, v2, v8, v13, v15, v16;
    void *v3, *v12;
    uint32_t v4;
    int32_t v5, v6, v7, v9, v10, v11, v14;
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
    local_30 = 0;
    local_2c = 1;
    local_28 = (uint64_t)a1 + 16;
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
        v12 = (void *)(*(uint64_u *)local_38 + (int64_t)v11 * 40);
        v13 = sub_14031b610(v12);
        v14 = (uint32_t)v13 & (a1->f0x48_32 - 1);
        *(uint32_u *)(v12 + 36) = v14;
        v15 = a1->f0x40_64;
        *(uint32_u *)(v12 + 32) = *(uint32_u *)(((v15 == 0 ? v2 : 0) | v15) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v14) << 2));
        v16 = a1->f0x40_64;
        *(uint32_u *)(((v16 == 0 ? v2 : 0) | v16) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v14) << 2)) = v11;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v11 = *(uint32_u *)local_1c;
    goto L_b10;
}
