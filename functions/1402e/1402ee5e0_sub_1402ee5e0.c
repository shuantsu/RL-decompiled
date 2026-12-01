/* sub_1402ee5e0 @ 0x1402ee5e0
 * 51 bytes, 4 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b18a0 g_1422b18a0 read 4
 * interface:
 *   signature: i64@rax sub_1402ee5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402eda50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1402ee5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402ee5e0_16 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1402ee5e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee5e0_0) == 40, "");

struct s_1402ee5e0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee5e0_16) == 8, "");

struct s_1402ee5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ee5e0_32) == 120, "");

// 0x1402ee5e0 sub_1402ee5e0 (51 bytes)
// likely: the result (heuristic)
struct s_1402ee5e0_16 *sub_1402ee5e0(struct s_1402ee5e0_0 *a1, void *a2, void *a3)
{
    void *v1;
    struct s_1402ee5e0_16 *v2;

    if (a1->f0x10_32 == 0 || *(uint32_u *)&g_1422b18a0 == 0) {
        v1 = (void *)(a1->f0x20_64 + 112);
        return VCALL(v1, 12)(v1, a2, a3) /* likely */;
    }
    *(uint32_u *)a2 = *(uint32_u *)a1->f0x8_64;
    v2 = (struct s_1402ee5e0_16 *)a1->f0x8_64;
    *(uint32_u *)a3 = v2->f0x4_32;
    return v2;
}
