/* sub_140d53b40 @ 0x140d53b40
 * 360 bytes, 22 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d53b62 sub_140d53cb0
 *   0x140d53bbf sub_140324c10
 *   0x140d53be6 memcpy (import)
 *   0x140d53c19 sub_140324c10
 *   0x140d53c3e memcpy (import)
 *   0x140d53c4e sub_140467610
 *   0x140d53c5d sub_140c46840
 *   0x140d53c70 sub_140324820
 *   0x140d53c86 sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140d53b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d53cb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d53b40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53b40_2) == 12, "");

struct s_140d53b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d53b40_1) == 12, "");

struct s_140d53cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d53cb0_3; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d53b40 sub_140d53b40 (360 bytes)
// likely: the result (heuristic)
int32_t sub_140d53b40(struct s_140d53cb0_0 *a1, struct s_140d53b40_1 *a2, struct s_140d53b40_2 *a3, struct s_140d53cb0_3 *a4)
{
    uint64_t v1, v3, v6, v8, v10, v13, v15, v16, v17;
    int32_t v2, v5, v9, v12;
    bool v4, v11;
    uint32_t v7, v14;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[8];

    v1 = sub_140d53cb0(a1, a2, a3, a4);
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)local_58 = (uint32_t)v1 != 0;
    if ((void *)&local_58[8] != a2) {
        v2 = a2->f0x8_32;
        *(uint32_u *)&local_48[4] = v2;
        *(uint32_u *)local_48 = v2;
        v3 = *(uint64_u *)&local_58[8];
        if (v3 == 0) {
            if (v2 < 1) {
                v4 = v2 == 0;
                v5 = v2;
                v6 = 0;
                goto L_b4;
            }
        }
        v6 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        *(uint64_u *)&local_58[8] = v6;
        v7 = *(uint32_u *)local_48;
        v4 = v7 == 0;
        v5 = v7;
    L_b4:
        if (!v4) {
            if (a2->f0x8_32 == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = a2->f0x0_64;
            }
            memcpy(v6, v8, (int64_t)v5 << 1) /* likely */;
        }
    }
    if ((void *)&local_48[8] != a3) {
        v9 = a3->f0x8_32;
        *(uint32_u *)&local_38[4] = v9;
        *(uint32_u *)local_38 = v9;
        v10 = *(uint64_u *)&local_48[8];
        if (v10 == 0) {
            if (v9 < 1) {
                v11 = v9 == 0;
                v12 = v9;
                v13 = 0;
                goto L_b13;
            }
        }
        v13 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
        *(uint64_u *)&local_48[8] = v13;
        v14 = *(uint32_u *)local_38;
        v11 = v14 == 0;
        v12 = v14;
    L_b13:
        if (!v11) {
            if (a3->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = a3->f0x0_64;
            }
            memcpy(v13, v15, (int64_t)v12 << 1) /* likely */;
        }
    }
    sub_140c46840(a1, sub_140467610(local_68, (void *)a1 + 1536), local_58) /* likely */;
    *(uint64_u *)local_38 = 0;
    v16 = *(uint64_u *)&local_48[8];
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        *(uint64_u *)&local_48[8] = 0;
    }
    *(uint64_u *)local_48 = 0;
    v17 = *(uint64_u *)&local_58[8];
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return v1;
}
