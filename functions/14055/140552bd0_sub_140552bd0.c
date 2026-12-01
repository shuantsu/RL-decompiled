/* sub_140552bd0 @ 0x140552bd0
 * 353 bytes, 19 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140552c21 sub_140324820
 *   0x140552c53 sub_140324c10
 *   0x140552c60 sub_14039c960
 *   0x140552c84 sub_14039e000
 *   0x140552c99 sub_140324820
 *   0x140552cdb sub_14054b290
 *   0x140552cf0 sub_140324820
 *   0x140552d09 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140552bd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140552bd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140552bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552bd0_0) == 161, "");

struct s_140552bd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552bd0_32) == 12, "");

// 0x140552bd0 sub_140552bd0 (353 bytes)
// likely: the result (heuristic)
int32_t sub_140552bd0(struct s_140552bd0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v9, v10, v11;
    struct s_140552bd0_32 *v7;
    void *v8;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = a1->f0x98_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x90_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x98_32 = 0;
    if (a1->f0x9c_32 != 0) {
        a1->f0x9c_32 = 0;
        v6 = a1->f0x90_64;
        if (v6 != 0) {
            a1->f0x90_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (struct s_140552bd0_32 *)sub_14039c960(&local_78);
    if (v7->f0x8_32 == 0) {
        v8 = (void *)&g_141a682c0;
    } else {
        v8 = (void *)v7->f0x0_64;
    }
    sub_14039e000((void *)a1 + 144, v8, 1, 1);
    local_70 = 0;
    v9 = local_78;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if ((a1->f0xa0_8 & 1) != 0) {
        return 1;
    }
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    *(uint32_u *)local_68 = 1;
    sub_14054b290(a1, 3, local_68) /* likely */;
    *(uint64_u *)&local_38[8] = 0;
    v10 = *(uint64_u *)local_38;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        *(uint64_u *)local_38 = 0;
    }
    *(uint64_u *)&local_48[8] = 0;
    v11 = *(uint64_u *)local_48;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return 1;
}
