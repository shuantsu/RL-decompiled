/* sub_1416f0770 @ 0x1416f0770
 * 444 bytes, 24 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f07c8 sub_1416e9160
 *   0x1416f07d8 (indirect)
 *   0x1416f0828 (indirect)
 *   0x1416f0843 sub_1416f91a0
 *   0x1416f08de (indirect)
 *   0x1416f08ef (indirect)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062050 "Shuffling %i addresses"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416f0770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

struct s_1416f0770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416f0770_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0770_32) == 48, "");

struct s_1416f0770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0770_33) == 48, "");

struct s_1416f0770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0770_34) == 48, "");

struct s_1416f0770_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0770_35) == 48, "");

// 0x1416f0770 sub_1416f0770 (444 bytes)
// likely: the result (heuristic)
int32_t sub_1416f0770(struct s_1416e9160_0 *a1, void *a2)
{
    struct s_1416f0770_32 *v1;
    int32_t v2, v3, v16, v17;
    bool v4;
    void *v5, *v9, *v10, *v13, *v14, *v18, *v21;
    uint32_t v6, v11, v15;
    uint64_t v7, v12, v19;
    int64_t v8, v20;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v1 = (struct s_1416f0770_32 *)v1->f0x28_64;
        v3 = v2 + 1;
        if (v1 != NULL) {
            v2 = v3;
        } else {
            break;
        }
    }
    v4 = v3 < 2;
    if (v4) {
        return 0;
    }
    sub_1416e9160(a1, "Shuffling %i addresses", (uint32_t)v3) /* likely */;
    v5 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)((int64_t)v3 << 3) /* likely */;
    if (v5 == NULL) {
        v6 = 27;
    } else {
        v7 = (int64_t)v3 << 2;
        *(uint64_u *)v5 = *(uint64_u *)a2;
        if (v4) {
            v8 = 1;
        } else {
            v8 = 1;
            do {
                v9 = v5 + (v8 << 3);
                *(uint64_u *)v9 = *(uint64_u *)(*(uint64_u *)(v9 - 8) + 40);
                v8 = v8 + 1;
            } while (v8 < v3);
        }
        v10 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v7, v8) /* likely */;
        if (v10 == NULL) {
            v11 = 27;
        } else {
            if ((uint32_t)sub_1416f91a0(a1, v10, v7) == 0) {
                v12 = v2;
                if (v2 >= 1) {
                    v13 = v10 + (v12 << 2);
                    v14 = v5 + (v12 << 3);
                    v15 = v3;
                    v16 = v12;
                    do {
                        v17 = v16 - 1;
                        v18 = v5 + ((uint64_t)(*(uint32_u *)v13 % v15) << 3);
                        v19 = *(uint64_u *)v18;
                        *(uint64_u *)v18 = *(uint64_u *)v14;
                        *(uint64_u *)v14 = v19;
                        v13 = v13 - 4;
                        v14 = v14 - 8;
                        v15 = v15 - 1;
                        v16 = v17;
                    } while (v16 > 0);
                }
                if (!v4) {
                    v20 = 1;
                    do {
                        v21 = v5 + (v20 << 3);
                        v20 = v20 + 1;
                        *(uint64_u *)(*(uint64_u *)(v21 - 8) + 40) = *(uint64_u *)v21;
                    } while (v20 < v3);
                }
                *(uint64_u *)(*(uint64_u *)(v5 + (v12 << 3)) + 40) = 0;
                *(uint64_u *)a2 = *(uint64_u *)v5;
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(v10) /* likely */;
            v11 = 0;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
        v6 = v11;
    }
    return v6;
}
