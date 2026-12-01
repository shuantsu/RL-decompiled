/* sub_14177b790 @ 0x14177b790
 * 79 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177b7b3 sub_14177b950
 *   0x14177b7c7 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14177b790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14177b790_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14177b790_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b790_0) == 20, "");

struct s_14177b790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b790_1) == 16, "");

// 0x14177b790 sub_14177b790 (79 bytes)
// likely: the result (heuristic)
struct s_14177b790_0 *sub_14177b790(struct s_14177b790_0 *a1, struct s_14177b790_1 *a2)
{
    a1->f0x10_32 = 0x40000000;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_14177b950(a1, a2->f0x4_32);
    memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a1->f0x0_32 << 2) /* likely */;
    a1->f0x4_32 = a1->f0x0_32;
    return a1;
}
