/* sub_14144e660 @ 0x14144e660
 * 103 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e697 sub_1413b1650
 *   0x14144e6a9 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14144e660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144e660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e660_1) == 24, "");

struct s_14144e660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14144e660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e660_0) == 24, "");

struct s_14144e660_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e660_32) == 4, "");

// 0x14144e660 sub_14144e660 (103 bytes)
// likely: the result (heuristic)
struct s_14144e660_0 *sub_14144e660(struct s_14144e660_0 *a1, struct s_14144e660_1 *a2)
{
    void *v1, *v4;
    struct s_14144e660_32 *v2;
    uint32_t v3;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    v2 = (struct s_14144e660_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413b1650(v2);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    }
    a1->f0x10_64 = a2->f0x10_64;
    return a1;
}
