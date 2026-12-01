/* sub_1402d5a90 @ 0x1402d5a90
 * 326 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5ab6 sub_1402d2c80
 *   0x1402d5afc sub_1402d3fe0
 *   0x1402d5b09 sub_1402d3fe0
 *   0x1402d5b56 sub_140324820
 *   0x1402d5b6f sub_140324820
 *   0x1402d5bb5 sub_140396550
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a633e0 u"%s: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c17e4 g_1423c17e4 read 4
 * interface:
 *   signature: void sub_1402d5a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5a90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d5a90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5a90_2) == 12, "");

struct s_1402d5a90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5a90_1) == 12, "");

struct s_1402d5a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64;
    uint8_t _pad_0x528[8];
    uint32_t f0x530_32;
    uint32_t f0x534_32;
    uint32_t f0x538_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5a90_0) == 1340, "");

struct s_1402d2c80_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1402d5a90 sub_1402d5a90 (326 bytes)
// likely: that there is no result (heuristic)
void sub_1402d5a90(struct s_1402d5a90_0 *a1, struct s_1402d5a90_1 *a2, struct s_1402d5a90_2 *a3)
{
    struct s_1402d2c80_0 *v1;
    int32_t v2;
    uint64_t v3, v8, v9, v10, v11;
    void *v4;
    uint32_t v5, v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1402d2c80_0 *)sub_1402d2c80(&local_38, a2, a3);
    v2 = a1->f0x530_32;
    if (v2 == 40) {
        a1->f0x538_32 = 1;
    }
    v3 = a1->f0x520_64;
    v4 = (void *)(((v3 == 0 ? (uint64_t)a1 : 0) | v3) + ((int64_t)v2 << 5));
    sub_1402d3fe0(v4, v1);
    sub_1402d3fe0(v4 + 16, (void *)v1 + 16);
    a1->f0x530_32 = a1->f0x530_32 + 1;
    v5 = a1->f0x530_32;
    if (v5 != 41) {
        v6 = v5;
    } else {
        a1->f0x530_32 = 0;
        v6 = 0;
    }
    v7 = a1->f0x534_32;
    if (v6 == v7) {
        a1->f0x534_32 = v7 + 1;
        if (v7 == 40) {
            a1->f0x534_32 = 0;
        }
    }
    local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        local_28 = 0;
    }
    local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    if (*(uint32_u *)&g_1423c17e4 != 0) {
        return;
    }
    if (a3->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = a3->f0x0_64;
    }
    if (a2->f0x8_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = a2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 224, u"%s: %s", v11, v10) /* likely */;
    return;
}
