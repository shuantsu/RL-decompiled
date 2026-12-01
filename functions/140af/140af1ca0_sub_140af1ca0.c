/* sub_140af1ca0 @ 0x140af1ca0
 * 130 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbd20, unwind sub_1419dbd30
 * calls:
 *   0x140af1ce5 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1760 g_1423c1760 read 8
 * interface:
 *   signature: i64@rax sub_140af1ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140af1ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_140af1ca0_32 * */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint64_t f0x54_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1ca0_0) == 92, "");

struct s_140af1ca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1ca0_32) == 48, "");

// 0x140af1ca0 sub_140af1ca0 (130 bytes)
// likely: the result (heuristic)
struct s_140af1ca0_0 *sub_140af1ca0(struct s_140af1ca0_0 *a1, void *a2)
{
    struct s_140af1ca0_32 *v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x54_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = *(uint64_u *)&g_1423c1760 - 1;
    a1->f0x50_32 = 0;
    v1 = (struct s_140af1ca0_32 *)sub_14038f5c0(48) /* likely */;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
    }
    a1->f0x38_64 = (uint64_t)v1;
    return a1;
}
