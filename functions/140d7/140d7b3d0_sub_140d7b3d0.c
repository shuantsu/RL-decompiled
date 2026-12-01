/* sub_140d7b3d0 @ 0x140d7b3d0
 * 431 bytes, 33 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7b432 _wcsicmp (import)
 *   0x140d7b49c _wcsicmp (import)
 *   0x140d7b4ed memmove (import)
 *   0x140d7b525 sub_140324820
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140d7b3d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d7b3d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b3d0_1) == 12, "");

struct s_140d7b3d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d7b3d0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b3d0_0) == 12, "");

struct s_140d7b3d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b3d0_32) == 12, "");

// 0x140d7b3d0 sub_140d7b3d0 (431 bytes)
// likely: the result (heuristic)
int32_t sub_140d7b3d0(struct s_140d7b3d0_0 *a1, struct s_140d7b3d0_1 *a2)
{
    int32_t v1, v6, v9, v11, v18;
    struct s_140d7b3d0_32 *v2, *v14;
    uint64_t v3, v4, v13, v15, v16, v17, v20, v21, v22, v23;
    bool v5;
    int64_t v7, v12, v19;
    uint32_t v8, v10, v24, v25, v26;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (struct s_140d7b3d0_32 *)a1->f0x0_64;
        if (a2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a2->f0x0_64;
        }
        if (v2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v2->f0x0_64;
        }
        v5 = (uint32_t)_wcsicmp(v4, v3) /* likely */ != 0;
        v6 = 0;
        v7 = 0;
        v8 = v5;
        v9 = 0;
        v10 = v5;
        do {
            local_48 = v7;
            v11 = v6 + 1;
            v12 = v7 + 1;
            v13 = v12 << 4;
            while (v12 < v1) {
                v14 = (struct s_140d7b3d0_32 *)a1->f0x0_64;
                if (a2->f0x8_32 == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = a2->f0x0_64;
                }
                v16 = v13 + (uint64_t)v14;
                if (*(uint32_u *)(v16 + 8) == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = *(uint64_u *)v16;
                }
                if (v8 != ((uint32_t)_wcsicmp(v17, v15) /* likely */ != 0)) break;
                v11 = v11 + 1;
                v12 = v12 + 1;
                v13 = v13 + 16;
            }
            v18 = v11 - v6;
            if (v8 == 0) {
                v19 = v11;
                if (v7 < v19) {
                    v20 = v7 << 4;
                    v21 = v19 - v7;
                    do {
                        v22 = v20 + a1->f0x0_64;
                        *(uint64_u *)(v22 + 8) = 0;
                        v23 = *(uint64_u *)v22;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                            *(uint64_u *)v22 = 0;
                        }
                        v20 = v20 + 16;
                        v21 = v21 - 1;
                    } while (v21 != 0);
                }
                v8 = v10;
                v24 = v9;
            } else {
                if (v9 == v6) {
                    v25 = v9;
                } else {
                    memmove(((int64_t)v9 << 4) + a1->f0x0_64, ((int64_t)v6 << 4) + a1->f0x0_64, (int64_t)v18 << 4) /* likely */;
                    v25 = v9;
                }
                v9 = v25 + v18;
                v24 = v9;
            }
            v10 = v8 ^ 1;
            v6 = v11;
            v7 = v12;
            v8 = v10;
        } while (v7 < v1);
        a1->f0x8_32 = v24;
        v26 = v1 - v24;
    } else {
        v26 = 0;
    }
    return v26;
}
