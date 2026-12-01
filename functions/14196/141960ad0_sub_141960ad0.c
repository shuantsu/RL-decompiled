/* sub_141960ad0 @ 0x141960ad0
 * 121 bytes, 4 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141960adf sub_141960710
 *   0x141960b11 sub_14194ce50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141960ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141960710_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141960ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960ad0_0) == 56, "");

struct s_141960ad0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141960ad0_16) == 52, "");

// 0x141960ad0 sub_141960ad0 (121 bytes)
// likely: the result (heuristic)
struct s_141960ad0_16 *sub_141960ad0(struct s_141960ad0_0 *a1)
{
    struct s_141960ad0_16 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x18_32 == 0) {
        if ((uint8_t)sub_141960710(a1) == 0) {
            return NULL;
        }
    }
    a1->f0x18_32 = a1->f0x18_32 - 1;
    v1 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)a1->f0x18_32 << 3));
    v2 = v1->f0x30_32;
    sub_14194ce50((void *)a1 + 48, v2);
    v3 = a1->f0x30_64 + ((uint64_t)v2 >> 5 << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | shl32(1, (uint8_t)(v2 & 0x1f));
    return v1;
}
