/* sub_1413b94e0 @ 0x1413b94e0
 * 128 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9552 sub_14137fbd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b94e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137c4f0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1413b94e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[2];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b94e0_1) == 80, "");

struct s_1413b94e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b94e0_0) == 44, "");

// 0x1413b94e0 sub_1413b94e0 (128 bytes)
// likely: the result (heuristic)
struct s_1413b94e0_0 *sub_1413b94e0(struct s_1413b94e0_0 *a1, struct s_1413b94e0_1 *a2)
{
    uint32_t v1, v2, v3;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    v1 = a2->f0x10_32;
    v2 = a2->f0x1c_32;
    v3 = a2->f0x18_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = v3;
    a1->f0x1c_32 = v2;
    a1->f0x10_32 = v1;
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    sub_14137fbd0((void *)a1 + 48, a2->f0x48_16, a2->f0x30_32, a2->f0x40_64, a2->f0x38_64, a2->f0x4c_32, 0);
    return a1;
}
