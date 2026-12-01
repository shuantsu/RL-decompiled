/* sub_1407ea330 @ 0x1407ea330
 * 402 bytes, 15 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ea352 sub_140324c10
 *   0x1407ea373 sub_1402db370
 *   0x1407ea3f7 sub_1402d86e0
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407ea330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a2a60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407ea330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea330_0) == 76, "");

struct s_1407ea330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ea330_32) == 28, "");

// 0x1407ea330 sub_1407ea330 (402 bytes)
// likely: that there is no result (heuristic)
void sub_1407ea330(struct s_1407ea330_0 *a1)
{
    uint64_t v1, v2, v7, v11, v15, v17, v18;
    uint32_t v3, v13;
    int32_t v4, v5, v6, v8, v9, v10, v12, v16;
    void *v14;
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
    L_b8:
        if (v10 < 0) {
            return;
        }
        if (v10 >= *(int32_u *)(local_28 + 24)) {
            return;
        }
        v11 = (int64_t)v10 * 56 + *(uint64_u *)local_38;
        v12 = *(uint32_u *)(v11 + 24);
        if (v12 < 1) {
            v13 = 5381;
        } else {
            v14 = *(ptr_u *)(v11 + 16);
            v13 = 5381;
            v15 = v12;
            do {
                v13 = v13 * 33 + *(uint16_u *)v14;
                v14 = v14 + 2;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        v16 = (*(uint32_u *)(v11 + 8) + v13 * 33) & (a1->f0x48_32 - 1);
        *(uint32_u *)(v11 + 52) = v16;
        v17 = a1->f0x40_64;
        *(uint32_u *)(v11 + 48) = *(uint32_u *)(((v17 == 0 ? v1 : 0) | v17) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2));
        v18 = a1->f0x40_64;
        *(uint32_u *)(((v18 == 0 ? v1 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2)) = v10;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v10 = *(uint32_u *)local_1c;
    goto L_b8;
}
