/* sub_14030d010 @ 0x14030d010
 * 400 bytes, 18 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030d032 sub_140324c10
 *   0x14030d058 sub_1402db370
 *   0x14030d0d5 sub_1402d86e0
 *   0x14030d11f sub_1402dceb0
 *   0x14030d17d sub_1402d86e0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14030d010(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140300540_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14030d010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d010_0) == 76, "");

struct s_14030d010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030d010_32) == 28, "");

// 0x14030d010 sub_14030d010 (400 bytes)
// likely: that there is no result (heuristic)
void sub_14030d010(struct s_14030d010_0 *a1)
{
    uint64_t v1, v2, v7, v11, v13, v15, v16;
    uint32_t v3;
    int32_t v4, v5, v6, v8, v9, v10, v14;
    void *v12;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    v1 = (uint64_t)a1 + 56;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        a1->f0x40_64 = sub_140324c10(v2, 0, 8) /* likely */;
    }
    v3 = a1->f0x48_32;
    if (v3 == 0) {
        return;
    }
    sub_1402db370(v1, 0, v3, 4);
    v4 = a1->f0x48_32;
    if (v4 >= 1) {
        v5 = v4;
        v6 = 0;
        do {
            v7 = a1->f0x40_64;
            v8 = v6 + 1;
            *(uint32_u *)(((v7 == 0 ? v1 : 0) | v7) + ((((int64_t)v5 - 1) & v6) << 2)) = 0xffffffff;
            v9 = a1->f0x48_32;
            v5 = v9;
            v6 = v8;
        } while (v6 < v5);
    }
    local_38 = (uint64_t)a1;
    local_30 = 0;
    local_2c = 1;
    local_28 = (uint64_t)a1 + 16;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a1->f0x28_32 == 0) {
        v10 = 0;
    } else {
        sub_1402d86e0(&local_30);
        v10 = *(uint32_u *)local_1c;
    }
    for (;;) {
        if (v10 < 0) break;
        if (v10 >= *(int32_u *)(local_28 + 24)) break;
        v11 = *(uint64_u *)local_38 + (int64_t)v10 * 24;
        if (*(uint32_u *)(v11 + 8) == 0) {
            v12 = (void *)&g_141a682c0;
        } else {
            v12 = *(ptr_u *)v11;
        }
        v13 = sub_1402dceb0(v12);
        v14 = (uint32_t)v13 & (a1->f0x48_32 - 1);
        *(uint32_u *)(v11 + 20) = v14;
        v15 = a1->f0x40_64;
        *(uint32_u *)(v11 + 16) = *(uint32_u *)(((v15 == 0 ? v1 : 0) | v15) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v14) << 2));
        v16 = a1->f0x40_64;
        *(uint32_u *)(((v16 == 0 ? v1 : 0) | v16) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v14) << 2)) = v10;
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(&local_30);
        v10 = *(uint32_u *)local_1c;
    }
    return;
}
