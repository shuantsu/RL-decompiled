/* sub_141952900 @ 0x141952900
 * 229 bytes, 3 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195291a sub_141956490
 *   0x141952981 sub_14194ce50
 *   0x1419529ae sub_14194ce50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141952900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141952900_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952900_0) == 112, "");

struct s_141952900_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952900_1) == 32, "");

struct s_141952900_16 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952900_16) == 36, "");

// 0x141952900 sub_141952900 (229 bytes)
// likely: the result (heuristic)
struct s_141952900_16 *sub_141952900(struct s_141952900_0 *a1, struct s_141952900_1 *a2)
{
    struct s_141952900_16 *v1;
    uint16_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_141952900_16 *)sub_141956490((void *)a1 + 24);
    if (v1 != NULL) {
        v1->f0xc_32 = a2->f0x8_32;
        v1->f0x10_32 = a2->f0xc_32;
        v1->f0x14_32 = a2->f0x10_32;
        v1->f0x18_32 = a2->f0x14_32;
        v1->f0x1c_32 = a2->f0x18_32;
        v1->f0x20_32 = a2->f0x1c_32;
        v1->f0x8_32 = a2->f0x4_32;
        v1->f0x4_32 = a2->f0x0_32;
        v2 = v1->f0x0_16;
        v1->f0x2_16 = 0;
        sub_14194ce50((void *)a1 + 104, v2);
        v3 = a1->f0x68_64 + ((uint64_t)v2 >> 5 << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | shl32(1, (uint8_t)((uint32_t)v2 & 0x1f));
        v4 = v1->f0x0_16;
        sub_14194ce50(a1, v4);
        v5 = a1->f0x0_64 + ((uint64_t)v4 >> 5 << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 | shl32(1, (uint8_t)((uint32_t)v4 & 0x1f));
        return v1;
    }
    return v1;
}
