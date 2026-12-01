/* sub_14085b880 @ 0x14085b880
 * 211 bytes, 19 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085b8df _wcsicmp (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i32@rax sub_14085b880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14085b880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14085b880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b880_1) == 12, "");

struct s_14085b880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b880_0) == 268, "");

// 0x14085b880 sub_14085b880 (211 bytes)
// likely: the result (heuristic)
int32_t sub_14085b880(struct s_14085b880_0 *a1, struct s_14085b880_1 *a2)
{
    uint64_t v1, v4, v5, v6, v8;
    int32_t v2, v10;
    void *v3;
    uint32_t v7, v9;

    if ((int32_t)a1->f0x108_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)a1->f0x100_64;
        if (a2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        v5 = v1 + (uint64_t)v3;
        if (*(uint32_u *)(v5 + 24) == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = *(uint64_u *)(v5 + 16);
        }
        if ((uint32_t)_wcsicmp(v6, v4) /* likely */ != 0) goto continue_14085b8e9;
        if (v2 < 0 || v2 >= (int32_t)a1->f0x108_32) {
            v7 = 0;
            break;
        }
        v8 = a1->f0x100_64 + (int64_t)v2 * 72 + 32;
        v9 = *(uint32_u *)v8;
        if (((uint8_t)v9 & 2) != 0 || (((uint8_t)v9 & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) {
            v7 = 0;
            break;
        }
        *(uint32_u *)v8 = v9 | 1;
        return 1;
    continue_14085b8e9:
        v10 = v2 + 1;
        if (v10 >= (int32_t)a1->f0x108_32) {
            v7 = 0;
            break;
        }
        v1 = v1 + 72;
        v2 = v10;
    }
    return v7;
}
