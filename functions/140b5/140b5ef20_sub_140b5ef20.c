/* sub_140b5ef20 @ 0x140b5ef20
 * 505 bytes, 34 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5ef63 sub_1403974b0
 *   0x140b5ef91 sub_1403963c0
 *   0x140b5efc3 sub_140324820
 *   0x140b5efe5 sub_140b5bb70
 *   0x140b5eff4 sub_140307670
 *   0x140b5f021 sub_1403963c0
 *   0x140b5f053 sub_140324820
 *   0x140b5f089 _wcstoui64 (import)
 *   0x140b5f09d _wcstoui64 (import)
 *   0x140b5f0a9 sub_1403a1f90
 *   0x140b5f0d3 sub_140324820
 *   0x140b5f0f5 sub_140324820
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d56a10 u"FUniqueLobbyId::FromString - could not parse '%s'"
 *   0x141d56a80 u"FUniqueLobbyId::FromString - could not parse platform from '..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141d56a08 g_141d56a08 arg
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140b5ef20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5ef20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ef20_1) == 12, "");

struct s_140b5ef20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ef20_0) == 9, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140307670_1; /* likely: accessed elsewhere (types.h) */

struct s_140b5ef20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ef20_32) == 28, "");

// 0x140b5ef20 sub_140b5ef20 (505 bytes)
// likely: the result (heuristic)
struct s_140b5ef20_0 *sub_140b5ef20(struct s_140b5ef20_0 *a1, struct s_140b5ef20_1 *a2)
{
    struct s_140307670_1 *v1;
    uint64_t v2, v4, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22;
    struct s_140b5ef20_32 *v3;
    int32_t v5, v11, v17;
    uint64_t local_18;
    uint8_t local_10[8];

    *(uint128_u *)a1 = 0;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1403974b0(a2, &local_18, &g_141d56a08, 1);
    if (*(uint32_u *)local_10 == 2) {
        v1 = (struct s_140307670_1 *)local_18;
        v2 = sub_140307670(sub_140b5bb70() + 632, v1);
        if ((uint32_t)v2 != -1) {
            a1->f0x8_8 = v2;
            v3 = (struct s_140b5ef20_32 *)local_18;
            if ((uint8_t)v2 == 8) {
                v4 = sub_1403a1f90((void *)v3 + 16);
            } else if (v3->f0x18_32 == 0) {
                v4 = _wcstoui64(&g_141a682c0, 0, 0) /* likely */;
            } else {
                v4 = _wcstoui64(v3->f0x10_64, 0, 0) /* likely */;
            }
            a1->f0x0_64 = v4;
            v5 = *(uint32_u *)local_10;
            if (v5 >= 1) {
                v6 = 0;
                v7 = v5;
                do {
                    v8 = local_18 + v6;
                    *(uint64_u *)(v8 + 8) = 0;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                        *(uint64_u *)v8 = 0;
                    }
                    v6 = v6 + 16;
                    v7 = v7 - 1;
                } while (v7 != 0);
            }
            *(uint64_u *)local_10 = 0;
        } else {
            if (a2->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = a2->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FUniqueLobbyId::FromString - could not parse platform from '%s'", v10) /* likely */;
            v11 = *(uint32_u *)local_10;
            if (v11 >= 1) {
                v12 = 0;
                v13 = v11;
                do {
                    v14 = local_18 + v12;
                    *(uint64_u *)(v14 + 8) = 0;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_140324820(v15) /* likely */;
                        *(uint64_u *)v14 = 0;
                    }
                    v12 = v12 + 16;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            *(uint64_u *)local_10 = 0;
        }
    } else {
        if (a2->f0x8_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = a2->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FUniqueLobbyId::FromString - could not parse '%s'", v16) /* likely */;
        v17 = *(uint32_u *)local_10;
        if (v17 >= 1) {
            v18 = 0;
            v19 = v17;
            do {
                v20 = local_18 + v18;
                *(uint64_u *)(v20 + 8) = 0;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    *(uint64_u *)v20 = 0;
                }
                v18 = v18 + 16;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
        *(uint64_u *)local_10 = 0;
    }
    v22 = local_18;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return a1;
}
