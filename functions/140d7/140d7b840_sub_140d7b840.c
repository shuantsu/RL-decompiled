/* sub_140d7b840 @ 0x140d7b840
 * 444 bytes, 24 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7b877 sub_1402d9420
 *   0x140d7b8d2 _wcsicmp (import)
 *   0x140d7b98d sub_140d60280
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140d7b840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5fae0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d7b840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b840_0) == 76, "");

struct s_140d7b840_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7b840_1) == 12, "");

// 0x140d7b840 sub_140d7b840 (444 bytes)
// likely: the result (heuristic)
int32_t sub_140d7b840(struct s_140d7b840_0 *a1, struct s_140d7b840_1 *a2)
{
    uint32_t v1, v5, v10, v16, v18, v20, v23;
    uint64_t v2, v3, v7, v8, v9, v12, v15, v19, v21, v22;
    void *v4, *v13, *v14;
    int32_t v6, v11, v17;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (uint64_t)a1 + 56;
    v4 = (void *)(((v2 == 0 ? v3 : 0) | v2) + (((int32_t)sub_1402d9420(a2) & (int64_t)(int32_t)(v1 - 1)) << 2));
    v5 = *(uint32_u *)v4;
    if (v5 == -1) {
        return 0;
    }
    v6 = v5;
    do {
        v7 = (int64_t)v6 * 144 + a1->f0x0_64;
        if (a2->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a2->f0x0_64;
        }
        if (*(uint32_u *)(v7 + 8) == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)v7;
        }
        if ((uint32_t)_wcsicmp(v9, v8) /* likely */ != 0) goto continue_140d7b8dc;
        v10 = a1->f0x48_32;
        v11 = *(uint32_u *)v4;
        if (v10 != 0) {
            v12 = a1->f0x40_64;
            v13 = (void *)a1->f0x0_64;
            v14 = v13 + (int64_t)v11 * 144;
            v15 = ((v12 == 0 ? v3 : 0) | v12) + ((*(int32_u *)(v14 + 140) & (int64_t)(int32_t)(v10 - 1)) << 2);
            v16 = *(uint32_u *)v15;
            if (v16 != -1) {
                v17 = v16;
                for (;;) {
                    if (v17 == v11) break;
                    v15 = (int64_t)v17 * 144 + 136 + (uint64_t)v13;
                    v18 = *(uint32_u *)v15;
                    if (v18 == -1) goto L_b19;
                    v17 = v18;
                }
                *(uint32_u *)v15 = *(uint32_u *)(v14 + 136);
            }
        }
    L_b19:
        v19 = (int64_t)v11 * 144;
        sub_140d60280(a1->f0x0_64 + v19);
        if ((int32_t)a1->f0x34_32 < 1) {
            v20 = 0xffffffff;
        } else {
            v20 = a1->f0x30_32;
        }
        *(uint32_u *)(v19 + a1->f0x0_64) = v20;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        a1->f0x30_32 = v11;
        v21 = a1->f0x20_64;
        v22 = ((v21 == 0 ? (uint64_t)a1 + 16 : 0) | v21) + ((int64_t)(v11 / 32) << 2);
        *(uint32_u *)v22 = *(uint32_u *)v22 & ~shl32(1, (uint8_t)((uint32_t)v11 & 0x1f));
        return 1;
    continue_140d7b8dc:
        v4 = (void *)(v7 + 136);
        v23 = *(uint32_u *)v4;
        v6 = v23;
    } while (v6 != -1);
    return 0;
}
