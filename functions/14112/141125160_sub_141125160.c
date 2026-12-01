/* sub_141125160 @ 0x141125160
 * 112 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411251a7 sub_1411237a0
 *   0x1411251b9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i64@rax sub_141125160(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141125160_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141125160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141125160_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125160_0) == 36, "");

struct s_141125160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141125160_32) == 40, "");

// 0x141125160 sub_141125160 (112 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_141125160_0 *sub_141125160(struct s_141125160_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_141125160_32 *v2;

    v1 = (uint64_t)1 << ((uint8_t)a1->f0x20_32 & 0x3f);
    v2 = (struct s_141125160_32 *)a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v3 == 0) {
        return a1;
    }
    if (v2 != NULL) {
        a2 = a1->f0x10_64;
        if (a2 != 0) {
            if (v2->f0x20_64 != 0) {
                sub_1411237a0(v2, a2, (v1 << 2) + 64);
            }
            a1->f0x10_64 = 0;
            a1->f0x8_64 = 0;
            return a1;
        }
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v3, a2, v1, a4, 0xfffffffffffffffe) /* likely */;
    a1->f0x8_64 = 0;
    return a1;
}
