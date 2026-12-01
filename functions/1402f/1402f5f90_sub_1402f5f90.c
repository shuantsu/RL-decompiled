/* sub_1402f5f90 @ 0x1402f5f90
 * 185 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f5fef wcslen (import)
 *   0x1402f6012 sub_140324c10
 *   0x1402f6031 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_1402f5f90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402f5f90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f5f90_1) == 16, "");

struct s_1402f5f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f5f90_0) == 12, "");

// 0x1402f5f90 sub_1402f5f90 (185 bytes)
// likely: the result (heuristic)
struct s_1402f5f90_1 *sub_1402f5f90(struct s_1402f5f90_0 *a1, struct s_1402f5f90_1 *a2, int32_t a3)
{
    uint32_t v1;
    bool v2;
    void *v3, *v6;
    int32_t v4, v5, v7, v9;
    uint64_t v8;

    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if (v2) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)a1->f0x0_64;
    }
    v4 = v2 ? 0 : v1 - 1;
    if (a3 > -1) {
        v5 = a3 < v4 ? a3 : v4;
    } else {
        v5 = 0;
    }
    v6 = v3 + ((v4 - (int64_t)v5) << 1);
    if (v6 == NULL || *(uint16_u *)v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)(wcslen(v6, v3) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v7;
    a2->f0xc_32 = v7;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        a2->f0x0_64 = v8;
    }
    v9 = a2->f0x8_32;
    if (v9 != 0) {
        memcpy(v8, v6, (int64_t)v9 << 1) /* likely */;
    }
    return a2;
}
