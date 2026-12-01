/* sub_140b676e0 @ 0x140b676e0
 * 210 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b676f5 sub_140b5bb70
 *   0x140b67735 sub_140398300
 *   0x140b67752 sub_1403a1f60
 *   0x140b67780 sub_140398300
 *   0x140b67799 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d569e8 u"%s-%s"
 *   0x141d569f8 u"%s-%llu"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140b676e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140b676e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b676e0_1) == 9, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140b676e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b676e0_32) == 640, "");

struct s_140b676e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b676e0_33) == 12, "");

// 0x140b676e0 sub_140b676e0 (210 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140b676e0(struct s_140398300_0 *a1, struct s_140b676e0_1 *a2)
{
    struct s_140b676e0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v7, v8, v9;
    struct s_140b676e0_33 *v6;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_140b676e0_32 *)sub_140b5bb70();
    v2 = a2->f0x8_8;
    v3 = ((uint64_t)v2 << 4) + v1->f0x278_64;
    v4 = a2->f0x0_64;
    if (v2 != 8) {
        if (*(uint32_u *)(v3 + 8) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)v3;
        }
        sub_140398300(a1, u"%s-%llu", v5, v4) /* likely */;
        return a1;
    }
    v6 = (struct s_140b676e0_33 *)sub_1403a1f60(&local_20, v4);
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    if (*(uint32_u *)(v3 + 8) == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = *(uint64_u *)v3;
    }
    sub_140398300(a1, u"%s-%s", v8, v7) /* likely */;
    local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return a1;
}
