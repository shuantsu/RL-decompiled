/* sub_14144e6d0 @ 0x14144e6d0
 * 109 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e6ff sub_1413b1650
 *   0x14144e711 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14144e6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e030_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14144e6d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e6d0_1) == 18, "");

struct s_14144e6d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14144e6d0_32 * */
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e6d0_0) == 18, "");

struct s_14144e6d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e6d0_32) == 4, "");

// 0x14144e6d0 sub_14144e6d0 (109 bytes)
// likely: the result (heuristic)
struct s_14144e6d0_0 *sub_14144e6d0(struct s_14144e6d0_0 *a1, struct s_14144e6d0_1 *a2)
{
    void *v1, *v4;
    struct s_14144e6d0_32 *v2;
    uint32_t v3;

    v1 = (void *)a2->f0x0_64;
    if (v1 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    v2 = (struct s_14144e6d0_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413b1650(v2);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_16 = a2->f0x10_16;
    return a1;
}
